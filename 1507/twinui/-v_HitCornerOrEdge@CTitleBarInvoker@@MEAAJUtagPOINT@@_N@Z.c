/*
 * XREFs of ?v_HitCornerOrEdge@CTitleBarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x18024DA40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180241C88 (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x180577E84 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CTitleBarInvoker::v_HitCornerOrEdge(CTitleBarInvoker *this, struct tagPOINT a2)
{
  unsigned int v3; // ebx
  HRESULT v4; // eax
  void *v5; // rdi
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF
  struct tagPOINT v10; // [rsp+38h] [rbp+10h]
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  v10 = a2;
  if ( *((_BYTE *)this + 92) || TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode(this) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v4 = IUnknown_QueryService(
           *((IUnknown **)this + 1),
           (const GUID *const)&SID_EdgeUi,
           &GUID_63a5fe0c_6a0a_4708_a24a_252274cd0488,
           &ppvOut);
    v3 = v4;
    if ( v4 >= 0 )
    {
      IUnknown_GetScaleFactor(*((IUnknown **)this + 1), (enum DEVICE_SCALE_FACTOR *)this + 28);
      v11 = 0LL;
      v5 = ppvOut;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
      v6 = (*(__int64 (__fastcall **)(void *, struct tagPOINT, __int64, __int64 *))(*(_QWORD *)v5 + 24LL))(
             v5,
             v10,
             1LL,
             &v11);
      v3 = v6;
      if ( v6 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x242,
          (__int64)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
          (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x23D,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
        (const char *)(unsigned int)v4);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  else
  {
    v3 = -2147467259;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x239,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
      (const char *)0x80004005LL);
  }
  return v3;
}
