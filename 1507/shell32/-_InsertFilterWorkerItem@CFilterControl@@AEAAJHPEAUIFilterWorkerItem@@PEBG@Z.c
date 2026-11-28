/*
 * XREFs of ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x1802B552C
 * Callers:
 *     ?_InsertFilter@CFilterControl@@AEAAJHPEBG@Z @ 0x1802B5480 (-_InsertFilter@CFilterControl@@AEAAJHPEBG@Z.c)
 *     ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B5950 (-_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180041B60 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CFilterControl::_InsertFilterWorkerItem(
        CFilterControl *this,
        int a2,
        struct IFilterWorkerItem *a3,
        const unsigned __int16 *a4)
{
  __int64 v6; // r15
  __int64 v7; // rax
  LPVOID v8; // r12
  bool v9; // zf
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v13; // [rsp+20h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-51h] BYREF
  int v15; // [rsp+30h] [rbp-49h] BYREF
  _DWORD v16[5]; // [rsp+34h] [rbp-45h] BYREF
  LPVOID v17; // [rsp+48h] [rbp-31h]
  int StockImageIndex; // [rsp+54h] [rbp-25h]
  __int64 v19; // [rsp+58h] [rbp-21h]
  int v20; // [rsp+90h] [rbp+17h] BYREF
  _BYTE v21[4]; // [rsp+94h] [rbp+1Bh] BYREF

  v6 = a2;
  (*(void (__fastcall **)(struct IFilterWorkerItem *, int *, struct IFilterWorkerItem *, const unsigned __int16 *))(*(_QWORD *)a3 + 32LL))(
    a3,
    &v20,
    a3,
    a4);
  (*(void (__fastcall **)(struct IFilterWorkerItem *, _BYTE *))(*(_QWORD *)a3 + 48LL))(a3, v21);
  if ( v20 || (v21[0] & 2) != 0 )
  {
    v7 = *(_QWORD *)a3;
    pv = 0LL;
    if ( (*(int (__fastcall **)(struct IFilterWorkerItem *, GUID *, __int64 *))(v7 + 72))(
           a3,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v13) >= 0 )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v13 + 64LL))(v13, 0LL, &pv) >= 0 )
        v8 = pv;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      if ( v8 )
      {
        memset_0(v16, 0, 0x54uLL);
        v9 = (*((_BYTE *)this + 40) & 0x20) == 0;
        v15 = 15;
        v16[0] = v6;
        if ( v9 )
          StockImageIndex = Shell_GetStockImageIndex(SIID_STACK);
        else
          StockImageIndex = -1;
        v10 = *(_QWORD *)a3;
        v17 = v8;
        v16[3] = 2;
        (*(void (__fastcall **)(struct IFilterWorkerItem *, __int64 *))(v10 + 40))(a3, &v13);
        v11 = *((_QWORD *)this + 8);
        v16[2] = v13 & 2;
        v19 = v6;
        (*(void (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v11 + 32LL))(v11, 1LL, 0LL, &v15);
        CoTaskMemFree(pv);
      }
    }
  }
  return 0LL;
}
