/*
 * XREFs of ??$ActivateInstance@UICharacterGroupings@Collation@Globalization@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUICharacterGroupings@Collation@Globalization@1@@Z @ 0x1802B8EA4
 * Callers:
 *     ?_GetCharacterGrouping@CGroupShaper@GridGrouping@@AEAAJPEAPEAUICharacterGroupings@Collation@Globalization@Windows@@@Z @ 0x1802BAD84 (-_GetCharacterGrouping@CGroupShaper@GridGrouping@@AEAAJPEAPEAUICharacterGroupings@Collation@Glob.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Windows::Globalization::Collation::ICharacterGroupings>(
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
    v4 = *(_QWORD *)&GUID_b8d20a75_d4cf_4055_80e5_ce169c226496.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_b8d20a75_d4cf_4055_80e5_ce169c226496.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v4 = *(_QWORD *)GUID_b8d20a75_d4cf_4055_80e5_ce169c226496.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v4 )
    {
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v6)(
             v6,
             &GUID_b8d20a75_d4cf_4055_80e5_ce169c226496,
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
