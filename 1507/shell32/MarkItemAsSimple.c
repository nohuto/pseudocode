/*
 * XREFs of MarkItemAsSimple @ 0x180046008
 * Callers:
 *     SHCreateOriginalItemBindCtx @ 0x1800466B4 (SHCreateOriginalItemBindCtx.c)
 *     ?_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180401F10 (-_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall MarkItemAsSimple(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  int v1; // esi
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v1 = (**a1)(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v5);
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v5 + 64LL))(
           v5,
           4LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v4);
    if ( v1 >= 0 )
    {
      pvar.vt = 11;
      pvar.iVal = -1;
      v1 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v4 + 48LL))(
             v4,
             &PKEY_IsSimpleItem,
             &pvar);
      PropVariantClear(&pvar);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v1;
}
