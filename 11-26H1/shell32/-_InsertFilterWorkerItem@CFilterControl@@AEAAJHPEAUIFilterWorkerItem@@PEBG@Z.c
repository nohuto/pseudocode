/*
 * XREFs of ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x18045E5B8
 * Callers:
 *     ?_InsertFilter@CFilterControl@@AEAAJHPEBG@Z @ 0x18045E524 (-_InsertFilter@CFilterControl@@AEAAJHPEBG@Z.c)
 *     ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x18045E990 (-_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_InsertFilterWorkerItem(
        CFilterControl *this,
        int a2,
        struct IFilterWorkerItem *a3,
        const unsigned __int16 *a4)
{
  __int64 v4; // rax
  __int64 v6; // rsi
  __int64 v8; // rax
  __int64 v9; // rax
  LPVOID v10; // r14
  bool v11; // zf
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-41h] BYREF
  _DWORD v17[2]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v18[4]; // [rsp+48h] [rbp-31h] BYREF
  int v19; // [rsp+4Ch] [rbp-2Dh]
  int v20; // [rsp+50h] [rbp-29h]
  LPVOID v21; // [rsp+58h] [rbp-21h]
  int StockImageIndex; // [rsp+64h] [rbp-15h]
  __int64 v23; // [rsp+68h] [rbp-11h]
  int v24; // [rsp+A0h] [rbp+27h] BYREF
  int v25; // [rsp+A4h] [rbp+2Bh] BYREF

  v4 = *(_QWORD *)a3;
  v6 = a2;
  v24 = 0;
  (*(void (__fastcall **)(struct IFilterWorkerItem *, int *, struct IFilterWorkerItem *, const unsigned __int16 *))(v4 + 32))(
    a3,
    &v24,
    a3,
    a4);
  v8 = *(_QWORD *)a3;
  v25 = 0;
  (*(void (__fastcall **)(struct IFilterWorkerItem *, int *))(v8 + 48))(a3, &v25);
  if ( v24 || (v25 & 2) != 0 )
  {
    v9 = *(_QWORD *)a3;
    pv = 0LL;
    v15 = 0LL;
    if ( (*(int (__fastcall **)(struct IFilterWorkerItem *, GUID *, __int64 *))(v9 + 72))(
           a3,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v15) >= 0 )
    {
      v10 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v15 + 64LL))(v15, 0LL, &pv) >= 0 )
        v10 = pv;
      (*(void (**)(void))(*(_QWORD *)v15 + 16LL))();
      if ( v10 )
      {
        memset_0(v18, 0, 0x50uLL);
        v11 = (*((_BYTE *)this + 40) & 0x20) == 0;
        v17[0] = 15;
        v17[1] = v6;
        if ( v11 )
          StockImageIndex = Shell_GetStockImageIndex(SIID_STACK);
        else
          StockImageIndex = -1;
        v12 = *(_QWORD *)a3;
        v21 = v10;
        v20 = 2;
        LODWORD(v15) = 0;
        (*(void (__fastcall **)(struct IFilterWorkerItem *, __int64 *))(v12 + 40))(a3, &v15);
        v13 = *((_QWORD *)this + 8);
        v19 = v15 & 2;
        v23 = v6;
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v13 + 32LL))(v13, 1LL, 0LL, v17);
        CoTaskMemFree(pv);
      }
    }
  }
  return 0LL;
}
