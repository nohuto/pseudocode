/*
 * XREFs of ??$ActivateInstance@UIProcessStartMenuEvent@ContentManagement@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIProcessStartMenuEvent@ContentManagement@@@Z @ 0x1801E54D4
 * Callers:
 *     ?DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ @ 0x1801E6EC0 (-DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<ContentManagement::IProcessStartMenuEvent>(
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
    v4 = *(_QWORD *)&GUID_c133af56_71bc_4a53_8020_2af3cc1ba2f5.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_c133af56_71bc_4a53_8020_2af3cc1ba2f5.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v4 = *(_QWORD *)GUID_c133af56_71bc_4a53_8020_2af3cc1ba2f5.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v4 )
    {
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v6)(
             v6,
             &GUID_c133af56_71bc_4a53_8020_2af3cc1ba2f5,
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
