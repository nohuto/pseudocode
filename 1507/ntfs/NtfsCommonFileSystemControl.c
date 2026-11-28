/*
 * XREFs of NtfsCommonFileSystemControl @ 0x1C0102C3C
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C010EB48 (TxfInitializeVolume.c)
 */

__int64 __fastcall NtfsCommonFileSystemControl(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  _BYTE v9[24]; // [rsp+48h] [rbp-31h] BYREF

  v3 = *((_QWORD *)a2 + 23);
  switch ( *(_BYTE *)(v3 + 1) )
  {
    case 0:
      return (unsigned int)NtfsUserFsRequest(a1, a2, a3);
    case 1:
      if ( (dword_1C0070F70 & 0x4000000) != 0 )
        IoGetActivityIdIrp(a2, v9);
      v6 = NtfsMountVolume(a1);
      if ( !v6 )
      {
        LOBYTE(v8) = 1;
        TxfInitializeVolume(0LL, v8);
      }
      break;
    case 4:
      return (unsigned int)NtfsUserFsRequest(a1, a2, a3);
    default:
      v6 = -1073741808;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1181420);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741808, 1181421);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741808, 1u, 0);
      break;
  }
  return v6;
}
