/*
 * XREFs of ?serialize@?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  __int64 v6; // r8
  __int64 v7; // r9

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
    tson::output_archive::startNode(a2);
    *((_BYTE *)a2 + 8) = 6;
    *(_QWORD *)a2 = "status";
    v7 = a1 + 272;
    if ( !a1 )
    {
      v7 = 16LL;
    }
    tson::output_archive::write_value<unsigned long>((tson::write_buffer **)a2, *(_DWORD *)v7 == 0, v6, *(_DWORD *)v7);
    tson::output_archive::finishNode(a2);
  }
}
