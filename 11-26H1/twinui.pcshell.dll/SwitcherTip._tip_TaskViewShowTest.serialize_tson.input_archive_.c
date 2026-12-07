/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_TaskViewShowTest@SwitcherTip@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_TaskViewShowTest@SwitcherTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$?RV?$nvp@AEA_N@tson@@V?$nvp@AEAH@1@V21@V?$nvp@AEAW4MultiTaskingViewInputType@SwitcherTip@@@1@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAH@1@1$$QEAV?$nvp@AEAW4MultiTaskingViewInputType@SwitcherTip@@@1@@Z
 */

tson::input_archive *__fastcall SwitcherTip::_tip_TaskViewShowTest::serialize<tson::input_archive>(
        __int64 a1,
        tson::input_archive *a2)
{
  __int64 v3; // [rsp+30h] [rbp-9h] BYREF
  char v4; // [rsp+38h] [rbp-1h]
  __int64 v5; // [rsp+40h] [rbp+7h]
  const char *v6; // [rsp+48h] [rbp+Fh] BYREF
  char v7; // [rsp+50h] [rbp+17h]
  __int64 v8; // [rsp+58h] [rbp+1Fh]
  const char *v9; // [rsp+60h] [rbp+27h] BYREF
  char v10; // [rsp+68h] [rbp+2Fh]
  __int64 v11; // [rsp+70h] [rbp+37h]
  const char *v12; // [rsp+78h] [rbp+3Fh] BYREF
  char v13; // [rsp+80h] [rbp+47h]
  __int64 v14; // [rsp+88h] [rbp+4Fh]

  v4 = 12;
  v7 = 12;
  v3 = (__int64)"invokeMethod";
  v10 = 15;
  v5 = a1 + 28;
  v13 = 5;
  v6 = "monitorCount";
  v8 = a1 + 24;
  v9 = "switchItemCount";
  v11 = a1 + 20;
  v12 = "shown";
  v14 = a1 + 16;
  return tson::input_archive::operator()<tson::nvp<bool &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<enum SwitcherTip::MultiTaskingViewInputType &>>(
           a2,
           (__int64)&v12,
           (__int64)&v9,
           (__int64)&v6,
           &v3);
}
