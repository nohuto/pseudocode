/*
 * XREFs of ??$ActivateInstance@U?$IVectorView@PEAVCharacterGrouping@Collation@Globalization@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAU?$IVectorView@PEAVCharacterGrouping@Collation@Globalization@Windows@@@Collections@01@@Z @ 0x1802C9450
 * Callers:
 *     ?_GenerateNameTiles@CPickerSummaryViewProvider@@AEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802CA624 (-_GenerateNameTiles@CPickerSummaryViewProvider@@AEAAJPEAV-$CCoSimpleArray@PEAVElement@DirectUI@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IVectorView<Windows::Globalization::Collation::CharacterGrouping *>>(
        __int64 a1,
        _QWORD *a2)
{
  int v3; // esi
  __int64 v4; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = RoActivateInstance(a1, &v6);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)&GUID_f7cf5a4a_2b7a_5bc9_a0c4_9dce07ff61c9.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_f7cf5a4a_2b7a_5bc9_a0c4_9dce07ff61c9.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v4 = *(_QWORD *)GUID_f7cf5a4a_2b7a_5bc9_a0c4_9dce07ff61c9.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v4 )
    {
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v6)(
             v6,
             &GUID_f7cf5a4a_2b7a_5bc9_a0c4_9dce07ff61c9,
             a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  return (unsigned int)v3;
}
