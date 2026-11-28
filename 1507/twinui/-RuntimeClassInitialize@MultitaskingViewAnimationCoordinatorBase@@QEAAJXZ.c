/*
 * XREFs of ?RuntimeClassInitialize@MultitaskingViewAnimationCoordinatorBase@@QEAAJXZ @ 0x18039A750
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@@Z @ 0x18039B254 (-RuntimeClassInitialize@MultitaskingViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@W.c)
 *     ?RuntimeClassInitialize@MultitaskingViewInvocationAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@@Z @ 0x18039F70C (-RuntimeClassInitialize@MultitaskingViewInvocationAnimationCoordinator@@QEAAJPEAUIWeakReference@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTATE@@PEAK@Z @ 0x1800F21C0 (--$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTAT.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VCVirtualDesktopItemElement@@@WeakReference@@V12@AEAPEAVCVirtualDesktopItemElement@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VCVirtualDesktopItemElement@@@WeakReference@@AEAPEAVCVirtualDesktopItemElement@@@Z @ 0x18039B7C0 (--$MakeAndInitialize@V-$CWeakReference@VCVirtualDesktopItemElement@@@WeakReference@@V12@AEAPEAVC.c)
 */

__int64 __fastcall MultitaskingViewAnimationCoordinatorBase::RuntimeClassInitialize(
        MultitaskingViewAnimationCoordinatorBase *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  char v9; // al
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  MultitaskingViewAnimationCoordinatorBase *v13; // [rsp+38h] [rbp+10h] BYREF
  int v14; // [rsp+40h] [rbp+18h] BYREF

  v5 = wil::wnf_query_nothrow<enum _TABLETMODESTATE>((__int64)this, (char *)&v13, &v14, a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 249LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      (const char *)v7);
    return v6;
  }
  if ( !(_BYTE)v13 || (v9 = 1, v14 != 1) )
    v9 = 0;
  *((_BYTE *)this + 144) = v9;
  v13 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<CVirtualDesktopItemElement>,WeakReference::CWeakReference<CVirtualDesktopItemElement>,CVirtualDesktopItemElement * &>(
          (char *)this + 16,
          &v13);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x31,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      (const char *)(unsigned int)v10);
    v7 = v6;
    v8 = 251LL;
    goto LABEL_8;
  }
  return v6;
}
