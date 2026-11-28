/*
 * XREFs of NtfsInitializeSecurityFile @ 0x1C0106EF0
 * Callers:
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteFcb @ 0x1C00A57E0 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsInitializeSecurity @ 0x1C01075F8 (NtfsInitializeSecurity.c)
 */

void __fastcall NtfsInitializeSecurityFile(__int64 a1, __int64 a2)
{
  _QWORD *Fcb; // rsi
  __int64 v5; // [rsp+60h] [rbp+18h] BYREF
  PVOID v6; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0x9000000000009LL;
  Fcb = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 6312), 0x9000000000009LL, 2, 0LL);
  v6 = Fcb;
  NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 0);
  NtfsInitializeSecurity(a1);
  if ( (_QWORD *)Fcb[7] == Fcb + 7 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    NtfsDeleteFcb(a1, &v6, &v5);
  }
}
