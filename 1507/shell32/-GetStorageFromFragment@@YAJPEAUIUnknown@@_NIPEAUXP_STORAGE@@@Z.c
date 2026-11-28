/*
 * XREFs of ?GetStorageFromFragment@@YAJPEAUIUnknown@@_NIPEAUXP_STORAGE@@@Z @ 0x1804C8520
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x18004B988 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetStorageFromFragment(struct IUnknown *a1, __int64 a2, int a3, struct XP_STORAGE *a4)
{
  int v6; // esi
  struct IUnknownVtbl *lpVtbl; // rax
  IUnknown *v9; // [rsp+20h] [rbp-30h] BYREF
  IUnknown *v10; // [rsp+28h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF

  *(_QWORD *)a4 = 0LL;
  *((_QWORD *)a4 + 1) = 0LL;
  *((_QWORD *)a4 + 2) = 0LL;
  if ( a3 )
  {
    return (unsigned int)-2147319765;
  }
  else
  {
    v12 = 0LL;
    v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b,
           &v12);
    if ( v6 >= 0 )
    {
      punk = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v12 + 24LL))(
             v12,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &punk);
      if ( v6 >= 0 )
      {
        v10 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v12 + 24LL))(
               v12,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               &v10);
        if ( v6 >= 0 )
        {
          lpVtbl = a1->lpVtbl;
          v9 = 0LL;
          v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))lpVtbl->QueryInterface)(
                 a1,
                 &GUID_a78b1ef8_6c64_4b40_8e14_1bb317a3b95c,
                 &v9);
          if ( v6 >= 0 )
          {
            IUnknown_Set((IUnknown **)a4, punk);
            IUnknown_Set((IUnknown **)a4 + 1, v10);
            IUnknown_Set((IUnknown **)a4 + 2, v9);
          }
          if ( v9 )
            ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
      }
      ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>((volatile signed __int32 **)&punk);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  }
  return (unsigned int)v6;
}
