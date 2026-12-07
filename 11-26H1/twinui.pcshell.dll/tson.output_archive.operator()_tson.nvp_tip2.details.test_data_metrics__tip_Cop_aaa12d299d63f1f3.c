/*
 * XREFs of ??$?RV?$nvp@AEAU?$test_data_metrics@U_tip_CopilotKeyUnmappedFlowTest@@@details@tip2@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU?$test_data_metrics@U_tip_CopilotKeyUnmappedFlowTest@@@details@tip2@@@1@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$serialize_helper@Voutput_archive@tson@@@_tip_CopilotKeyUnmappedFlowTest@@AEAAXAEAVoutput_archive@tson@@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<tip2::details::test_data_metrics<_tip_CopilotKeyUnmappedFlowTest> &>>(
        tson::output_archive *this,
        __int64 a2)
{
  char v2; // r8
  __int64 v4; // rdi
  __int64 v5; // rbx

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  v5 = *(_QWORD *)v4;
  _tip_CopilotKeyUnmappedFlowTest::serialize_helper<tson::output_archive>(*(_QWORD *)v4, (__int64)this);
  **(_DWORD **)(v4 + 8) = *(_BYTE *)(v5 + 16) != 0;
  tson::output_archive::finishNode(this);
  return this;
}
