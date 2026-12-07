/*
 * XREFs of PpmParkReportParkedCores
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpAndAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?RtlpXorAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     KeUpdateSoftParkRankList
 *     memset_0
 *     PpmCheckQueuePhaseActions
 *     PpmEventSoftParkRankListChanged
 *     RtlSubtractAffinityEx
 */

__int64 PpmParkReportParkedCores()
{
  __int64 result; // rax
  int v1; // eax
  int v2; // esi
  unsigned __int16 v3; // bx
  int v4; // edi
  unsigned __int16 Count; // cx
  unsigned __int16 Size; // r8
  unsigned __int16 v7; // dx
  __int64 v8; // rax
  bool v9; // zf
  __int64 v10; // rax
  unsigned __int16 v11; // cx
  int v12; // r8d
  unsigned __int16 v13; // dx
  void *v14; // rcx
  struct _KAFFINITY_EX v15; // [rsp+30h] [rbp-D0h] BYREF
  struct _KAFFINITY_EX v16; // [rsp+140h] [rbp+40h] BYREF
  __int64 v17; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v18[33]; // [rsp+258h] [rbp+158h] BYREF
  struct _KAFFINITY_EX v19; // [rsp+360h] [rbp+260h] BYREF

  memset_0(&v16, 0, sizeof(v16));
  memset_0(&v19.8, 0, sizeof(v19.8));
  memset_0(v18, 0, 0x100uLL);
  result = (__int64)memset_0(&v15.8, 0, sizeof(v15.8));
  if ( PpmIsParkingEnabled )
  {
    *(_QWORD *)&v19.Count = 2097153LL;
    memset_0(&v19.8, 0, sizeof(v19.8));
    v1 = RtlpAndAffinityEx(&PpmPerfChangedCoreParkingMask, &PpmPerfNewCoreParkingMask, &v19, v19.Size);
    v17 = 2097153LL;
    v2 = v1;
    memset_0(v18, 0, 0x100uLL);
    RtlSubtractAffinityEx(&PpmPerfNewCoreParkingMask, &PpmPerfChangedCoreParkingMask, (__int64)&v17);
    *(_QWORD *)&v15.Count = 2097153LL;
    memset_0(&v15.8, 0, sizeof(v15.8));
    RtlpXorAffinityEx(&PpmParkSoftParkingMask, &PpmParkNewSoftParkingMask, &v15, 0x20u);
    v3 = v17;
    v4 = 0;
    Count = v17;
    Size = v15.Size;
    if ( v15.Count < (unsigned __int16)v17 )
    {
      Count = v15.Count;
    }
    if ( Count > v15.Size )
    {
      Count = v15.Size;
    }
    v7 = 0;
    v15.Count = Count;
    if ( Count )
    {
      do
      {
        v8 = v18[v7];
        v9 = (v8 & v15.Bitmap[v7]) == 0;
        v15.Bitmap[v7] &= v8;
        if ( !v9 )
        {
          v4 = 1;
        }
        ++v7;
      }
      while ( v7 < v15.Count );
      Size = v15.Size;
    }
    v15.Reserved = 0;
    if ( v7 < Size )
    {
      do
      {
        v10 = v7++;
        v15.Bitmap[v10] = 0LL;
      }
      while ( v7 < v15.Size );
    }
    *(_QWORD *)&v16.Count = 2097153LL;
    memset_0(&v16.8, 0, sizeof(v16.8));
    if ( v2 | v4 )
    {
      goto LABEL_27;
    }
    RtlpXorAffinityEx(&PpmParkForceParkingMask, &PpmParkNewForceParkingMask, &v16, v16.Size);
    v11 = v16.Size;
    v12 = 0;
    if ( v16.Count < v3 )
    {
      v3 = v16.Count;
    }
    if ( v3 > v16.Size )
    {
      v3 = v16.Size;
    }
    v13 = 0;
    result = 0LL;
    v16.Count = v3;
    if ( v3 )
    {
      do
      {
        result = v18[v13];
        v9 = (result & v16.Bitmap[v13]) == 0;
        v16.Bitmap[v13] &= result;
        if ( !v9 )
        {
          v12 = 1;
        }
        ++v13;
      }
      while ( v13 < v16.Count );
      v11 = v16.Size;
    }
    v16.Reserved = 0;
    if ( v13 < v11 )
    {
      do
      {
        result = v13++;
        v16.Bitmap[result] = 0LL;
      }
      while ( v13 < v16.Size );
    }
    if ( v12 )
    {
LABEL_27:
      PpmCheckQueuePhaseActions((__int64)&v19, 3);
      PpmCheckQueuePhaseActions((__int64)&v15, 5);
      result = PpmCheckQueuePhaseActions((__int64)&v16, 4);
      if ( PpmParkSoftParkRankListChanged )
      {
        KeUpdateSoftParkRankList();
        PpmEventSoftParkRankListChanged();
        v14 = PpmParkOldSoftParkRankList;
        result = (__int64)PpmParkNewSoftParkRankList;
        PpmParkOldSoftParkRankList = PpmParkNewSoftParkRankList;
        PpmParkNewSoftParkRankList = v14;
      }
    }
  }
  return result;
}
