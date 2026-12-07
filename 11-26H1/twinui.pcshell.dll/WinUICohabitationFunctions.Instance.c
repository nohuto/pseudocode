/*
 * XREFs of ?Instance@WinUICohabitationFunctions@@SAPEAV1@XZ
 * Callers:
 *     ??0XamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@IAEBURect@Foundation@56@I@Z
 *     ?LoadMetadata@XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?LoadWinUIFrameworkPackage@XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?OnLaunched@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXULaunchActivatedEventArgs@Activation@ApplicationModel@67@@Z
 *     ?ThreadProc@WindowsXamlManagerThread@@SAKPEAX@Z
 *     _lambda_f5c7a19be5cc201203fc8ae0f408e847_::operator()
 *     wil::details::lambda_call__lambda_c150d498e477500fab2efa2e3399f645___::_lambda_call__lambda_c150d498e477500fab2efa2e3399f645___
 *     winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::UseMrtShim_WASDK$_ResumeCoro$1
 * Callees:
 *     ??1?$unique_ptr@VWinUICohabitationFunctions@@U?$default_delete@VWinUICohabitationFunctions@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??R?$default_delete@VWinUICohabitationFunctions@@@std@@QEBAXPEAVWinUICohabitationFunctions@@@Z
 */

// Hidden C++ exception states: #wind=2
struct WinUICohabitationFunctions *WinUICohabitationFunctions::Instance(void)
{
  __int64 v0; // rbx
  _QWORD *v1; // rbx
  __int64 v2; // rcx
  HMODULE *v3; // rdx
  HMODULE *v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+38h] [rbp+10h]

  AcquireSRWLockExclusive(&WinUICohabitationFunctions::s_lock);
  v5 = (HMODULE *)&WinUICohabitationFunctions::s_lock;
  v0 = WinUICohabitationFunctions::s_instance;
  if ( !WinUICohabitationFunctions::s_instance )
  {
    v1 = operator new(8LL);
    v6 = v1;
    *v1 = LoadLibraryExW(L"WinUICohabitation.dll", 0LL, 0x800u);
    v5 = 0LL;
    v3 = (HMODULE *)WinUICohabitationFunctions::s_instance;
    WinUICohabitationFunctions::s_instance = (__int64)v1;
    if ( v3 )
    {
      std::default_delete<WinUICohabitationFunctions>::operator()(v2, v3);
    }
    std::unique_ptr<WinUICohabitationFunctions>::~unique_ptr<WinUICohabitationFunctions>(&v5);
    v0 = WinUICohabitationFunctions::s_instance;
  }
  ReleaseSRWLockExclusive(&WinUICohabitationFunctions::s_lock);
  return (struct WinUICohabitationFunctions *)v0;
}
