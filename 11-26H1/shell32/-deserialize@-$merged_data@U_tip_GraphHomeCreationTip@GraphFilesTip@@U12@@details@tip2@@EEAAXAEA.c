/*
 * XREFs of ?deserialize@?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1803B9E30
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x1800FBDAC (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x1800FC0F4 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x1800FC228 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x1800FC274 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 */

void __fastcall tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>::deserialize(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rsi
  int v5; // ebx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  *(_BYTE *)(a2 + 24) = 6;
  v4 = a1 + 272;
  if ( !a1 )
    v4 = 16LL;
  v5 = 0;
  *(_QWORD *)(a2 + 16) = "status";
  v6 = 0;
  if ( tson::input_archive::search((tson::input_archive *)a2) )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v6, 4uLL);
    v5 = v6;
  }
  *(_DWORD *)v4 = v5;
  tson::input_archive::finishNode((tson::input_archive *)a2);
}
