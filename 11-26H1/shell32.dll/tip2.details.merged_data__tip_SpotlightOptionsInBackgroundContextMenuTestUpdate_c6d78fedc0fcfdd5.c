/*
 * XREFs of ?serialize@?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$process@AEAU_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@@output_archive@tson@@AEAAXAEAU_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>::serialize(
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
    tson::output_archive::process<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated &>(
      a2,
      (a1 + 256) & -(__int64)(a1 != 0));
  }
}
