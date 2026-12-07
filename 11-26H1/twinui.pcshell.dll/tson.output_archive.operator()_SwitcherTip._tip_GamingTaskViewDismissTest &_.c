/*
 * XREFs of ??$?RAEAU_tip_GamingTaskViewDismissTest@SwitcherTip@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_GamingTaskViewDismissTest@SwitcherTip@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RV?$nvp@AEA_N@tson@@V01@V01@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@00@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

tson::output_archive *__fastcall tson::output_archive::operator()<SwitcherTip::_tip_GamingTaskViewDismissTest &>(
        tson::output_archive *this,
        __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-50h] BYREF
  char v6; // [rsp+28h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  const char *v8; // [rsp+38h] [rbp-38h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  const char *v11; // [rsp+50h] [rbp-20h] BYREF
  char v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  tson::output_archive::startNode(this);
  v6 = 8;
  v5 = "timedOut";
  v9 = 9;
  v7 = a2 + 18;
  v12 = 16;
  v8 = "dismissed";
  v10 = a2 + 17;
  v11 = "dismissRequested";
  v13 = a2 + 16;
  tson::output_archive::operator()<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
    (__int64)this,
    (__int64)&v11,
    (__int64)&v8,
    (__int64)&v5);
  tson::output_archive::finishNode(this);
  return this;
}
