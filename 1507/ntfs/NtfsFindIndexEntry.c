/*
 * XREFs of NtfsFindIndexEntry @ 0x1C00C5E80
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0023530 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsLookupEntry @ 0x1C00EDEA4 (NtfsLookupEntry.c)
 *     NtfsGenerateDosName @ 0x1C00FBB8C (NtfsGenerateDosName.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C015BA34 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C019CF20 (NtfsProcessRepairVerbIndexEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     FindFirstIndexEntry @ 0x1C00C3F80 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00C89E0 (FindNextIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DE5B0 (NtfsCleanupIndexContext.c)
 */

__int64 __fastcall NtfsFindIndexEntry(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  _QWORD *v12; // rdi
  unsigned __int8 v13; // r14
  __int64 v14; // rdx
  void *v16; // rsp
  _QWORD v17[46]; // [rsp+0h] [rbp-170h] BYREF
  _QWORD *v18; // [rsp+170h] [rbp+0h]

  if ( a8 )
  {
    v12 = a8;
    v18 = a8;
  }
  else
  {
    v16 = alloca(368LL);
    v12 = v17;
    v18 = v17;
    memset(v17, 0, sizeof(v17));
    memset(v17, 0, 0x58uLL);
    v17[12] = &v17[14];
    LOWORD(v17[41]) = 3;
  }
  FindFirstIndexEntry(a1, a2, a3, (__int64)v12);
  if ( (unsigned __int8)FindNextIndexEntry((int)a1, a2, a4, (__int64)v12, 0, 0LL) )
  {
    *a7 = *(_QWORD *)(v12[38] + 24LL);
    v14 = v12[38];
    if ( v14 == v12[12] )
    {
      *a6 = v12[2];
      v12[2] = 0LL;
      if ( a5 )
        *(_DWORD *)(a5 + 4) = 0;
    }
    else
    {
      *a6 = *(_QWORD *)v14;
      *(_QWORD *)v14 = 0LL;
      if ( a5 )
      {
        *(_DWORD *)a5 = *(_DWORD *)(a2 + 652);
        *(_DWORD *)(a5 + 4) = *(_DWORD *)(v14 + 24) - *(_DWORD *)(v14 + 8);
        *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL);
        *(_QWORD *)(a5 + 16) = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 16LL);
      }
    }
    v13 = 1;
  }
  else
  {
    v13 = 0;
  }
  if ( !a8 )
    NtfsCleanupIndexContext(a1, v12);
  return v13;
}
