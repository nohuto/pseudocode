/*
 * XREFs of ?CreateImmersiveShellController@CImmersiveShellBuilder@@UEAAJPEAPEAUIImmersiveShellController@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeOrThrow@VCImmersiveShellCreationBehavior@@$$V@wil@@YA?AV?$ComPtr@VCImmersiveShellCreationBehavior@@@WRL@Microsoft@@XZ
 *     ??0ShellComponentFilter@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VShellComponentFilter@@U?$default_delete@VShellComponentFilter@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??R?$default_delete@VShellComponentFilter@@@std@@QEBAXPEAVShellComponentFilter@@@Z
 *     ?FromWinLogon@ImmersiveShellComponentsConfiguration@@SA?AU?$com_ptr@UImmersiveShellComponentsConfiguration@@@winrt@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIImmersiveShellCreationBehavior@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CImmersiveShellBuilder::CreateImmersiveShellController(
        CImmersiveShellBuilder *this,
        struct IImmersiveShellController **a2)
{
  ShellComponentFilter *v3; // rax
  __int64 v4; // rcx
  HMODULE *v5; // rdx
  HRESULT v6; // eax
  HKEY v7; // rax
  __int64 v8; // rbx
  __int64 *v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  struct IImmersiveShellController *v13; // rax
  const char *v14; // r9
  __int64 result; // rax
  int ppv; // [rsp+20h] [rbp-28h]
  __int64 v17; // [rsp+30h] [rbp-18h] BYREF
  __int64 v18; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HMODULE *v20; // [rsp+58h] [rbp+10h] BYREF
  LPVOID v21; // [rsp+60h] [rbp+18h] BYREF
  __int64 v22; // [rsp+68h] [rbp+20h] BYREF

  LODWORD(v20) = 0;
  *a2 = 0LL;
  try
  {
    v20 = (HMODULE *)operator new(16LL);
    v3 = ShellComponentFilter::ShellComponentFilter((ShellComponentFilter *)v20);
    v20 = 0LL;
    v5 = (HMODULE *)shellComponentFilter;
    shellComponentFilter = v3;
    if ( v5 )
    {
      std::default_delete<ShellComponentFilter>::operator()(v4, v5);
    }
    std::unique_ptr<ShellComponentFilter>::~unique_ptr<ShellComponentFilter>(&v20);
    LODWORD(v20) = 5;
    v21 = 0LL;
    v6 = CoCreateInstance(
           &GUID_23650f94_13b8_4f39_b2c3_817e6564a756,
           0LL,
           1u,
           &GUID_d6948331_eaf5_4365_86ac_d8d1d03b4600,
           &v21);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        7335LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
        (const char *)(unsigned int)v6,
        ppv);
    }
    v7 = ImmersiveShellComponentsConfiguration::FromWinLogon((HKEY)&v20);
    v8 = *(_QWORD *)v7;
    *(_QWORD *)v7 = 0LL;
    v17 = v8;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
    if ( v20 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v20);
    }
    if ( !v8 )
    {
      v9 = wil::MakeOrThrow<CImmersiveShellCreationBehavior,>(&v22);
      v8 = (*v9 + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)*v9 >> 64);
      *v9 = 0LL;
      v18 = 0LL;
      v17 = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v11 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IImmersiveShellCreationBehavior>::Release(
          v11,
          v10);
      }
    }
    v12 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v21 + 40LL))(v21, v8);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1216LL,
        (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
        (const char *)(unsigned int)v12,
        ppv);
    }
    v13 = (struct IImmersiveShellController *)v21;
    v21 = 0LL;
    *a2 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4C4,
                           (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
                           v14);
  }
  return result;
}
