/*
 * XREFs of ?ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z @ 0x1802D3B20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCLSIDFromString @ 0x180066690 (SHCLSIDFromString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x1802D76C0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

__int64 __fastcall CAutoplayHandler::ActivateForDeviceAutoPlayThreadProc(CAutoplayHandler *a1)
{
  LSTATUS v2; // ebx
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+40h] [rbp-C8h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-C4h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR psz; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v9[526]; // [rsp+5Ah] [rbp-AEh] BYREF

  psz = 0;
  memset_0(v9, 0, 0x206uLL);
  pcbData = 520;
  v2 = SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
         0LL,
         &pdwType,
         &psz,
         &pcbData);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    SHCLSIDFromString(&psz, &pclsid);
    v2 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_9394e091_a034_4f1b_b088_5b53a06c65fa, &ppv);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 56LL))(
             ppv,
             *((_QWORD *)a1 + 14),
             *((_QWORD *)a1 + 11),
             *((_QWORD *)a1 + 17));
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      13LL,
      &WPP_31733ede351c53a424ec4c935867de95_Traceguids,
      (unsigned int)v2);
  CAutoplayHandler::Release(a1);
  return 0LL;
}
