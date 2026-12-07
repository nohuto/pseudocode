/*
 * XREFs of ?CreateInstance@CKeyboardSensor@@SAJPEAPEAV1@@Z
 * Callers:
 *     CKeyboardSensor_CreateInstance
 * Callees:
 *     ??0CBaseInput@@IEAA@KKW4_InputSensorName@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall CKeyboardSensor::CreateInstance(struct CKeyboardSensor **a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 result; // rax

  *a1 = 0LL;
  v2 = Win32AllocPoolZInitImpl(256LL, 0x540uLL, 1128819056LL);
  v3 = v2;
  if ( !v2 )
  {
    return 3221225495LL;
  }
  CBaseInput::CBaseInput((__int64)v2, 2, 1, 1);
  v3[166] = 0LL;
  *v3 = &CKeyboardSensor::`vftable';
  result = 0LL;
  *((_DWORD *)v3 + 334) = 0;
  *a1 = (struct CKeyboardSensor *)v3;
  return result;
}
