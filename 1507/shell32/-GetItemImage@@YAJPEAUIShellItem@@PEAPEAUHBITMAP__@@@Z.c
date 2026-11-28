/*
 * XREFs of ?GetItemImage@@YAJPEAUIShellItem@@PEAPEAUHBITMAP__@@@Z @ 0x18044B45C
 * Callers:
 *     ?_SetItemImage@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x180341A74 (-_SetItemImage@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetItemImage(struct IShellItem *a1, HBITMAP *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v4; // ebx
  __int64 v6; // [rsp+28h] [rbp-18h] BYREF
  __int64 v7; // [rsp+30h] [rbp-10h] BYREF

  lpVtbl = a1->lpVtbl;
  v6 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_e53665fd_f62d_4d9c_8a42_e1166e1dfc3a,
         &v6);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(
           v6,
           0x4000000040LL,
           8LL,
           &v7) >= 0
      || (v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(
                 v6,
                 0x4000000040LL,
                 4LL,
                 &v7),
          v4 >= 0) )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, HBITMAP *))(*(_QWORD *)v7 + 56LL))(v7, a2);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  return (unsigned int)v4;
}
