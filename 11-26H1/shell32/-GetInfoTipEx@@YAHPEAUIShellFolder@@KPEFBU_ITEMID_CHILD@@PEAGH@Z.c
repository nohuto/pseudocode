/*
 * XREFs of ?GetInfoTipEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x18053A808
 * Callers:
 *     ?v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z @ 0x18056E3E0 (-v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetInfoTipEx(
        struct IShellFolder *a1,
        __int64 a2,
        const struct _ITEMID_CHILD *a3,
        unsigned __int16 *a4,
        int a5)
{
  unsigned int v5; // ebx
  _QWORD v8[3]; // [rsp+40h] [rbp-18h] BYREF
  const struct _ITEMID_CHILD *v9; // [rsp+70h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+20h] BYREF

  v9 = a3;
  v5 = 0;
  *a4 = 0;
  if ( a3 )
  {
    v8[0] = 0LL;
    if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, _QWORD *))a1->lpVtbl->GetUIObjectOf)(
           a1,
           0LL,
           1LL,
           &v9,
           &GUID_00021500_0000_0000_c000_000000000046,
           0LL,
           v8) >= 0 )
    {
      pv = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, LPVOID *))(*(_QWORD *)v8[0] + 24LL))(v8[0], 0LL, &pv);
      if ( pv )
      {
        v5 = 1;
        StringCchCopyW(a4, a5, (unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8[0] + 16LL))(v8[0]);
    }
  }
  return v5;
}
