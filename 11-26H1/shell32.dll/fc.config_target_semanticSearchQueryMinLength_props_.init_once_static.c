/*
 * XREFs of ?init_once_static@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@KAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z
 *     __FC_Query_System
 */

__int64 __fastcall fc::config_target<semanticSearchQueryMinLength_props>::init_once_static(
        PINIT_ONCE InitOnce,
        _DWORD *Parameter,
        PVOID *Context)
{
  __int16 System; // ax
  __int64 result; // rax

  Parameter[42] = GetCurrentThreadId();
  System = (unsigned __int16)_FC_Query_System();
  fc::config_target<semanticSearchQueryMinLength_props>::load_payload((__int64)Parameter, System);
  result = 1LL;
  Parameter[42] = 0;
  return result;
}
