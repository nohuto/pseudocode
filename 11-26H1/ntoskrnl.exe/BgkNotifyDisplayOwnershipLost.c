/*
 * XREFs of BgkNotifyDisplayOwnershipLost
 * Callers:
 *     <none>
 * Callees:
 *     BgkNotifyDisplayOwnershipChange
 *     MmMapIoSpaceEx
 */

PVOID __fastcall BgkNotifyDisplayOwnershipLost(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  PVOID result; // rax

  if ( a1 )
  {
    qword_140E661D0 = a1;
  }
  result = (PVOID)BgkNotifyDisplayOwnershipChange(0LL, (__int64)BgkpResetDisplay, a3, a4);
  if ( dword_140E3F088 != 2 )
  {
    return MmMapIoSpaceEx((PHYSICAL_ADDRESS)655360LL, 0x20000uLL, 0x204u);
  }
  return result;
}
