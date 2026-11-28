/*
 * XREFs of ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x18009C300
 * Callers:
 *     ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x180088360 (-v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetParent@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x180086850 (-GetParent@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microso.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIScrollButtonContainerHost@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollButtonContainerHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x180089E28 (--$As@UIScrollButtonContainerHost@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ @ 0x18009B4D0 (-UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ.c)
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x18009B800 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x18009BE64 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$SendUiaPropertyEvent@_N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@H_N1@Z @ 0x1803A44BC (--$SendUiaPropertyEvent@_N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@H_N1@Z.c)
 */

void __fastcall CScrollViewer::UpdateViewport(CScrollViewer *this)
{
  CScrollViewer *v1; // rsi
  __int64 v2; // rax
  char v4; // bl
  _QWORD *(__fastcall *v5)(__int64, CMultitaskingViewElementBase **); // rbp
  _QWORD *Parent; // rax
  volatile int *v7; // rdx
  _QWORD *(__fastcall *v8)(__int64, CMultitaskingViewElementBase **); // rbp
  _QWORD *v9; // rax
  int v10; // eax
  char v11; // bp
  void (__fastcall *v12)(CScrollViewerHost *); // rbp
  bool (__fastcall *v13)(CScrollViewer *); // rbx
  char CanScroll; // al
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  char v18; // bp
  __int64 v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CScrollViewerHost *v21; // [rsp+50h] [rbp+8h] BYREF
  CMultitaskingViewElementBase *v22; // [rsp+58h] [rbp+10h] BYREF
  CMultitaskingViewElementBase *v23; // [rsp+60h] [rbp+18h] BYREF

  LODWORD(v21) = 0;
  v1 = (CScrollViewer *)((char *)this - 200);
  v2 = *((_QWORD *)this - 25);
  v21 = 0LL;
  v4 = 1;
  v5 = *(_QWORD *(__fastcall **)(__int64, CMultitaskingViewElementBase **))(v2 + 24);
  if ( (char *)v5 == (char *)CMultitaskingViewElementBase::GetParent )
    Parent = CMultitaskingViewElementBase::GetParent((__int64)this - 200, &v23);
  else
    Parent = v5((__int64)this - 200, &v23);
  if ( *Parent )
  {
    v4 = 3;
    v8 = *(_QWORD *(__fastcall **)(__int64, CMultitaskingViewElementBase **))(*(_QWORD *)v1 + 24LL);
    if ( (char *)v8 == (char *)CMultitaskingViewElementBase::GetParent )
      v9 = CMultitaskingViewElementBase::GetParent((__int64)v1, &v22);
    else
      v9 = v8((__int64)v1, &v22);
    v10 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollButtonContainerHost>((_QWORD ***)v9, &v21);
    if ( v10 >= 0 )
    {
      v11 = 1;
      goto LABEL_8;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE9,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      (const char *)(unsigned int)v10);
  }
  v11 = 0;
LABEL_8:
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v22, v7);
  }
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v23, v7);
  if ( v11 )
  {
    v12 = *(void (__fastcall **)(CScrollViewerHost *))(*(_QWORD *)v21 + 32LL);
    if ( v12 == CScrollViewerHost::UpdateScrollButtonVisibility )
      CScrollViewerHost::UpdateScrollButtonVisibility(v21);
    else
      v12(v21);
  }
  v13 = *(bool (__fastcall **)(CScrollViewer *))(*(_QWORD *)this + 64LL);
  if ( v13 == CScrollViewer::CanScroll )
    CanScroll = CScrollViewer::CanScroll(this);
  else
    CanScroll = v13(this);
  LOBYTE(v16) = *((_BYTE *)this + 52);
  v18 = CanScroll;
  if ( CanScroll != (_BYTE)v16 )
  {
    LOBYTE(v17) = CanScroll;
    ElementHelpers::SendUiaPropertyEvent<bool>(v1, v15, v16, v17);
    *((_BYTE *)this + 52) = v18;
    LOBYTE(v19) = v18;
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 5) + 64LL))(*((_QWORD *)this + 5), v19);
  }
  CScrollViewer::_UpdateViewport(v1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
}
