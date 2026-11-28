/*
 * XREFs of ?_SniffPath@CProximityParams@@AEAAJPEBG@Z @ 0x180355980
 * Callers:
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x180222ADC (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x180351990 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 *     ?IsWinUIDialogOpen@CProximityParams@@AEAA_NXZ @ 0x1803528C4 (-IsWinUIDialogOpen@CProximityParams@@AEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ @ 0x180355C98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProximityParams::_SniffPath(CProximityParams *this, PCWSTR pszName)
{
  HRESULT ShellFolder; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  struct IShellFolder *v7; // [rsp+38h] [rbp-20h] BYREF

  ShellFolder = 1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl) )
  {
    if ( !CProximityParams::IsWinUIDialogOpen(this) )
      return (unsigned int)ShellFolder;
  }
  else if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2)) )
  {
    return (unsigned int)ShellFolder;
  }
  v7 = 0LL;
  ShellFolder = GetShellFolder(pszName, &v7);
  if ( ShellFolder >= 0 )
  {
    ppv = 0LL;
    ShellFolder = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 3u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
    if ( ShellFolder >= 0 )
      ShellFolder = (*(__int64 (__fastcall **)(LPVOID, struct IShellFolder *, __int64, __int64, CProximityParams *))(*(_QWORD *)ppv + 24LL))(
                      ppv,
                      v7,
                      260LL,
                      4LL,
                      this);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
  return (unsigned int)ShellFolder;
}
