/*
 * XREFs of IPropertyStore_SetDouble @ 0x1801EF658
 * Callers:
 *     ?RefreshUsageData@CExtensionListItem@@UEAAJXZ @ 0x1801FBAD0 (-RefreshUsageData@CExtensionListItem@@UEAAJXZ.c)
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x1801FC1AC (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     PropVariantClear_0 @ 0x18000DDCC (PropVariantClear_0.c)
 */

__int64 __fastcall IPropertyStore_SetDouble(__int64 a1, __int64 a2, double a3)
{
  unsigned int v3; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)&pvar.decVal.Lo32 = *(unsigned __int64 *)&a3;
  *(_QWORD *)&pvar.vt = 5LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)a1 + 48LL))(
         a1,
         &PKEY_AppContract_Relevance,
         &pvar);
  PropVariantClear_0(&pvar);
  return v3;
}
