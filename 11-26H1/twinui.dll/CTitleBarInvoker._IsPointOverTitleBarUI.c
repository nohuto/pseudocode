/*
 * XREFs of ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z
 * Callers:
 *     ?v_ObservedMouseButtonDown@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z
 *     ?v_ObservedTouchInput@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z
 * Callees:
 *     __security_check_cookie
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
