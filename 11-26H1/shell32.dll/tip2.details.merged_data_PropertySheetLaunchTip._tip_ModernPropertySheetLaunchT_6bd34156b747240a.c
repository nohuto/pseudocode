/*
 * XREFs of ?serialize@?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXG@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  const char *v8; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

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
    v9 = 8;
    v8 = "launchHr";
    v6 = a1 + 272;
    if ( !a1 )
    {
      v6 = 16LL;
    }
    v10 = v6;
    tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64 *)&v8);
    *((_BYTE *)a2 + 8) = 11;
    *(_QWORD *)a2 = "managerType";
    v7 = a1 + 276;
    if ( !a1 )
    {
      v7 = 20LL;
    }
    tson::output_archive::saveValue((tson::write_buffer **)a2, *(_WORD *)v7);
    tson::output_archive::finishNode(a2);
  }
}
