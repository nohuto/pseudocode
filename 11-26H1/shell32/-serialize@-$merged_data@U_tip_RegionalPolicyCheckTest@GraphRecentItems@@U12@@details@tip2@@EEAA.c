/*
 * XREFs of ?serialize@?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804DAF40
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800DC2E8 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800DCDD0 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$process@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@output_archive@tson@@AEAAXAEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@Z @ 0x1804D963C (--$process@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@output_archive@tson@@AEAAXAEAU_ti.c)
 */

void __fastcall tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  if ( (a3 & 2) != 0 )
  {
    *((_BYTE *)a2 + 8) = 7;
    *(_QWORD *)a2 = "metrics";
    tson::output_archive::startNode(a2);
    *(_DWORD *)(a1 + 184) = 0;
    tson::output_archive::finishNode(a2);
  }
  if ( (a3 & 1) != 0 )
  {
    *((_BYTE *)a2 + 8) = 4;
    *(_QWORD *)a2 = "test";
    tson::output_archive::process<GraphRecentItems::_tip_RegionalPolicyCheckTest &>(
      a2,
      (a1 + 256) & -(__int64)(a1 != 0));
  }
}
