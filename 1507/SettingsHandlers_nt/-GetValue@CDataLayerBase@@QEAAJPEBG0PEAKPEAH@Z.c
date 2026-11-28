/*
 * XREFs of ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x180006A60
 * Callers:
 *     ?LoadDatalayerDll@CDataLayerBase@@IEAAXXZ @ 0x180006B20 (-LoadDatalayerDll@CDataLayerBase@@IEAAXXZ.c)
 *     ?IsExclusionEnabled@CDataLayerBase@@QEAAEXZ @ 0x1801E2250 (-IsExclusionEnabled@CDataLayerBase@@QEAAEXZ.c)
 *     ?GetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801E3BC0 (-GetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801E3D70 (-GetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801E3F20 (-GetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CDataLayerBase::GetValue(
        CDataLayerBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int *a4,
        int *a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CDataLayerBase *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = this;
  if ( !(_DWORD)qword_180375380 )
    return 1LL;
  v7 = qword_180375338(a2);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x96,
      (unsigned int)"Shell\\SystemSettingsThreshold\\inc\\WindowsDefenderDataLayer.h",
      (const char *)(unsigned int)v7,
      v10);
  }
  else
  {
    LODWORD(v12) = 0;
    qword_180375348(a3, a4, &v12);
    *a5 = (unsigned int)((_DWORD)v12 - 3) > 1;
    qword_180375340(qword_180375340);
  }
  return v8;
}
