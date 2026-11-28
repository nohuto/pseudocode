/*
 * XREFs of ?_CanRecycle@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z @ 0x18023AB28
 * Callers:
 *     ?GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180018540 (-GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRibbonDeleteCommand::_CanRecycle(CRibbonDeleteCommand *this, struct IShellItemArray *a2)
{
  int Instance; // ebx
  unsigned int i; // esi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  __int64 v7; // rdi
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-38h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF

  Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v10);
  if ( Instance >= 0 )
  {
    Instance = 1;
    if ( v10 )
    {
      for ( i = 0; i < v10; ++i )
      {
        if ( Instance != 1 )
          break;
        lpVtbl = a2->lpVtbl;
        v9 = 0LL;
        Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))lpVtbl->GetItemAt)(a2, i, &v9);
        if ( Instance >= 0 )
        {
          pv = 0LL;
          v7 = v9;
          CoTaskMemFree(0LL);
          if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2147844096LL, &pv) < 0 )
          {
            v12 = 0LL;
            Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v12);
            if ( Instance >= 0 )
            {
              *(_QWORD *)SecuritySet = 0LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v12 + 24LL))(
                     v12,
                     0LL,
                     &BHID_Transfer,
                     &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
                     SecuritySet) < 0 )
              {
                Instance = 1;
              }
              else
              {
                Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *))(**(_QWORD **)SecuritySet + 32LL))(
                             *(_QWORD *)SecuritySet,
                             v9,
                             v13);
                if ( Instance >= 0 && (v13[0] & 4) != 0 )
                  Instance = 0;
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v12);
          }
          else if ( *((_QWORD *)this + 5)
                 || (Instance = SHCoCreateInstance(
                                  0LL,
                                  &CLSID_RecycleBinManager,
                                  0LL,
                                  &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
                                  (void **)this + 5),
                     Instance >= 0) )
          {
            Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 5) + 128LL))(
                         *((_QWORD *)this + 5),
                         pv) != 0;
          }
          CoTaskMemFree(pv);
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v9);
      }
    }
  }
  return (unsigned int)Instance;
}
