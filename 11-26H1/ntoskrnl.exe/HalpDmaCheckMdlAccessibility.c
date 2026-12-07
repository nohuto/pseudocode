/*
 * XREFs of HalpDmaCheckMdlAccessibility
 * Callers:
 *     HalFlushAdapterBuffersEx
 *     HalMapTransferEx
 * Callees:
 *     HalpDmaGetAdapterCacheAlignment
 *     IoBuildPartialMdl
 *     IoFreeMdl
 *     IopAllocateMdl
 *     MmMapLockedPagesSpecifyCache
 */

char *__fastcall HalpDmaCheckMdlAccessibility(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        unsigned int a4,
        char *a5,
        struct _MDL **a6)
{
  struct _MDL *v10; // rcx
  char v11; // r15
  char *result; // rax
  struct _MDL *v13; // r13
  __int64 v14; // r9
  unsigned int v15; // ebx
  int v16; // eax
  int v17; // r10d
  struct _MDL *Next; // rbx
  unsigned int v20; // ecx
  __int64 *v21; // rdx
  unsigned int v22; // eax
  struct _MDL *Mdl; // rax
  struct _MDL *v24; // r14
  PVOID VirtualAddress; // [rsp+30h] [rbp-58h]
  unsigned int v26; // [rsp+B8h] [rbp+30h]

  *a6 = 0LL;
  if ( KeGetCurrentIrql() > 2u || *(_BYTE *)(a1 + 445) )
  {
LABEL_3:
    v10 = *a6;
    if ( *a6 )
    {
      do
      {
        Next = v10->Next;
        IoFreeMdl(v10);
        *a6 = Next;
        v10 = Next;
      }
      while ( Next );
    }
    v11 = 0;
  }
  else
  {
    v13 = 0LL;
    v11 = 1;
    while ( a2 && a4 )
    {
      v14 = *((unsigned int *)a2 + 11);
      v15 = *((_DWORD *)a2 + 10) - a3;
      if ( v15 >= a4 )
      {
        v15 = a4;
      }
      v26 = v14 + a3;
      if ( !*(_BYTE *)(a1 + 445) )
      {
        v16 = HalpDmaGetAdapterCacheAlignment(a1) - 1;
        if ( (v16 & v17) != 0 || (v16 & v15) != 0 )
        {
          goto LABEL_3;
        }
      }
      VirtualAddress = (PVOID)(v14 + a2[4] + a3);
      Mdl = (struct _MDL *)IopAllocateMdl((__int64)VirtualAddress, v15, 0, v14, 0LL, 0);
      v24 = Mdl;
      if ( !Mdl )
      {
        goto LABEL_3;
      }
      if ( *a6 )
      {
        v13->Next = Mdl;
      }
      else
      {
        *a6 = Mdl;
      }
      if ( !((*((_BYTE *)a2 + 10) & 5) != 0
           ? (PVOID)a2[3]
           : MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000020u)) )
      {
        goto LABEL_3;
      }
      IoBuildPartialMdl((PMDL)a2, v24, VirtualAddress, v15);
      v20 = 4096 - (v26 & 0xFFF);
      v21 = &a2[((unsigned __int64)v26 >> 12) + 6];
      while ( v15 )
      {
        if ( (HalpDmaCvmConfiguration || *(_QWORD *)(a1 + 144) < (unsigned __int64)(*v21 << 12))
          && *(_DWORD *)(a1 + 520) != 3 )
        {
          goto LABEL_3;
        }
        ++v21;
        v22 = v15;
        if ( v15 >= v20 )
        {
          v22 = v20;
        }
        v20 = 4096;
        v15 -= v22;
        a4 -= v22;
      }
      a2 = (__int64 *)*a2;
      v13 = v24;
      a3 = 0;
    }
  }
  result = a5;
  *a5 = v11;
  return result;
}
