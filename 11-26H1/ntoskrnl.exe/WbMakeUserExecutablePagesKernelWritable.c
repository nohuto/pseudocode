/*
 * XREFs of WbMakeUserExecutablePagesKernelWritable
 * Callers:
 *     sub_140A217CC
 *     sub_140A220D0
 *     sub_140A22400
 *     sub_140A226CC
 * Callees:
 *     IoAllocateMdl
 *     IoFreeMdl
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPagesPrivate
 *     MmUnlockPages
 */

__int64 __fastcall WbMakeUserExecutablePagesKernelWritable(void *a1, ULONG a2, PMDL *a3, _QWORD *a4)
{
  int v6; // esi
  PMDL Mdl; // rax
  PMDL v8; // rdi
  PVOID MappedSystemVa; // rax
  unsigned int v10; // ebx

  v6 = 0;
  Mdl = IoAllocateMdl(a1, a2, 0, 0, 0LL);
  v8 = Mdl;
  if ( Mdl )
  {
    MmProbeAndLockPagesPrivate((__int64)Mdl);
    v6 = 1;
    if ( (v8->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = v8->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v8, 0, MmCached, 0LL, 0, 0x40000020u);
    }
    if ( MappedSystemVa )
    {
      if ( a4 )
      {
        *a4 = MappedSystemVa;
      }
      v10 = 0;
      if ( a3 )
      {
        *a3 = v8;
        v8 = 0LL;
      }
    }
    else
    {
      v10 = -1073741801;
    }
  }
  else
  {
    v10 = -1073741801;
  }
  if ( v8 )
  {
    if ( v6 )
    {
      MmUnlockPages(v8);
    }
    IoFreeMdl(v8);
  }
  return v10;
}
