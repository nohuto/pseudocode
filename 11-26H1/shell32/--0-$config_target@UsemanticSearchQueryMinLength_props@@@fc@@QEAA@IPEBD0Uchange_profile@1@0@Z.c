/*
 * XREFs of ??0?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z @ 0x1801F7894
 * Callers:
 *     _dynamic_initializer_for__config_semanticSearchQueryMinLength__ @ 0x18000B7C0 (_dynamic_initializer_for__config_semanticSearchQueryMinLength__.c)
 * Callees:
 *     __FC_Query_System @ 0x1801F7990 (__FC_Query_System.c)
 *     ??0semanticSearchQueryMinLength_props@@QEAA@XZ @ 0x1801F79DC (--0semanticSearchQueryMinLength_props@@QEAA@XZ.c)
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z @ 0x18034D8C4 (-load_payload@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags.c)
 *     ?serialize_and_report@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Report_Kind@@W4output_flags@fc_tson@@PEBD2@Z @ 0x18034E4F4 (-serialize_and_report@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Repo.c)
 */

_QWORD *__fastcall fc::config_target<semanticSearchQueryMinLength_props>::config_target<semanticSearchQueryMinLength_props>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int16 System; // bx

  semanticSearchQueryMinLength_props::semanticSearchQueryMinLength_props((semanticSearchQueryMinLength_props *)config_semanticSearchQueryMinLength);
  dword_18072B5C0 = 60472157;
  config_semanticSearchQueryMinLength[0] = &fc::config_target<semanticSearchQueryMinLength_props>::`vftable';
  word_18072B5C4 = HIWORD(a5);
  byte_18072B5C6 = a5;
  qword_18072B5C8 = (__int64)"config_semanticSearchQueryMinLength_t";
  word_18072B5D0 = 0;
  byte_18072B5D2 = 0;
  dword_18072B5D4 = 0;
  dword_18072B5D8 = 0;
  xmmword_18072B5E0 = 0LL;
  xmmword_18072B5F0 = 0LL;
  dword_18072B600 = -1;
  dword_18072B604 = 0;
  System = _FC_Query_System();
  if ( (System & 0x100) != 0 )
    fc::config_target<semanticSearchQueryMinLength_props>::serialize_and_report(
      (unsigned int)config_semanticSearchQueryMinLength,
      100,
      258,
      (unsigned int)"semanticSearchQueryMinLength_props",
      (__int64)"Semantic Search Query Min Length");
  if ( (System & 0x600) != 0 )
  {
    fc::config_target<semanticSearchQueryMinLength_props>::load_payload((int)config_semanticSearchQueryMinLength);
    dword_18072B5D4 = 1;
  }
  return config_semanticSearchQueryMinLength;
}
