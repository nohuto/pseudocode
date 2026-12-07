/*
 * XREFs of ??0?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z
 * Callers:
 *     _dynamic_initializer_for__config_semanticSearchQueryMinLength__
 * Callees:
 *     ??0semanticSearchQueryMinLength_props@@QEAA@XZ
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z
 *     ?serialize_and_report@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Report_Kind@@W4output_flags@fc_tson@@PEBD2@Z
 *     __FC_Query_System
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
  System = (unsigned __int16)_FC_Query_System();
  if ( (System & 0x100) != 0 )
  {
    fc::config_target<semanticSearchQueryMinLength_props>::serialize_and_report(
      (__int64)config_semanticSearchQueryMinLength,
      0x64u,
      258,
      (__int64)"semanticSearchQueryMinLength_props",
      (__int64)"Semantic Search Query Min Length");
  }
  if ( (System & 0x600) != 0 )
  {
    fc::config_target<semanticSearchQueryMinLength_props>::load_payload(
      (__int64)config_semanticSearchQueryMinLength,
      System);
    dword_18072B5D4 = 1;
  }
  return config_semanticSearchQueryMinLength;
}
