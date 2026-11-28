/*
 * XREFs of ?HandlePostActivationTasksDUIPicker@CAppInstanceView@@AEAAJPEAUIShellView@@PEAUITouchViewController@@@Z @ 0x1803DCAEC
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1803DA270 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x1803E0F60 (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::HandlePostActivationTasksDUIPicker(
        CAppInstanceView *this,
        struct IShellView *a2,
        struct ITouchViewController *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  if ( !*((_QWORD *)this + 39) )
  {
    v6 = -2147418113;
    v7 = 2147549183LL;
    v8 = 223LL;
    goto LABEL_9;
  }
  v5 = (*(__int64 (__fastcall **)(struct ITouchViewController *, _QWORD, _QWORD))(*(_QWORD *)a3 + 56LL))(
         a3,
         *((_QWORD *)this + 39),
         0LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 219LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)v7);
    return v6;
  }
  IUnknown_SetSite(*((IUnknown **)this + 38), (IUnknown *)this);
  v12 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    if ( ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_a5aac9b0_24b4_4376_826e_fe8551c70025,
           &v11) >= 0 )
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 136LL))(v11, &v12);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 38) + 104LL))(*((_QWORD *)this + 38), 0LL, v12);
  CAppInstanceView::_SetPickerLocationTitle(this, (CAppInstanceView *)((char *)this + 328), 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return 0LL;
}
