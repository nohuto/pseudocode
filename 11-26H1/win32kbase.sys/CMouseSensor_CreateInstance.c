/*
 * XREFs of CMouseSensor_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMouseSensor@@IEAA@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

CMouseSensor *__fastcall CMouseSensor_CreateInstance(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  CMouseSensor *v3; // rax
  CMouseSensor *result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  *(_QWORD *)(UserSessionState + 3088) = 0LL;
  v3 = (CMouseSensor *)Win32AllocPoolZInitImpl(256LL, 0x5B8uLL, 1128819056LL);
  if ( !v3 )
  {
    return 0LL;
  }
  result = CMouseSensor::CMouseSensor(v3);
  if ( !result )
  {
    return 0LL;
  }
  *(_QWORD *)(UserSessionState + 3088) = result;
  return result;
}
