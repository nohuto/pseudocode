/*
 * XREFs of ?GetSettingsCollection@CExclusionsList@DataModel@SystemSettings@@MEAAJXZ @ 0x1801E1A10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CExclusionsList::GetSettingsCollection(
        SystemSettings::DataModel::CExclusionsList *this)
{
  if ( !*((_BYTE *)this + 224) )
    (*(void (__fastcall **)(SystemSettings::DataModel::CExclusionsList *, SystemSettings::DataModel::CExclusionsList *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  return 0LL;
}
