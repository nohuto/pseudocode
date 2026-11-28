/*
 * XREFs of ?SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x180182AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnableRipple::SetValue(
        SystemSettings::PenSettings::CDevicesPenEnableRipple *this,
        char a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  unsigned int pvParam; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  pvParam = 0;
  if ( !SystemParametersInfoW(0x201Eu, 0, &pvParam, 0) )
    return (unsigned int)-2147467259;
  v4 = a2 ? pvParam | 3 : pvParam & 0xFFFFFFFC;
  pvParam = v4;
  if ( !SystemParametersInfoW(0x201Fu, 0, (PVOID)v4, 3u) )
    return (unsigned int)-2147467259;
  return v3;
}
