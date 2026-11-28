/*
 * XREFs of ?EnumAssocInfo@CFTAssocStore@@UEAAJKPEBGKPEAPEAUIEnumAssocInfo@@@Z @ 0x180407D90
 * Callers:
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x18047E5FC (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFTAssocStore::EnumAssocInfo(
        CFTAssocStore *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct IEnumAssocInfo **a5)
{
  struct IEnumAssocInfo *v8; // rdi

  v8 = (struct IEnumAssocInfo *)DirectUI::HAllocAndZero((DirectUI *)0x228);
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = &CFTEnumAssocInfo::`vftable';
  }
  else
  {
    v8 = 0LL;
  }
  *a5 = v8;
  if ( v8 )
    (*(void (__fastcall **)(struct IEnumAssocInfo *, _QWORD, const unsigned __int16 *, _QWORD))(*(_QWORD *)v8 + 24LL))(
      v8,
      a2,
      a3,
      a4);
  return *a5 == 0LL ? 0x8007000E : 0;
}
