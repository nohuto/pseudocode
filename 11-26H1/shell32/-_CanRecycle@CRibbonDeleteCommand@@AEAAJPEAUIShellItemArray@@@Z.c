/*
 * XREFs of ?_CanRecycle@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z @ 0x1801622A0
 * Callers:
 *     ?GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1801621B0 (-GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CRibbonDeleteCommand::_CanRecycle(CRibbonDeleteCommand *this, struct IShellItemArray *a2)
{
  int Instance; // ebx
  unsigned int v6; // esi
  void **ppv; // r14
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, __int64, LPVOID *); // rbx
  unsigned int v10; // [rsp+30h] [rbp-30h] BYREF
  int v11; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h] BYREF

  v10 = 0;
  Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v10);
  if ( Instance >= 0 )
  {
    Instance = 1;
    if ( v10 )
    {
      v6 = 0;
      ppv = (void **)((char *)this + 40);
      do
      {
        if ( Instance != 1 )
          break;
        v12 = 0LL;
        Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(
                     a2,
                     v6,
                     &v12);
        if ( Instance >= 0 )
        {
          pv = 0LL;
          v8 = v12;
          v9 = *(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v12 + 40LL);
          CoTaskMemFree(0LL);
          if ( v9(v8, 2147844096LL, &pv) < 0 )
          {
            v14 = 0LL;
            Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v14);
            if ( Instance >= 0 )
            {
              v13 = 0LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL))(
                     v14,
                     0LL,
                     &BHID_Transfer,
                     &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
                     &v13) < 0 )
              {
                Instance = 1;
              }
              else
              {
                v11 = 0;
                Instance = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v13 + 32LL))(v13, v12, &v11);
                if ( Instance >= 0 && (v11 & 4) != 0 )
                  Instance = 0;
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
          }
          else if ( *ppv
                 || (Instance = SHCoCreateInstance(
                                  0LL,
                                  &CLSID_RecycleBinManager,
                                  0LL,
                                  &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
                                  ppv),
                     Instance >= 0) )
          {
            Instance = (*(__int64 (__fastcall **)(void *, LPVOID))(*(_QWORD *)*ppv + 128LL))(*ppv, pv) != 0;
          }
          CoTaskMemFree(pv);
        }
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        ++v6;
      }
      while ( v6 < v10 );
    }
  }
  return (unsigned int)Instance;
}
