/*
 * XREFs of ?Register@CHostElement@@SAJXZ @ 0x1801372A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCHostElement@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCHostElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180133628 (-Register@-$ClassInfo@VCHostElement@@VTouchHWNDElement@DirectUI@@V-$StandardCreator@VCHostElemen.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 CHostElement::Register(void)
{
  HBRUSH StockObject; // rax
  struct DirectUI::IClassInfo *v1; // rdx
  __int64 v2; // rcx
  DirectUI::ClassInfoBase *v3; // r8
  WNDCLASSEXW v5; // [rsp+30h] [rbp-58h] BYREF

  v5.cbSize = 80;
  memset_0(&v5.style, 0, 0x4CuLL);
  v5.hCursor = 0LL;
  v5.lpfnWndProc = (WNDPROC)CHostElement::s_DoubleClickShieldWndProc;
  v5.style = 11;
  v5.hInstance = (HINSTANCE)&_ImageBase;
  StockObject = (HBRUSH)GetStockObject(5);
  v5.cbWndExtra = 80;
  v5.hbrBackground = StockObject;
  v5.lpszClassName = (LPCWSTR)L"CHostElementDoubleClickShield";
  RegisterClassExW(&v5);
  return DirectUI::ClassInfo<CHostElement,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CHostElement>>::Register(
           v2,
           v1,
           v3);
}
