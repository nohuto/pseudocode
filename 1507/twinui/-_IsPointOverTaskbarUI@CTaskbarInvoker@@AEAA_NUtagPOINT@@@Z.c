/*
 * XREFs of ?_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x180007D78
 * Callers:
 *     ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180007D40 (-v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18024DEB0 (-v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedTouchInput@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18024E100 (-v_ObservedTouchInput@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CTaskbarInvoker::_IsPointOverTaskbarUI(CTaskbarInvoker *this, POINT a2)
{
  HWND v2; // rax
  HWND Ancestor; // rax
  char v4; // bl
  CTaskbarInvoker *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = this;
  v2 = WindowFromPhysicalPoint(a2);
  Ancestor = GetAncestor(v2, 3u);
  v4 = 0;
  if ( Ancestor && (unsigned int)GetWindowBand(Ancestor, &v6) && ((_DWORD)v6 == 6 || (_DWORD)v6 == 13) )
    return 1;
  return v4;
}
