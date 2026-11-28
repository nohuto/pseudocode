/*
 * XREFs of RtlULongLongAdd @ 0x18005457C
 * Callers:
 *     ?isIndustrySku@?A0x539c20e3@@YA_NXZ @ 0x180054608 (-isIndustrySku@-A0x539c20e3@@YA_NXZ.c)
 *     ?s_IsShowRunAsDifferentUserInStartPolicyAllowed@CTileContextMenuProvider@@CA_NXZ @ 0x1802AA344 (-s_IsShowRunAsDifferentUserInStartPolicyAllowed@CTileContextMenuProvider@@CA_NXZ.c)
 *     ?IsSLSAllowMultipleSessionsSet@@YAHXZ @ 0x180307828 (-IsSLSAllowMultipleSessionsSet@@YAHXZ.c)
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x180426508 (-IsPickerRestricted@CFilePickerController@@AEAA_NXZ.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1804A81EC (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?IsClientLoginExperienceAllowed@@YA_NXZ @ 0x180523F80 (-IsClientLoginExperienceAllowed@@YA_NXZ.c)
 *     SPCallQueryRow @ 0x180537C5C (SPCallQueryRow.c)
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18054A4BC (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlULongLongAdd(unsigned __int64 a1, __int64 a2, _QWORD *a3)
{
  if ( a1 + a2 < a1 )
  {
    *a3 = -1LL;
    return 3221225621LL;
  }
  else
  {
    *a3 = a1 + a2;
    return 0LL;
  }
}
