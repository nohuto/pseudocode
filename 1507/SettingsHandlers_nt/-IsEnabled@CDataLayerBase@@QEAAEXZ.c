/*
 * XREFs of ?IsEnabled@CDataLayerBase@@QEAAEXZ @ 0x1801E220C
 * Callers:
 *     ?IsExclusionEnabled@CDataLayerBase@@QEAAEXZ @ 0x1801E2250 (-IsExclusionEnabled@CDataLayerBase@@QEAAEXZ.c)
 *     ?GetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801E3BC0 (-GetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801E3D70 (-GetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801E3F20 (-GetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

bool __fastcall CDataLayerBase::IsEnabled(CDataLayerBase *this)
{
  char v1; // di

  v1 = 0;
  if ( HIDWORD(qword_180375380) )
    return (unsigned int)qword_180375378(qword_180375378) != 0;
  return v1;
}
