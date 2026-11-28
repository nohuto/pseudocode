/*
 * XREFs of IPropertyStore_SetDouble @ 0x180519F98
 * Callers:
 *     ?RefreshUsageData@CExtensionListItem@@UEAAJXZ @ 0x18053E990 (-RefreshUsageData@CExtensionListItem@@UEAAJXZ.c)
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x18053EEAC (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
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
