/*
 * XREFs of ?_CreateParametricMotionBehavior@CLauncherPager@@AEAAJXZ @ 0x18029EA6C
 * Callers:
 *     ?_SuppressOverBounce@CLauncherPager@@AEAAJXZ @ 0x18029F238 (-_SuppressOverBounce@CLauncherPager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 */

__int64 __fastcall CLauncherPager::_CreateParametricMotionBehavior(CLauncherPager *this)
{
  struct IDirectManipulationManager *ManipulationManager; // rax
  struct IDirectManipulationManager *v3; // rdi
  int v4; // edi
  __int64 v5; // rsi
  DirectUI::TouchScrollViewer *v6; // rcx
  struct IDirectManipulationViewport *ManipulationViewport; // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  struct IDirectManipulationManager *v10; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+70h] [rbp+38h] BYREF
  __int64 v12; // [rsp+78h] [rbp+40h] BYREF
  __int64 v13; // [rsp+80h] [rbp+48h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp+50h] BYREF

  ManipulationManager = DirectUI::TouchScrollViewer::GetManipulationManager(*((DirectUI::TouchScrollViewer **)this + 8));
  v12 = 0LL;
  v10 = ManipulationManager;
  v3 = ManipulationManager;
  if ( ManipulationManager )
  {
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v12);
    v4 = (**(__int64 (__fastcall ***)(struct IDirectManipulationManager *, GUID *, __int64 *))v3)(
           v3,
           &GUID_fa1005e9_3d16_484c_bfc9_62b61e56ec4e,
           &v12);
    if ( v4 >= 0 )
    {
      v5 = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
      v4 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *, struct IDirectManipulationManager *))(*(_QWORD *)v5 + 80LL))(
             v5,
             &CLSID_ParametricMotionBehavior,
             &GUID_820c0b62_45be_41dd_a2dc_6ccaf6ae0f04,
             (char *)this + 120,
             v10);
    }
  }
  else
  {
    v4 = -2147418113;
  }
  v6 = (DirectUI::TouchScrollViewer *)*((_QWORD *)this + 8);
  v14 = 0LL;
  ManipulationViewport = DirectUI::TouchScrollViewer::GetManipulationViewport(v6, 0);
  Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v14, (__int64)ManipulationViewport);
  v8 = v14;
  if ( !v14 )
    v4 = -2147418113;
  v13 = 0LL;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v4 = (**v8)(v8, &GUID_923ccaac_61e1_4385_b726_017af189882a, &v13);
    if ( v4 >= 0 )
    {
      v11 = 0;
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v13 + 248LL))(
             v13,
             *((_QWORD *)this + 15),
             &v11);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v4;
}
