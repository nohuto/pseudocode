/*
 * XREFs of ?GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 *     ?IsAOAC@@YA_NXZ
 */

__int64 __fastcall CAlarmApplicationManagerStatics::GetAccessStatus(
        CAlarmApplicationManagerStatics *this,
        unsigned __int16 **a2)
{
  CAlarmApplicationManagerStatics *v3; // rcx
  int CallingProcessAppId; // ebx
  const unsigned __int16 *v5; // rdx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)a2 = 0;
  pv = 0LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pv, a2);
  if ( CallingProcessAppId >= 0 )
  {
    v5 = (const unsigned __int16 *)pv;
    *(_DWORD *)a2 = 0;
    CallingProcessAppId = CAlarmApplicationManagerStatics::_CheckAlarmCapable(v3, v5);
    if ( CallingProcessAppId >= 0 )
    {
      *(_DWORD *)a2 = 2 - (IsAOAC() != 0);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)CallingProcessAppId;
}
