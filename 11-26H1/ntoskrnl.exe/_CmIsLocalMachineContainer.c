/*
 * XREFs of _CmIsLocalMachineContainer
 * Callers:
 *     _CmGetDeviceContainerMappedProperty
 *     PiDcHandleCustomDeviceEvent
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _wcsicmp
 */

bool __fastcall CmIsLocalMachineContainer(__int64 a1, const wchar_t *a2)
{
  char v3; // bl
  unsigned int v5; // [rsp+40h] [rbp-78h] BYREF
  _DWORD v6[3]; // [rsp+44h] [rbp-74h] BYREF
  wchar_t Str1[40]; // [rsp+50h] [rbp-68h] BYREF

  v5 = 78;
  v6[0] = 0;
  v3 = 0;
  if ( (int)CmGetDeviceRegProp(a1, L"HTREE\\ROOT\\0", 0LL, 37, v6, Str1, &v5, 0) >= 0 )
  {
    Str1[38] = 0;
    return wcsicmp(Str1, a2) == 0;
  }
  return v3;
}
