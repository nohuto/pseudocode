/*
 * XREFs of EtwpBuildMdlForTraceBuffer
 * Callers:
 *     EtwpPreserveLogger
 * Callees:
 *     IoAllocateMdl
 *     MmBuildMdlForNonPagedPool
 *     MmGetPhysicalAddress
 */

__int64 __fastcall EtwpBuildMdlForTraceBuffer(__int64 a1, char *a2, struct _MDL **a3)
{
  unsigned int v3; // ebx
  char *v4; // rsi
  struct _MDL *Mdl; // rax
  struct _MDL *v8; // rdi
  unsigned int v10; // ebx
  struct _MDL *i; // r14
  PHYSICAL_ADDRESS PhysicalAddress; // rax

  v3 = *(_DWORD *)a2;
  v4 = a2;
  Mdl = IoAllocateMdl(a2, *(_DWORD *)a2, 0, 0, 0LL);
  v8 = Mdl;
  if ( !Mdl )
  {
    return 3221225626LL;
  }
  if ( (*(_DWORD *)(a1 + 816) & 0x20000000) != 0 )
  {
    v10 = v3 >> 12;
    for ( i = Mdl + 1; v10; --v10 )
    {
      PhysicalAddress = MmGetPhysicalAddress(v4);
      v4 += 4096;
      i->Next = (struct _MDL *)((unsigned __int64)PhysicalAddress.QuadPart >> 12);
      i = (struct _MDL *)((char *)i + 8);
    }
  }
  else
  {
    MmBuildMdlForNonPagedPool(Mdl);
  }
  *a3 = v8;
  return 0LL;
}
