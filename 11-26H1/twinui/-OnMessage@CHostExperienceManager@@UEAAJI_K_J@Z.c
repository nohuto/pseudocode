/*
 * XREFs of ?OnMessage@CHostExperienceManager@@UEAAJI_K_J@Z @ 0x180062FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180062EA0 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Intern.c)
 *     ?ResetActivationTimeoutPolicy@CHostExperienceManager@@AEAAXXZ @ 0x180063034 (-ResetActivationTimeoutPolicy@CHostExperienceManager@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?CloseThreadpoolWait@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z @ 0x1800630C0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1-CloseThreadpoolWait@@YAX.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006311C (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

__int64 __fastcall CHostExperienceManager::OnMessage(CHostExperienceManager *this, int a2)
{
  CHostExperienceManager *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (CHostExperienceManager *)((char *)this - 24);
  if ( a2 == *((_DWORD *)v3 + 88) )
  {
    CHostExperienceManager::ResetActivationTimeoutPolicy(v3);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&void CloseThreadpoolWait(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
      (char *)this + 312,
      0LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (char *)this + 320,
      0LL);
    if ( *((_QWORD *)this + 14) )
    {
      v4 = CSingleViewShellExperience::NavigateView((__int64)this + 88, *((_BYTE *)this + 344) != 0 ? 1 : 4);
      v5 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFC,
          (int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
        return v5;
      }
    }
  }
  else if ( a2 == *((_DWORD *)v3 + 24) )
  {
    CHostExperienceManager::ResetActivationTimeoutPolicy(v3);
  }
  return 0LL;
}
