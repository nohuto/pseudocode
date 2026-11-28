/*
 * XREFs of ?serialize@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_tson@@W4output_flags@4@IPEBD2@Z @ 0x18034E090
 * Callers:
 *     ?serialize_and_report@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Report_Kind@@W4output_flags@fc_tson@@PEBD2@Z @ 0x18034E4F4 (-serialize_and_report@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Repo.c)
 * Callees:
 *     ??0output_archive@fc_tson@@QEAA@AEAVwrite_buffer@1@EW4output_flags@1@I@Z @ 0x1802A5FE4 (--0output_archive@fc_tson@@QEAA@AEAVwrite_buffer@1@EW4output_flags@1@I@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$?RV?$nvpd@Userialize_config_proxy@details@fc@@@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@$$QEAV?$nvpd@Userialize_config_proxy@details@fc@@@1@@Z @ 0x1802D9624 (--$-RV-$nvpd@Userialize_config_proxy@details@fc@@@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@$.c)
 *     ??$make_nvpd@Userialize_config_proxy@details@fc@@@fc_tson@@YA?AV?$nvpd@Userialize_config_proxy@details@fc@@@0@PEBD$$QEAUserialize_config_proxy@details@fc@@00W4nvpd_flags@0@@Z @ 0x1802D9FB0 (--$make_nvpd@Userialize_config_proxy@details@fc@@@fc_tson@@YA-AV-$nvpd@Userialize_config_proxy@d.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1802E2860 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?change_time_letter@details@fc@@YADW4change_time@2@@Z @ 0x1802E40E8 (-change_time_letter@details@fc@@YADW4change_time@2@@Z.c)
 *     ?finish@output_archive@fc_tson@@QEAAJXZ @ 0x1802E4418 (-finish@output_archive@fc_tson@@QEAAJXZ.c)
 *     strncmp_0 @ 0x1805CBA50 (strncmp_0.c)
 */

__int64 __fastcall fc::config_target<semanticSearchQueryMinLength_props>::serialize(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int v9; // r8d
  const char *v10; // r9
  char v11; // r8
  __int64 v12; // rax
  int v14; // [rsp+20h] [rbp-288h]
  int v15; // [rsp+20h] [rbp-288h]
  __int64 v16; // [rsp+40h] [rbp-268h] BYREF
  _BYTE v17[88]; // [rsp+48h] [rbp-260h] BYREF
  char v18[208]; // [rsp+A0h] [rbp-208h] BYREF
  char v19[256]; // [rsp+170h] [rbp-138h] BYREF

  if ( *(_QWORD *)(a1 + 152) )
    strncmp_0(*(const char **)(a1 + 152), "config_", 7uLL);
  v14 = fc::details::change_time_letter(*(_BYTE *)(a1 + 150));
  StringCchPrintfA(v19, 0x100uLL, "fc_%d_%c%d_%s", *(_DWORD *)(a1 + 144), v14, v9, v10);
  fc_tson::output_archive::output_archive((__int64)v18, a2, v11, a3 | 9, v15);
  v16 = a1;
  v12 = fc_tson::make_nvpd<fc::details::serialize_config_proxy>((__int64)v17, (__int64)v19, &v16, a6, a5);
  fc_tson::output_archive::operator()<fc_tson::nvpd<fc::details::serialize_config_proxy>>(
    (fc_tson::output_archive *)v18,
    v12);
  return fc_tson::output_archive::finish((fc_tson::output_archive *)v18);
}
