/*
 * XREFs of ?Execute@CCortanaExperienceFlow@@UEAAJXZ @ 0x18044F1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1801C75B4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z @ 0x18044F384 (-GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z.c)
 *     ?IsProtocolLaunchUriSafe@@YA_NPEBG@Z @ 0x18044F4E4 (-IsProtocolLaunchUriSafe@@YA_NPEBG@Z.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18044F894 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCortanaExperienceFlow::Execute(CCortanaExperienceFlow *this)
{
  unsigned int v2; // edx
  const struct _GUID *v3; // r8
  int SelectedItem; // ebx
  void *v5; // rbx
  __int64 v6; // rsi
  void **v7; // rdi
  CCortanaExperienceFlow *v8; // rcx
  const WCHAR *v9; // rbx
  bool v10; // al
  const WCHAR *v11; // rcx
  HSTRING_HEADER *v12; // rax
  void *v14; // [rsp+20h] [rbp-50h] BYREF
  struct IImmersiveLauncherCortana *v15; // [rsp+28h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v17; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v18; // [rsp+40h] [rbp-30h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, v2, v3, &v14);
  if ( SelectedItem >= 0 )
  {
    v5 = v14;
    pv = 0LL;
    v6 = *(_QWORD *)v14;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
    SelectedItem = (*(__int64 (__fastcall **)(void *, __int64, void **))(v6 + 40))(v5, 2147909632LL, v7);
    if ( SelectedItem >= 0 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      SelectedItem = CCortanaExperienceFlow::GetExperienceManager(v8, &v15);
      if ( SelectedItem >= 0 )
      {
        v9 = (const WCHAR *)pv;
        v10 = IsProtocolLaunchUriSafe((wchar_t *)pv);
        v11 = (const WCHAR *)L"ms-cortana://home/?QuerySource=RestrictedProtocolUrl";
        if ( v10 )
          v11 = v9;
        v17 = v11;
        v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &v17);
        SelectedItem = (*(__int64 (__fastcall **)(struct IImmersiveLauncherCortana *, PVOID))(*(_QWORD *)v15 + 32LL))(
                         v15,
                         v12[1].Reserved.Reserved1);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)SelectedItem;
}
