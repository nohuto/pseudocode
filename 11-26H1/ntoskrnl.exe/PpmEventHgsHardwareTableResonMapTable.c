/*
 * XREFs of PpmEventHgsHardwareTableResonMapTable
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

void PpmEventHgsHardwareTableResonMapTable()
{
  unsigned int v0; // r8d
  int v1; // r10d
  __int64 v2; // rcx
  ULONGLONG v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // [rsp+40h] [rbp-C0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[17]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = 0;
  if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_WPS_DYNAMIC_UPDATE_REASON_MAP_RUNDOWN) )
  {
    v6 = 8;
    UserData[0].Ptr = (ULONGLONG)&v6;
    *(_QWORD *)&UserData[0].Size = 4LL;
    v0 = 0;
    do
    {
      v1 = 2 * v0;
      v2 = 2 * v0 + 1;
      v3 = *((_QWORD *)&PpmHeteroHgsUpdateReasonMap + 2 * v0 + 1);
      UserData[v2].Ptr = (ULONGLONG)&PpmHeteroHgsUpdateReasonMap + 16 * v0;
      v4 = -1LL;
      *(_QWORD *)&UserData[v2].Size = 1LL;
      do
      {
        ++v4;
      }
      while ( *(_WORD *)(v3 + 2 * v4) );
      ++v0;
      v5 = (unsigned int)(v1 + 2);
      UserData[v5].Ptr = v3;
      UserData[v5].Size = 2 * v4 + 2;
      *(&UserData[0].Reserved + 1 * v5) = 0;
    }
    while ( v0 < 8 );
    EtwWriteEx(PpmEtwHandle, &PPM_ETW_WPS_DYNAMIC_UPDATE_REASON_MAP_RUNDOWN, 0LL, 0, 0LL, 0LL, 0x11u, UserData);
  }
}
