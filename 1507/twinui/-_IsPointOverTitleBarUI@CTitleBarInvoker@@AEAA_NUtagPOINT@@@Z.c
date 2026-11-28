/*
 * XREFs of ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x18024D6E4
 * Callers:
 *     ?v_ObservedMouseButtonDown@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18024DE50 (-v_ObservedMouseButtonDown@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18024E010 (-v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedTouchInput@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18024E160 (-v_ObservedTouchInput@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

bool __fastcall CTitleBarInvoker::_IsPointOverTitleBarUI(CTitleBarInvoker *this, POINT a2)
{
  int v3; // edx
  RECT rc; // [rsp+20h] [rbp-28h] BYREF

  v3 = (unsigned __int64)(43980465120LL * *((_DWORD *)this + 28)) >> 32;
  rc = *(RECT *)((char *)this + 60);
  rc.bottom = *((_DWORD *)this + 20) + ((unsigned int)v3 >> 31) + (v3 >> 5);
  return PtInRect(&rc, a2);
}
