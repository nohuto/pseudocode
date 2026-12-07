/*
 * XREFs of WdipSemWriteInflightLimitExceededEvent
 * Callers:
 *     WdipSemLogInflightLimitExceededInformation
 * Callees:
 *     __security_check_cookie
 *     WdipSemWriteEvent
 */

NTSTATUS __fastcall WdipSemWriteInflightLimitExceededEvent(ULONGLONG a1, __int16 a2, const GUID *a3, __int64 a4)
{
  unsigned int v6; // r8d
  __int64 v7; // r10
  __int16 *v8; // rcx
  __int64 v9; // rdx
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-D0h] BYREF
  __int16 *v11; // [rsp+40h] [rbp-C0h]
  __int64 v12; // [rsp+48h] [rbp-B8h]
  __int64 v13; // [rsp+50h] [rbp-B0h]
  __int64 i; // [rsp+58h] [rbp-A8h]
  __int16 v15; // [rsp+858h] [rbp+758h] BYREF

  v15 = a2;
  if ( !a1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !a3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !a4 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = *(_DWORD *)(a4 + 1000);
  if ( v6 > 0x7D )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v10.Ptr = a1;
  v7 = 0LL;
  *(_QWORD *)&v10.Size = 16LL;
  v8 = &v15;
  v11 = &v15;
  v12 = 2LL;
  v13 = a4 + 1000;
  for ( i = 4LL; (unsigned int)v7 < v6; *((_QWORD *)&v10.Size + v9) = 24LL )
  {
    v8 = *(__int16 **)(a4 + 8 * v7);
    v9 = 2LL * (unsigned int)(v7 + 3);
    v7 = (unsigned int)(v7 + 1);
    *(&v10.Ptr + v9) = (ULONGLONG)v8;
  }
  return WdipSemWriteEvent((__int64)v8, &WDI_SEM_EVENT_SCENARIO_INFLIGHT_MAX, a3, v6 + 3, &v10);
}
