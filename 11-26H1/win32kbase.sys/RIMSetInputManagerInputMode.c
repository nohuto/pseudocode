/*
 * XREFs of ?RIMSetInputManagerInputMode@@YAXPEAURawInputManagerObject@@W4_WIN32K_INPUT_MODE@@@Z
 * Callers:
 *     _lambda_94dd59a04c39bb1513797c78502b3509_::_lambda_invoker_cdecl_
 *     rimDoSetInputModeWorkItem
 * Callees:
 *     RIMIsWakeCapableDevice
 *     RIMSetDeviceInputMode
 */

void __fastcall RIMSetInputManagerInputMode(__int64 a1, int a2)
{
  __int64 i; // rbx
  int v4; // edi

  for ( i = *(_QWORD *)(a1 + 424); i; i = *(_QWORD *)(i + 40) )
  {
    v4 = a2;
    if ( (*(_DWORD *)(i + 172) & 4) != 0 && a2 == 2 && !(unsigned int)RIMIsWakeCapableDevice(i) )
    {
      v4 = 1;
    }
    RIMSetDeviceInputMode((struct RIMDEV *)i, v4);
  }
}
