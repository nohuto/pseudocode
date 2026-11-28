/*
 * XREFs of ?_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z @ 0x180270608
 * Callers:
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802704A4 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x18026BB10 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CAutoPlayParams::_SniffPath(CAutoPlayParams *this, const unsigned __int16 *a2)
{
  __int64 v2; // rsi
  HRESULT ShellFolder; // edi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF
  struct IShellFolder *v8; // [rsp+38h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 7);
  ShellFolder = 1;
  if ( !v2 || !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 64LL))(*((_QWORD *)this + 7)) )
  {
    v8 = 0LL;
    ShellFolder = GetShellFolder(a2, &v8);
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
        ShellFolder = (*(__int64 (__fastcall **)(_QWORD, struct IShellFolder *, __int64, __int64, CAutoPlayParams *))(**(_QWORD **)SecuritySet + 24LL))(
                        *(_QWORD *)SecuritySet,
                        v8,
                        260LL,
                        4LL,
                        this);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  }
  return (unsigned int)ShellFolder;
}
