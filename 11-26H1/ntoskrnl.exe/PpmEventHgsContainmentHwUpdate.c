/*
 * XREFs of PpmEventHgsContainmentHwUpdate
 * Callers:
 *     PpmEventTraceControlCallback
 *     PpmHeteroHgsUpdateContainmentConfiguration
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

char __fastcall PpmEventHgsContainmentHwUpdate(struct _KAFFINITY_EX *a1, __int64 a2, char a3)
{
  const EVENT_DESCRIPTOR *v3; // rax
  const EVENT_DESCRIPTOR *v6; // rbx
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+58h] [rbp-20h]

  LOBYTE(v3) = PpmHeteroHgsContainmentState;
  if ( (PpmHeteroHgsContainmentState & 4) != 0 )
  {
    v3 = &PPM_ETW_WPS_CONTAINMENT_HW_UPDATE;
    v6 = (const EVENT_DESCRIPTOR *)PPM_ETW_WPS_CONTAINMENT_HW_RUNDOWN;
    if ( !a3 )
    {
      v6 = &PPM_ETW_WPS_CONTAINMENT_HW_UPDATE;
    }
    if ( PpmEtwRegistered )
    {
      LOBYTE(v3) = EtwEventEnabled(PpmEtwHandle, v6);
      if ( (_BYTE)v3 )
      {
        UserData.Ptr = (ULONGLONG)a1->Bitmap;
        *(_QWORD *)&UserData.Size = 8LL;
        v9 = a2;
        v10 = 4LL;
        LOBYTE(v3) = EtwWriteEx(PpmEtwHandle, v6, 0LL, 0, 0LL, 0LL, 2u, &UserData);
      }
    }
  }
  return (char)v3;
}
