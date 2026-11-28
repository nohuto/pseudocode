/*
 * XREFs of ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x1800BF994
 * Callers:
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1800C0050 (-v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseButtonDown@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1801D3190 (-v_ObservedMouseButtonDown@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedTouchInput@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1801D3230 (-v_ObservedTouchInput@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

bool __fastcall CTitleBarInvoker::_IsPointOverTitleBarUI(CTitleBarInvoker *this, POINT a2)
{
  RECT v2; // xmm0
  int v3; // eax
  int v4; // ecx
  RECT rc; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(RECT *)((char *)this + 84);
  v3 = *((_DWORD *)this + 66);
  v4 = *((_DWORD *)this + 26);
  rc = v2;
  rc.bottom = v4 - (int)(float)((float)(32 * v3) / -100.0);
  return PtInRect(&rc, a2);
}
