/*
 * XREFs of GetIdentityItemName @ 0x180518388
 * Callers:
 *     ?_ValidateInitialLocation@CPickerController@@IEAAJXZ @ 0x18041FDF4 (-_ValidateInitialLocation@CPickerController@@IEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180518118 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetIdentityItemName(__int64 a1, __int64 a2, _QWORD *a3)
{
  int Related; // esi
  __int64 v6; // [rsp+50h] [rbp+18h]

  *a3 = 0LL;
  Related = _GetRelatedItem<IIdentityName>(a1, a2, (__int64)a3);
  if ( Related >= 0 )
  {
    Related = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v6 + 40LL))(v6, 2147844096LL, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)Related;
}
