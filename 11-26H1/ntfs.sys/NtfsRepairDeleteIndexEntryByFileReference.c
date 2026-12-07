/*
 * XREFs of NtfsRepairDeleteIndexEntryByFileReference
 * Callers:
 *     NtfsProcessRepairVerbBadFRS
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCreateScb
 *     NtfsDeleteIndexEntry
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRepairLogAddMsg
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTryOpenFcb
 *     NtfsUpdateFcbInfoFromDisk
 */

char __fastcall NtfsRepairDeleteIndexEntryByFileReference(_QWORD *a1, __int64 *a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  __int16 *Scb; // rsi
  char v9; // di
  char v10; // r15
  __int64 v11; // rdx
  char v12; // al
  __int16 v14; // [rsp+40h] [rbp-C8h] BYREF
  char v15; // [rsp+42h] [rbp-C6h]
  int v16[2]; // [rsp+48h] [rbp-C0h] BYREF
  char v17; // [rsp+50h] [rbp-B8h]
  _QWORD *v18; // [rsp+58h] [rbp-B0h]
  __int16 *v19; // [rsp+60h] [rbp-A8h]
  int v20[20]; // [rsp+70h] [rbp-98h] BYREF

  v18 = a1;
  *(_QWORD *)v16 = 0LL;
  Scb = 0LL;
  v19 = 0LL;
  v9 = 0;
  v15 = 0;
  memset(v20, 0, 0x44uLL);
  v10 = 0;
  v14 = 0;
  if ( (int)NtfsTryOpenFcb((__int64)a1, a1[13], 12, (__int64 *)v16, *a2) >= 0 )
  {
    v11 = *(_QWORD *)v16;
    if ( (*(_DWORD *)(*(_QWORD *)v16 + 4LL) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk((__int64)a1, 0, 0, *(__int64 *)v16, 0LL, 0LL);
      v11 = *(_QWORD *)v16;
    }
    if ( (*(_DWORD *)(v11 + 176) & 0x10000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2E2D27u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, 0, v16[0], 3026215LL);
    }
    Scb = NtfsCreateScb((__int64)a1, v11, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    v19 = Scb;
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    v9 = 1;
    v15 = 1;
    LOBYTE(v20[16]) = 1;
    HIWORD(v20[16]) = 42;
    do
    {
      LOBYTE(v14) = 0;
      NtfsDeleteIndexEntry((__int64)a1, (__int64)Scb, (__int64)v20, (__int64)a3, 1, &v14);
      v12 = v14;
      if ( !(_BYTE)v14 )
      {
        break;
      }
      if ( a5 )
      {
        v10 = 1;
        v17 = 1;
        *(_DWORD *)(a5 + 12) |= 1u;
        *(_QWORD *)(a5 + 96) |= 0x200uLL;
        NtfsRepairLogAddMsg(a5, 0x65E4u, L"%I64x%I64x", *a3, *a2);
        v12 = v14;
      }
    }
    while ( v12 );
  }
  if ( v9 )
  {
    NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)Scb + 23), 0);
  }
  if ( *(_QWORD *)v16 )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(*(_QWORD *)v16 + 96LL) + 656LL), 0);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v16 + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)v16 + 96LL) + 656LL, 0LL);
    NtfsTeardownStructures((__int64)a1, *(__int64 *)v16, 0LL, 0, (_BYTE *)&v14 + 1);
    if ( !HIBYTE(v14) )
    {
      NtfsReleaseFcbEx((__int64)a1, *(__int64 *)v16, 0);
    }
  }
  return v10;
}
