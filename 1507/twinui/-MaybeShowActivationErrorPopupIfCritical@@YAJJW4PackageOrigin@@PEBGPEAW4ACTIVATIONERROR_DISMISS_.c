/*
 * XREFs of ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180513AE8
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x1801C75E0 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x1801C9430 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z.c)
 *     ?_ShowError@CAppInstallHelper@@AEAAJJ@Z @ 0x180285464 (-_ShowError@CAppInstallHelper@@AEAAJJ@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall MaybeShowActivationErrorPopupIfCritical(
        unsigned int a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        enum ACTIVATIONERROR_DISMISS_METHOD *a4)
{
  HRESULT v8; // eax
  int v9; // ebx
  LPVOID v10; // rdi
  int v11; // eax
  __int64 v12; // rdi
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v17; // [rsp+88h] [rbp+48h] BYREF

  *(_DWORD *)a4 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    v10 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v11 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
            v10,
            &IID_IActivationErrorPopupFactory,
            &GUID_848eaf0a_4435_4d6f_bcdf_8f42ffb38400,
            &v14);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v17 = 0LL;
      v12 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v17);
      if ( v9 < 0
        || (v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const unsigned __int16 *, enum ACTIVATIONERROR_DISMISS_METHOD *))(*(_QWORD *)v17 + 24LL))(
                   v17,
                   a1,
                   a2,
                   a3,
                   a4),
            v9 < 0) )
      {
        if ( !*(_DWORD *)a4 )
          v9 = a1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2A,
        (__int64)"shell\\lib\\activationerror.cpp",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x27,
      (__int64)"shell\\lib\\activationerror.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v9;
}
