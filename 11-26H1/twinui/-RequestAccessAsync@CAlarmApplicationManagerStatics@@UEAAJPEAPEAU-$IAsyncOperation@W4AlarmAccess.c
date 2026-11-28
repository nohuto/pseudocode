/*
 * XREFs of ?RequestAccessAsync@CAlarmApplicationManagerStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x18025E6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800B2FEC (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z @ 0x18025EA5C (-_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z.c)
 *     ?_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x18025EB40 (-_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU-$IAsyncOper.c)
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x18025F190 (-GetCallerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CAlarmApplicationManagerStatics::RequestAccessAsync(__int64 a1, unsigned __int16 **a2)
{
  int CallingProcessAppId; // ebx
  CAlarmApplicationManagerStatics *v4; // rcx
  __int64 v5; // rcx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF
  HWND v8; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pv, a2);
  if ( CallingProcessAppId >= 0 )
  {
    *a2 = 0LL;
    v8 = 0LL;
    CallingProcessAppId = GetCallerWindow(&v8);
    if ( CallingProcessAppId >= 0 )
    {
      CallingProcessAppId = CAlarmApplicationManagerStatics::_CheckAlarmCapable(v4, (const unsigned __int16 *)pv);
      if ( CallingProcessAppId >= 0 )
        CallingProcessAppId = CAlarmApplicationManagerStatics::_CreateAsyncOperation(v5, v8, pv, a2);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)CallingProcessAppId;
}
