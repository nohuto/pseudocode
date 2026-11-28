/*
 * XREFs of ?GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180376EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180074D10 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180377A8C (-_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@Ap.c)
 */

__int64 __fastcall CAlarmApplicationManagerStatics::GetAccessStatus(
        CAlarmApplicationManagerStatics *this,
        unsigned __int16 **a2)
{
  CAlarmApplicationManagerStatics *v3; // rcx
  int CallingProcessAppId; // ebx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)a2 = 0;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((unsigned int **)&pv, a2);
  if ( CallingProcessAppId >= 0 )
  {
    CallingProcessAppId = CAlarmApplicationManagerStatics::_GetAccessStatus(
                            v3,
                            (const unsigned __int16 *)pv,
                            (enum Windows::ApplicationModel::Background::AlarmAccessStatus *)a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)CallingProcessAppId;
}
