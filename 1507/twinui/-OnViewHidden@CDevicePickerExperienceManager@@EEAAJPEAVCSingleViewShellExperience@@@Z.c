/*
 * XREFs of ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180256BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180062510 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ??$QueueTask@V_lambda_6df9cbddea14be930a98a948c76f669b_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_6df9cbddea14be930a98a948c76f669b_@@@Z @ 0x180255EB8 (--$QueueTask@V_lambda_6df9cbddea14be930a98a948c76f669b_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_6df9cbddea14be930a98a948c76f669b_::__lambda_6df9cbddea14be930a98a948c76f669b_ @ 0x180256134 (_lambda_6df9cbddea14be930a98a948c76f669b_--__lambda_6df9cbddea14be930a98a948c76f669b_.c)
 *     ?InternalAddRef@?$ComPtr@VCDevicePickerExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1802569E0 (-InternalAddRef@-$ComPtr@VCDevicePickerExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802572D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDevicePickerExperienceManager@Experience_ea_1802572D0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDevicePickerExperienceManager::OnViewHidden(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  PVOID *v3; // rcx
  int v4; // ebx
  HWND v5; // rax
  signed int LastError; // eax
  bool v7; // sf
  _QWORD *v8; // r15
  char *v9; // r14
  signed int Error; // eax
  int v11; // eax
  __int64 v12; // rbx
  void *v14; // [rsp+28h] [rbp-38h] BYREF
  char v15; // [rsp+30h] [rbp-30h]
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-20h] BYREF
  char v18; // [rsp+50h] [rbp-10h]
  __int64 v19; // [rsp+90h] [rbp+30h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+40h] BYREF

  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v4 = 0;
  if ( !*((_QWORD *)this + 7) )
    goto LABEL_17;
  v5 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 7), a2);
  if ( !v5 )
  {
LABEL_16:
    v3 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_17;
  }
  if ( SetWindowLongPtrW(v5, -8, 0LL) )
  {
    LastError = 0;
  }
  else
  {
    LastError = GetLastError();
    v7 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_12;
    LastError = (unsigned __int16)LastError | 0x80070000;
  }
  v7 = LastError < 0;
LABEL_12:
  if ( !v7 )
    goto LABEL_16;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x26u,
      (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids,
      LastError);
    goto LABEL_16;
  }
LABEL_17:
  v8 = (_QWORD *)((char *)this + 240);
  if ( *((_QWORD *)this + 30) && *((_DWORD *)this + 68) )
  {
    v14 = 0LL;
    v15 = 0;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &v14,
      0LL);
    v9 = (char *)OpenProcess(0x100000u, 0, *((_DWORD *)this + 68));
    v14 = v9;
    if ( v9 )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    if ( Error >= 0 )
    {
      v20 = (__int64)this - 48;
      Microsoft::WRL::ComPtr<CDevicePickerExperienceManager>::InternalAddRef(&v20);
      v19 = *v8;
      v12 = v19;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
      v16 = (__int64)this - 48;
      Microsoft::WRL::ComPtr<CDevicePickerExperienceManager>::InternalAddRef(&v16);
      v17[0] = v12;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v17);
      v17[1] = v9;
      v9 = 0LL;
      v14 = 0LL;
      v18 = 0;
      v15 = 1;
      v4 = Windows::Internal::ComTaskPool::QueueTask<_lambda_6df9cbddea14be930a98a948c76f669b_>();
      lambda_6df9cbddea14be930a98a948c76f669b_::__lambda_6df9cbddea14be930a98a948c76f669b_(&v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      if ( this != (CDevicePickerExperienceManager *)48 )
      {
        v20 = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release((char *)this - 48);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x27u,
          (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids,
          Error);
      v11 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 40LL))(*v8);
      v4 = v11;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Bu,
          (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids,
          v11);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
    *((_DWORD *)this + 68) = 0;
    if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v9);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 8) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    WPP_SF_d((__int64)v3[2], 0x2Cu, (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids, v4);
  return 0LL;
}
