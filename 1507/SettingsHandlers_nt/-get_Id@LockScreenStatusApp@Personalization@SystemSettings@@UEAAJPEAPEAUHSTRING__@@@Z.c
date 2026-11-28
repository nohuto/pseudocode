/*
 * XREFs of ?get_Id@LockScreenStatusApp@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180153EE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180110A84 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180151F2C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::get_Id(
        SystemSettings::Personalization::LockScreenStatusApp *this,
        HSTRING *a2)
{
  void **v4; // rax
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v9; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v10; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  pv = 0LL;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
  v5 = StringFromCLSID((const IID *const)((char *)this + 216), (LPOLESTR *)v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v9 = (const WCHAR *)pv;
    v6 = 0;
    *a2 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, &v9)[1].Reserved.Reserved1;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      115LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v5);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
