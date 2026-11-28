/*
 * XREFs of ??$ActivateInstance@UIProcessCreativeEvent@ContentManagement@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIProcessCreativeEvent@ContentManagement@@@Z @ 0x1804AE314
 * Callers:
 *     _lambda_f26ad50ab25846536a6fd55457256d94_::operator() @ 0x1804AE90C (_lambda_f26ad50ab25846536a6fd55457256d94_--operator().c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<ContentManagement::IProcessCreativeEvent>(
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
    v4 = *(_QWORD *)&GUID_93693da2_ede6_456e_a82d_c215a10d97ba.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_93693da2_ede6_456e_a82d_c215a10d97ba.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v4 = *(_QWORD *)GUID_93693da2_ede6_456e_a82d_c215a10d97ba.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v4 )
    {
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v6)(
             v6,
             &GUID_93693da2_ede6_456e_a82d_c215a10d97ba,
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
