/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_GamingTaskViewShowTest@SwitcherTip@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEAH@output_archive@tson@@QEAAAEAV01@AEAH@Z
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00@Z
 */

char __fastcall SwitcherTip::_tip_GamingTaskViewShowTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-29h] BYREF
  char v6; // [rsp+28h] [rbp-21h]
  __int64 v7; // [rsp+30h] [rbp-19h]
  const char *v8; // [rsp+38h] [rbp-11h] BYREF
  char v9; // [rsp+40h] [rbp-9h]
  __int64 v10; // [rsp+48h] [rbp-1h]
  const char *v11; // [rsp+50h] [rbp+7h] BYREF
  char v12; // [rsp+58h] [rbp+Fh]
  __int64 v13; // [rsp+60h] [rbp+17h]
  const char *v14; // [rsp+68h] [rbp+1Fh] BYREF
  char v15; // [rsp+70h] [rbp+27h]
  __int64 v16; // [rsp+78h] [rbp+2Fh]
  const char *v17; // [rsp+80h] [rbp+37h] BYREF
  char v18; // [rsp+88h] [rbp+3Fh]
  __int64 v19; // [rsp+90h] [rbp+47h]

  v12 = 8;
  v15 = 17;
  v11 = "timedOut";
  v18 = 17;
  v13 = a1 + 26;
  v9 = 9;
  v14 = "showRequestQueued";
  v16 = a1 + 25;
  v17 = "conversationReady";
  v19 = a1 + 24;
  v8 = "cancelled";
  v10 = a1 + 17;
  v5 = "shown";
  v7 = a1 + 16;
  v6 = 5;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v5);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v8);
  *(_BYTE *)(a2 + 8) = 15;
  *(_QWORD *)a2 = "switchItemCount";
  tson::output_archive::operator()<int &>(a2, (_DWORD *)(a1 + 20));
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v17,
           (__int64)&v14,
           (__int64)&v11);
}
