/*
 * XREFs of ?Close@CInputDialExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEBA_NXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInputDialExperienceManager::Close(CInputDialExperienceManager *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rdi
  __int64 result; // rax

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    719,
    "Close");
  if ( *((_DWORD *)this + 86) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 32LL))(*((_QWORD *)this + 42));
    *((_DWORD *)this + 86) = 0;
  }
  if ( std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::operator bool((_QWORD *)this + 68) )
  {
    v3 = *v2;
    if ( *(_QWORD *)(*v2 + 8) )
    {
      DevCloseObjectQuery();
      *(_QWORD *)(v3 + 8) = 0LL;
    }
    InputDial::InputDialTraceProvider::Info(
      "ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\inputdial\\InputDialCommon.h",
      "na",
      400,
      "InputDialDeviceObserver::TearDown");
  }
  SmartCookie::Unregister((CInputDialExperienceManager *)((char *)this + 608));
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease((volatile signed __int64 **)this + 61);
  CInputDialExperienceManager::UnregisterWindowMessageServiceEvents((CInputDialExperienceManager *)((char *)this - 16));
  result = 0LL;
  *((_BYTE *)this + 498) = 0;
  return result;
}
