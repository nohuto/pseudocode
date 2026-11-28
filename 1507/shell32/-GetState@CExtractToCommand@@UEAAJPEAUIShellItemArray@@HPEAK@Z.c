/*
 * XREFs of ?GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804A3BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsCopyMoveToAllowed@@YAJPEAUIShellItemArray@@H_NPEAK@Z @ 0x180018EF4 (-_IsCopyMoveToAllowed@@YAJPEAUIShellItemArray@@H_NPEAK@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IUnknown_QueryCurrentView @ 0x18009443C (IUnknown_QueryCurrentView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CExtractToCommand::GetState(
        CExtractToCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int IsCopyMoveToAllowed; // r14d
  HKEY v7; // rcx
  HKEY hkey; // [rsp+40h] [rbp-40h] BYREF
  __int64 v10; // [rsp+48h] [rbp-38h] BYREF
  int pvData; // [rsp+50h] [rbp-30h] BYREF
  void *v12; // [rsp+58h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v14[16]; // [rsp+68h] [rbp-18h] BYREF

  IsCopyMoveToAllowed = _IsCopyMoveToAllowed(a2, (__int64)a2, *((_BYTE *)this + 12), a4);
  if ( IsCopyMoveToAllowed >= 0 && (*(_BYTE *)a4 & 3) == 0 )
  {
    v12 = 0LL;
    *a4 = 1;
    if ( (int)IUnknown_QueryCurrentView(*((IUnknown **)this - 1), &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v12) >= 0 )
    {
      v10 = 0LL;
      if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v12 + 40LL))(
             v12,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v10) >= 0
        && (int)IUnknown_GetClassID(v10, v14) >= 0 )
      {
        hkey = 0LL;
        if ( (int)SHRegGetCLSIDKey(v14, L"tabsets", 0LL, 0LL, 1, &hkey) >= 0 )
        {
          pcbData = 4;
          if ( !RegGetValueW(hkey, 0LL, L"location", 0x20019u, 0LL, &pvData, &pcbData) && pvData == 257 )
            *a4 = 0;
        }
        v7 = hkey;
        hkey = 0LL;
        if ( v7 )
          RegCloseKey(v7);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  }
  return (unsigned int)IsCopyMoveToAllowed;
}
