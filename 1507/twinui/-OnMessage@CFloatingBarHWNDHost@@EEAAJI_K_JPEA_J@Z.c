/*
 * XREFs of ?OnMessage@CFloatingBarHWNDHost@@EEAAJI_K_JPEA_J@Z @ 0x1804328F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCFloatingBarWindowRawElementProvider@@UIRawElementProviderSimple@@PEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIRawElementProviderSimple@@$$QEAPEAUHWND__@@@Z @ 0x18042FA4C (--$MakeAndInitialize@VCFloatingBarWindowRawElementProvider@@UIRawElementProviderSimple@@PEAUHWND.c)
 *     ??$element_cast@VUIFloatingElement@@@@YAPEAVUIFloatingElement@@PEAVElement@DirectUI@@@Z @ 0x180430218 (--$element_cast@VUIFloatingElement@@@@YAPEAVUIFloatingElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?FireFadeOutAnimationComplete@UIFloatingElement@@QEAAXXZ @ 0x18043B34C (-FireFadeOutAnimationComplete@UIFloatingElement@@QEAAXXZ.c)
 */

__int64 __fastcall CFloatingBarHWNDHost::OnMessage(
        CFloatingBarHWNDHost *this,
        int a2,
        WPARAM a3,
        __int64 a4,
        __int64 *a5)
{
  __int64 *v5; // r14
  unsigned int v9; // ebx
  struct DirectUI::Element *Element; // rax
  UIFloatingElement *v11; // r14
  HWND HWND; // rax
  HWND v13; // rsi
  int v14; // edi
  IRawElementProviderSimple **v15; // rdi
  volatile int *v16; // rdx
  IRawElementProviderSimple *v17; // rdi
  HWND v18; // rax
  int pvAttribute; // [rsp+48h] [rbp+10h] BYREF

  v5 = a5;
  v9 = 1;
  *a5 = 0LL;
  if ( a2 == 16 )
    return 0;
  if ( a2 == 810 )
  {
    if ( a3 == 5 )
    {
      Element = DirectUI::NativeHWNDHost::GetElement(this);
      v11 = (UIFloatingElement *)element_cast<UIFloatingElement>((__int64)Element);
      HWND = DirectUI::NativeHWNDHost::GetHWND(this);
      pvAttribute = 0;
      v13 = HWND;
      if ( a4 == 4 )
      {
        UIFloatingElement::FireFadeOutAnimationComplete(v11);
        v14 = DwmpBeginTransitionRequest(4LL);
        if ( v14 >= 0 )
          v14 = DwmpTransitionWindow(v13, 71303193LL);
        DwmSetWindowAttribute(v13, 0xDu, &pvAttribute, 4u);
        if ( v14 < 0 || (int)DwmpEndTransitionRequest(4LL) < 0 )
          goto LABEL_10;
      }
      if ( (unsigned __int64)(a4 - 1) <= 1 )
      {
LABEL_10:
        UIFloatingElement::FireFadeOutAnimationComplete(v11);
        DwmSetWindowAttribute(v13, 0xDu, &pvAttribute, 4u);
      }
    }
    return v9;
  }
  if ( a2 != 61 )
  {
    if ( a2 != 587 )
      return v9;
    *v5 = 3LL;
    return 0;
  }
  if ( a4 == -25 )
  {
    v15 = (IRawElementProviderSimple **)((char *)this + 48);
    if ( !*((_QWORD *)this + 6) )
    {
      a5 = (__int64 *)DirectUI::NativeHWNDHost::GetHWND(this);
      Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)v15, v16);
      Microsoft::WRL::Details::MakeAndInitialize<CFloatingBarWindowRawElementProvider,IRawElementProviderSimple,HWND__ *>(
        v15,
        &a5);
    }
    v17 = *v15;
    if ( v17 )
    {
      v18 = DirectUI::NativeHWNDHost::GetHWND(this);
      *v5 = UiaReturnRawElementProvider(v18, a3, -25LL, v17);
      return 0;
    }
  }
  return v9;
}
