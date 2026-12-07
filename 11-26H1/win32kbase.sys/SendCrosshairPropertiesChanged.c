/*
 * XREFs of SendCrosshairPropertiesChanged
 * Callers:
 *     _lambda_a418699817c89276d1581a788dfe45e0_::_lambda_invoker_cdecl_
 *     WritePointerDeviceSettings
 * Callees:
 *     SendMessageTo
 */

__int64 __fastcall SendCrosshairPropertiesChanged(int a1)
{
  _DWORD v2[10]; // [rsp+20h] [rbp-28h] BYREF

  memset(v2, 0, 32);
  v2[2] = a1;
  v2[0] = 8;
  return SendMessageTo(0LL, v2, 32LL);
}
