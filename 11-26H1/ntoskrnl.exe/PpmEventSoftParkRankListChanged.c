/*
 * XREFs of PpmEventSoftParkRankListChanged
 * Callers:
 *     PpmParkApplyPolicy
 *     PpmParkReportParkedCores
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

void PpmEventSoftParkRankListChanged()
{
  void *v0; // rbx
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-38h] BYREF
  void *v2; // [rsp+50h] [rbp-28h]
  int v3; // [rsp+58h] [rbp-20h]
  int v4; // [rsp+5Ch] [rbp-1Ch]

  if ( PpmEtwRegistered )
  {
    v0 = PpmParkNewSoftParkRankList;
    if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_SOFT_PARKING_RANK_LIST_CHANGED) )
    {
      UserData.Ptr = (ULONGLONG)&KeMaximumProcessors;
      v3 = 4 * KeMaximumProcessors;
      *(_QWORD *)&UserData.Size = 4LL;
      v2 = v0;
      v4 = 0;
      EtwWriteEx(PpmEtwHandle, &PPM_ETW_SOFT_PARKING_RANK_LIST_CHANGED, 0LL, 0, 0LL, 0LL, 2u, &UserData);
    }
  }
}
