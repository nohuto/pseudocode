/*
 * XREFs of ?serialize@?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$serialize@Voutput_archive@tson@@@_tip_StartMenuInvokeTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize_metrics@Voutput_archive@tson@@@_tip_StartMenuInvokeTest@@QEAAEAEAVoutput_archive@tson@@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  __int64 v3; // rdi

  v3 = a1 + 256;
  if ( (a3 & 2) != 0 )
  {
    *((_BYTE *)a2 + 8) = 7;
    *(_QWORD *)a2 = "metrics";
    tson::output_archive::startNode(a2);
    *(_DWORD *)(a1 + 184) = (unsigned __int8)_tip_StartMenuInvokeTest::serialize_metrics<tson::output_archive>(
                                               (_BYTE *)(v3 & -(__int64)(a1 != 0)),
                                               (__int64)a2);
    tson::output_archive::finishNode(a2);
  }
  if ( (a3 & 1) != 0 )
  {
    *((_BYTE *)a2 + 8) = 4;
    *(_QWORD *)a2 = "test";
    tson::output_archive::startNode(a2);
    _tip_StartMenuInvokeTest::serialize<tson::output_archive>(v3 & -(__int64)(a1 != 0), (__int64)a2);
    tson::output_archive::finishNode(a2);
  }
}
