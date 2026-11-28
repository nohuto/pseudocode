/*
 * XREFs of ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x18029A93C
 * Callers:
 *     _lambda_2386dfe53d7820f4d7f574805ed01fea_::operator() @ 0x18029A67C (_lambda_2386dfe53d7820f4d7f574805ed01fea_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIApplicationActivationManagerPriv@@@Z @ 0x1800CD324 (-CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIAppl.c)
 *     ?ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@@12W4ACTIVATEOPTIONSINTERNAL@@PEAPEAU2@@Z @ 0x18020E640 (-ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@.c)
 *     ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x18029C898 (-InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBu.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ComponentUIHostedActivationManager::ActivateApplication(
        ComponentUIHostedActivationManager *this,
        struct IInspectable *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  __int128 v13; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct Windows::Storage::Streams::IBuffer *v15; // [rsp+80h] [rbp+30h] BYREF
  struct IApplicationActivationManagerPriv *v16; // [rsp+90h] [rbp+40h] BYREF
  __int64 v17; // [rsp+98h] [rbp+48h] BYREF

  v17 = 0LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 37);
  v5 = **v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v6 = v5(v4, &GUID_88142b7c_1ba3_4f41_b143_8404272b2d4d, &v17);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 359LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_15;
  }
  v13 = *(_OWORD *)((char *)this + 204);
  v6 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v17 + 56LL))(v17, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 363LL;
    goto LABEL_5;
  }
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v9 = ComponentUIHostedActivationManager::InitializeActivationPropertySetAndSerialize(this, &v15);
  v7 = v9;
  if ( v9 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    v10 = CoCreateActivationManagerAndSetProperties(v15, &v16);
    v7 = v10;
    if ( v10 >= 0 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 33);
      v10 = ActivateApplicationReturnsAppForExperienceBootstrapping(
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v16,
              *((const WCHAR **)this + 42),
              (__int64)a2,
              *((const WCHAR **)this + 39),
              *((_QWORD *)this + 37),
              *((_DWORD *)this + 57),
              (_QWORD *)this + 33);
      v7 = v10;
      if ( v10 >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        v7 = 0;
        goto LABEL_15;
      }
      v11 = 380LL;
    }
    else
    {
      v11 = 369LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16E,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v7;
}
