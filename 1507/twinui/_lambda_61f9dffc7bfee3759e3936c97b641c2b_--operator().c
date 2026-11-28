/*
 * XREFs of _lambda_61f9dffc7bfee3759e3936c97b641c2b_::operator() @ 0x18039BC98
 * Callers:
 *     ?Run@?$ObservablePropertyCallback@V_lambda_61f9dffc7bfee3759e3936c97b641c2b_@@@@UEAAXXZ @ 0x18039C7A0 (-Run@-$ObservablePropertyCallback@V_lambda_61f9dffc7bfee3759e3936c97b641c2b_@@@@UEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA?AV?$ComPtr@VCSwitchItemElement@@@WRL@Microsoft@@XZ @ 0x180087930 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA-AV-$ComPtr@VCSwitchItemElement@@.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18039D540 (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18039D854 (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

__int64 __fastcall lambda_61f9dffc7bfee3759e3936c97b641c2b_::operator()(__int64 *a1)
{
  CVirtualDesktopItemElement *v1; // rbx
  unsigned int v2; // esi
  volatile int *v3; // rdx
  HRESULT v4; // eax
  __int64 v5; // rdx
  volatile int *v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IRawElementProviderSimple *pProvider; // [rsp+30h] [rbp+8h] BYREF
  CVirtualDesktopItemElement *v10; // [rsp+38h] [rbp+10h] BYREF

  WeakReference::CWeakReference<CSwitchItemElement>::Get(*a1, &v10);
  v1 = v10;
  if ( !v10 )
  {
    v2 = -2147220991;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x53,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      (const char *)0x80040201LL);
    goto LABEL_11;
  }
  CVirtualDesktopItemElement::_RenderOverlayVisual(v10);
  CVirtualDesktopItemElement::_UpdateThumbnailBorder(v1);
  if ( !UiaClientsAreListening() )
  {
    v2 = 0;
    goto LABEL_11;
  }
  pProvider = 0LL;
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v3);
  v4 = (*(__int64 (__fastcall **)(CVirtualDesktopItemElement *, GUID *, IRawElementProviderSimple **))(*(_QWORD *)v1 + 368LL))(
         v1,
         &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
         &pProvider);
  v2 = v4;
  if ( v4 < 0 )
  {
    v5 = 91LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_10;
  }
  v4 = UiaRaiseAutomationEvent(pProvider, 30005);
  v2 = v4;
  if ( v4 < 0 )
  {
    v5 = 93LL;
    goto LABEL_9;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v6);
LABEL_11:
  if ( v1 )
    (*(void (__fastcall **)(CVirtualDesktopItemElement *))(*(_QWORD *)v1 + 16LL))(v1);
  return v2;
}
