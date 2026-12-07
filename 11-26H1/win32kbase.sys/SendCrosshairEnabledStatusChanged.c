/*
 * XREFs of SendCrosshairEnabledStatusChanged
 * Callers:
 *     _lambda_a418699817c89276d1581a788dfe45e0_::_lambda_invoker_cdecl_
 *     xxxSystemParametersInfo
 * Callees:
 *     SendMessageTo
 */

__int64 __fastcall SendCrosshairEnabledStatusChanged(unsigned __int8 a1)
{
  _OWORD v2[2]; // [rsp+20h] [rbp-28h] BYREF

  memset(v2, 0, sizeof(v2));
  LODWORD(v2[0]) = 7;
  DWORD2(v2[0]) = a1;
  return SendMessageTo(0LL, v2, 32LL);
}
