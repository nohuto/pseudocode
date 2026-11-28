/*
 * XREFs of ?init_once_static@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@KAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x18034D840
 * Callers:
 *     <none>
 * Callees:
 *     __FC_Query_System @ 0x1801F7990 (__FC_Query_System.c)
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z @ 0x18034D8C4 (-load_payload@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags.c)
 */

__int64 __fastcall fc::config_target<semanticSearchQueryMinLength_props>::init_once_static(
        PINIT_ONCE a1,
        _DWORD *a2,
        PVOID *a3)
{
  __int64 result; // rax

  a2[42] = GetCurrentThreadId();
  _FC_Query_System();
  fc::config_target<semanticSearchQueryMinLength_props>::load_payload((int)a2);
  result = 1LL;
  a2[42] = 0;
  return result;
}
