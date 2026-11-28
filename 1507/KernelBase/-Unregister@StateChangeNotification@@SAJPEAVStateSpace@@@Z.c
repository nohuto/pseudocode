/*
 * XREFs of ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180005AF4
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x180001F8C (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     UnregisterStateChangeNotification @ 0x180005AB0 (UnregisterStateChangeNotification.c)
 * Callees:
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18002B998 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall StateChangeNotification::Unregister(struct StateSpace *a1)
{
  int v1; // eax
  ULONG v2; // ebx
  int v4; // eax
  ULONG BufferSize; // [rsp+30h] [rbp-28h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-24h] BYREF
  WNF_STATE_NAME StateName; // [rsp+38h] [rbp-20h] BYREF

  v1 = StateChangeNotification::ReadStateName(a1, &StateName);
  v2 = v1;
  if ( v1 )
  {
    if ( v1 == 2 )
      return 0;
  }
  else
  {
    v4 = NtDeleteWnfStateName(&StateName);
    if ( v4 < 0 )
    {
      v2 = RtlNtStatusToDosErrorNoTeb(v4);
      if ( v2 == 2 )
      {
        BufferSize = 0;
        if ( NtQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) == -1073741772 )
          return 0;
      }
    }
  }
  return v2;
}
