/*
 * XREFs of ?RequestAccessAsync@CAlarmApplicationManagerStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x180377530
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180074D10 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x180377B20 (-_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4AlarmA.c)
 */

__int64 __fastcall CAlarmApplicationManagerStatics::RequestAccessAsync(__int64 a1, unsigned __int16 **a2)
{
  __int64 v3; // rcx
  int CallingProcessAppId; // ebx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((unsigned int **)&pv, a2);
  if ( CallingProcessAppId >= 0 )
  {
    CallingProcessAppId = CAlarmApplicationManagerStatics::_RequestAccessAsync(v3, pv, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)CallingProcessAppId;
}
