/*
 * XREFs of MiCreateMdl
 * Callers:
 *     MiCreateImageMapHeader
 *     MiCreateImageMapReadNtHeader
 *     MiCreateImageMapSectionHeaders
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     IoAllocateMdl
 *     MiDeleteImageCreationMdls
 *     MiGetPageForHeader
 *     MmBuildMdlForNonPagedPool
 *     MmGetCurrentProcessorColor
 *     MmMapLockedPagesSpecifyCache
 */

struct _MDL *__fastcall MiCreateMdl(ULONG_PTR *a1, int a2, unsigned __int64 a3, int a4)
{
  PMDL Mdl; // rax
  __int64 v8; // r9
  struct _MDL *v9; // rdi
  unsigned __int64 v10; // rbp
  struct _MDL *v11; // r14
  unsigned __int64 i; // rsi
  PVOID MappedSystemVa; // rax
  __int64 PageForHeader; // rax
  int CurrentProcessorColor; // eax
  PVOID PoolMm; // rax
  void *v18; // rbx
  struct _MDL *v19; // rax

  if ( a4 )
  {
    Mdl = IoAllocateMdl(0LL, a3, 0, 0, 0LL);
    v9 = Mdl;
    if ( Mdl )
    {
      v10 = a3 >> 12;
      v11 = Mdl + 1;
      for ( i = 0LL; i < v10; ++i )
      {
        PageForHeader = MiGetPageForHeader(a1, a2, 0, v8);
        if ( PageForHeader == -1 )
        {
          v9->ByteCount = (_DWORD)i << 12;
LABEL_14:
          MiDeleteImageCreationMdls(v9, 1);
          return 0LL;
        }
        if ( !i )
        {
          v9->MdlFlags |= 0x4002u;
        }
        v11->Next = (struct _MDL *)PageForHeader;
        v11 = (struct _MDL *)((char *)v11 + 8);
      }
      if ( (v9->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = v9->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = MmMapLockedPagesSpecifyCache(v9, 0, MmCached, 0LL, 0, 0x40000020u);
      }
      if ( !MappedSystemVa )
      {
        goto LABEL_14;
      }
      return v9;
    }
  }
  else
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
    PoolMm = ExAllocatePoolMm(64LL, a3, 2021158221LL, CurrentProcessorColor | 0x80000000);
    v18 = PoolMm;
    if ( PoolMm )
    {
      v19 = IoAllocateMdl(PoolMm, a3, 0, 0, 0LL);
      v9 = v19;
      if ( v19 )
      {
        MmBuildMdlForNonPagedPool(v19);
        v9->MdlFlags |= 0x4000u;
        return v9;
      }
      ExFreePoolWithTag(v18, 0);
    }
  }
  return 0LL;
}
