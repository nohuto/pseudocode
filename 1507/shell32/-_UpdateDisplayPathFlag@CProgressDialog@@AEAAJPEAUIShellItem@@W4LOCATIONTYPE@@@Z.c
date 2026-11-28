/*
 * XREFs of ?_UpdateDisplayPathFlag@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@@Z @ 0x18032C6D4
 * Callers:
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x18032BE98 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProgressDialog::_UpdateDisplayPathFlag(__int64 a1, __int64 *a2, int a3)
{
  __int64 v3; // rax
  int v7; // ebx
  __int64 v8; // rax
  _BYTE v10[8]; // [rsp+30h] [rbp-38h] BYREF
  BOOL v11[2]; // [rsp+38h] [rbp-30h] BYREF

  v3 = *a2;
  *(_QWORD *)v11 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, BOOL *))(v3 + 24))(
         a2,
         0LL,
         &BHID_Transfer,
         &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
         v11);
  if ( v7 >= 0 )
  {
    v8 = **(_QWORD **)v11;
    if ( a3 == 1 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, _BYTE *))(v8 + 32))(*(_QWORD *)v11, a2, v10);
      if ( v7 >= 0 && (v10[0] & 8) != 0 )
        *(_DWORD *)(a1 + 188) = 1;
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, _BYTE *))(v8 + 24))(*(_QWORD *)v11, a2, v10);
      if ( v7 >= 0 && (v10[0] & 1) != 0 )
        *(_DWORD *)(a1 + 192) = 1;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v11);
  return (unsigned int)v7;
}
