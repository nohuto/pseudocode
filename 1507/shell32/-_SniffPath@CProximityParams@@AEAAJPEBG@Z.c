/*
 * XREFs of ?_SniffPath@CProximityParams@@AEAAJPEBG@Z @ 0x180270714
 * Callers:
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x18026D060 (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x18026BB10 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CProximityParams::_SniffPath(CProximityParams *this, const unsigned __int16 *a2)
{
  HRESULT ShellFolder; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF
  struct IShellFolder *v7; // [rsp+38h] [rbp-30h] BYREF

  ShellFolder = 1;
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2)) )
  {
    v7 = 0LL;
    ShellFolder = GetShellFolder(a2, &v7);
    if ( ShellFolder >= 0 )
    {
      *(_QWORD *)SecuritySet = 0LL;
      ShellFolder = CoCreateInstance(
                      &CLSID_NamespaceWalker,
                      0LL,
                      3u,
                      &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                      (LPVOID *)SecuritySet);
      if ( ShellFolder >= 0 )
        ShellFolder = (*(__int64 (__fastcall **)(_QWORD, struct IShellFolder *, __int64, __int64, CProximityParams *))(**(_QWORD **)SecuritySet + 24LL))(
                        *(_QWORD *)SecuritySet,
                        v7,
                        260LL,
                        4LL,
                        this);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  }
  return (unsigned int)ShellFolder;
}
