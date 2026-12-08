/*
 * XREFs of CcLockSystemCacheBuffer
 * Callers:
 *     CcCopyBytesToUserBuffer
 *     CcMapAndCopyInToCache
 * Callees:
 *     FsRtlIsNtstatusExpected
 *     IoFreeMdl
 *     IopAllocateMdl
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPagesEx
 *     MmUnlockPages
 */

PVOID __fastcall CcLockSystemCacheBuffer(__int64 a1, struct _MDL **a2, unsigned int a3, __int64 a4, int *a5)
{
  PVOID MappedSystemVa; // rsi
  char v7; // bp
  struct _MDL *Mdl; // rax
  struct _MDL *v9; // rbx
  NTSTATUS v10; // eax

  MappedSystemVa = 0LL;
  *a5 = 0;
  v7 = a4;
  Mdl = (struct _MDL *)IopAllocateMdl(a1, a3, 0, a4, 0LL, 0);
  v9 = Mdl;
  if ( Mdl )
  {
    v10 = MmProbeAndLockPagesEx(Mdl, (MM_PROBE_AND_LOCK_FLAGS)(2LL * (v7 & 3)));
    *a5 = v10;
    if ( v10 < 0 )
    {
      if ( !FsRtlIsNtstatusExpected(v10) )
      {
        *a5 = -1073741592;
      }
      IoFreeMdl(v9);
      v9 = 0LL;
    }
    if ( *a5 >= 0 )
    {
      if ( (v9->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = v9->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = MmMapLockedPagesSpecifyCache(v9, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      if ( MappedSystemVa )
      {
        if ( *a5 >= 0 )
        {
          goto LABEL_16;
        }
      }
      else
      {
        *a5 = -1073741670;
      }
    }
    if ( v9 )
    {
      MmUnlockPages(v9);
      IoFreeMdl(v9);
      v9 = 0LL;
    }
  }
  else
  {
    *a5 = -1073741670;
  }
LABEL_16:
  *a2 = v9;
  return MappedSystemVa;
}
