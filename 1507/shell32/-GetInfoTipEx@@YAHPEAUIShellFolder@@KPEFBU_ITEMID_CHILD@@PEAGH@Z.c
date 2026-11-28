/*
 * XREFs of ?GetInfoTipEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1804E8F54
 * Callers:
 *     ?v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z @ 0x18054F3B0 (-v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetInfoTipEx(struct IShellFolder *a1, __int64 a2, const struct _ITEMID_CHILD *a3, char *a4, int a5)
{
  unsigned int v5; // esi
  _QWORD v8[5]; // [rsp+40h] [rbp-28h] BYREF
  const struct _ITEMID_CHILD *v9; // [rsp+80h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+20h] BYREF

  v9 = a3;
  v5 = 0;
  *(_WORD *)a4 = 0;
  if ( a3
    && ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, _QWORD *))a1->lpVtbl->GetUIObjectOf)(
         a1,
         0LL,
         1LL,
         &v9,
         &GUID_00021500_0000_0000_c000_000000000046,
         0LL,
         v8) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, LPVOID *))(*(_QWORD *)v8[0] + 24LL))(v8[0], 0LL, &pv);
    if ( pv )
    {
      v5 = 1;
      StringCchCopyW(a4, a5, (char *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8[0] + 16LL))(v8[0]);
  }
  return v5;
}
