/*
 * XREFs of ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180030818
 * Callers:
 *     ?SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180031980 (-SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x18003407C (-_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x18019CA8C (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_18019CA8C.c)
 *     ?GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18019CFF0 (-GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?_FindBranchObjectFromName@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEBGPEAV?$CCoSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@PEAPEAVFlightingBranch@23@_N@Z @ 0x18019E070 (-_FindBranchObjectFromName@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEBGPEAV-$CCoSim.c)
 *     ?GetValue@CFlightsMusRingControl@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801A2FA0 (-GetValue@CFlightsMusRingControl@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
        const WCHAR **a1,
        const WCHAR *a2,
        int a3)
{
  const WCHAR *v3; // r10
  const WCHAR *v5; // rax
  int v6; // r11d
  const WCHAR *v7; // r8
  const WCHAR *v8; // rcx

  v3 = &pszDefault;
  v5 = a1[1];
  v6 = a2 != 0LL ? a3 : 0;
  v7 = &pszDefault;
  if ( a2 )
    v7 = a2;
  if ( v5 == (const WCHAR *)-1LL )
  {
    v8 = *a1;
    if ( v8 )
    {
      do
        v5 = (const WCHAR *)((char *)v5 + 1);
      while ( v8[(_QWORD)v5] );
    }
    else
    {
      LODWORD(v5) = 0;
    }
  }
  if ( *a1 )
    v3 = *a1;
  return CompareStringOrdinal(v3, (int)v5, v7, v6, 1);
}
