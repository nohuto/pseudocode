/*
 * XREFs of ?_OnGetObject@CHostElement@@AEAA_NKKPEA_J@Z @ 0x18029C070
 * Callers:
 *     ?WndProc@CHostElement@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18029BCD0 (-WndProc@CHostElement@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetRawElementProviderSimple@CHostElement@@QEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x18029B6B8 (-GetRawElementProviderSimple@CHostElement@@QEAAJPEAPEAUIRawElementProviderSimple@@@Z.c)
 */

char __fastcall CHostElement::_OnGetObject(CHostElement *this, volatile int *wParam, LPARAM lParam, __int64 *a4)
{
  unsigned int v6; // ebx
  unsigned int v7; // edi
  LONG_PTR v8; // rax
  volatile int *v9; // rdx
  HWND HWND; // rax
  IRawElementProviderSimple *el; // [rsp+30h] [rbp+8h] BYREF

  el = 0LL;
  *((_BYTE *)this + 416) = 1;
  v6 = lParam;
  v7 = (unsigned int)wParam;
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&el, wParam);
  LODWORD(v8) = CHostElement::GetRawElementProviderSimple(this, &el);
  if ( (int)v8 < 0 )
  {
    v8 = (int)v8;
  }
  else
  {
    HWND = DirectUI::HWNDElement::GetHWND(this);
    v8 = UiaReturnRawElementProvider(HWND, v7, v6, el);
  }
  *a4 = v8;
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&el, v9);
  return 1;
}
