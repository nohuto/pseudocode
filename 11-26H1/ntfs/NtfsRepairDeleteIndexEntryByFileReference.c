/*
 * XREFs of NtfsRepairDeleteIndexEntryByFileReference @ 0x1400EEF7C
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsTryOpenFcb @ 0x14014D9D0 (NtfsTryOpenFcb.c)
 *     NtfsDeleteIndexEntry @ 0x140152450 (NtfsDeleteIndexEntry.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteIndexEntryByFileReference(__int64 a1, __int64 *a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  __int64 Scb; // rsi
  char v9; // di
  char v10; // r15
  __int64 v11; // rdx
  char v12; // al
  __int16 v14; // [rsp+40h] [rbp-C8h] BYREF
  char v15; // [rsp+42h] [rbp-C6h]
  int v16[2]; // [rsp+48h] [rbp-C0h]
  char v17; // [rsp+50h] [rbp-B8h]
  __int64 v18; // [rsp+58h] [rbp-B0h]
  __int64 v19; // [rsp+60h] [rbp-A8h]
  int v20[17]; // [rsp+70h] [rbp-98h] BYREF

  v18 = a1;
  *(_QWORD *)v16 = 0LL;
  Scb = 0LL;
  v19 = 0LL;
  v9 = 0;
  v15 = 0;
  memset(v20, 0, sizeof(v20));
  v10 = 0;
  v14 = 0;
  if ( (int)NtfsTryOpenFcb(a1, *a2) >= 0 )
  {
    v11 = *(_QWORD *)v16;
    if ( (*(_DWORD *)(*(_QWORD *)v16 + 4LL) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
      v11 = *(_QWORD *)v16;
    }
    if ( (*(_DWORD *)(v11 + 176) & 0x10000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E2D27u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, 0LL, *(__int64 *)v16, 3026215LL);
    }
    Scb = NtfsCreateScb(a1, v11, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v19 = Scb;
    NtfsAcquireExclusiveScbEx(a1, Scb, 0);
    v9 = 1;
    v15 = 1;
    LOBYTE(v20[16]) = 1;
    HIWORD(v20[16]) = 42;
    do
    {
      LOBYTE(v14) = 0;
      NtfsDeleteIndexEntry(a1, Scb, (int)v20, (__int64)a3, 1, (__int64)&v14);
      v12 = v14;
      if ( !(_BYTE)v14 )
        break;
      if ( a5 )
      {
        v10 = 1;
        v17 = 1;
        *(_DWORD *)(a5 + 12) |= 1u;
        *(_QWORD *)(a5 + 96) |= 0x200uLL;
        NtfsRepairLogAddMsg(a5, 26084LL, L"%I64x%I64x", *a3, *a2);
        v12 = v14;
      }
    }
    while ( v12 );
  }
  if ( v9 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(Scb + 184), 0);
  if ( *(_QWORD *)v16 )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)v16 + 96LL) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v16 + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)v16 + 96LL) + 656LL, 0LL);
    NtfsTeardownStructures(a1, v16[0], (__int64)&v14 + 1);
    if ( !HIBYTE(v14) )
      NtfsReleaseFcbEx(a1, *(__int64 *)v16, 0);
  }
  return v10;
}
