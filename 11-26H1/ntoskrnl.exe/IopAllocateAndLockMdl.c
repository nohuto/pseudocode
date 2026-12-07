/*
 * XREFs of IopAllocateAndLockMdl
 * Callers:
 *     IopMcCreateBufferEntryMdl
 *     NtCreateIoRing
 * Callees:
 *     IoAllocateMdl
 *     IopUnlockAndFreeMdl
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPagesEx
 */

__int64 __fastcall IopAllocateAndLockMdl(void *a1, ULONG a2, char a3, __int64 a4, struct _MDL **a5, _QWORD *a6)
{
  struct _MDL *Mdl; // rax
  struct _MDL *v8; // rbx
  NTSTATUS v9; // edi
  PVOID MappedSystemVa; // rax

  Mdl = IoAllocateMdl(a1, a2, 0, 0, 0LL);
  v8 = Mdl;
  if ( Mdl )
  {
    v9 = MmProbeAndLockPagesEx(Mdl, (MM_PROBE_AND_LOCK_FLAGS)(a3 & 1 | 2LL));
    if ( v9 < 0 )
    {
      IopUnlockAndFreeMdl(v8);
    }
    else
    {
      if ( a6 )
      {
        if ( (v8->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = v8->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = MmMapLockedPagesSpecifyCache(v8, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        *a6 = MappedSystemVa;
      }
      *a5 = v8;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v9;
}
