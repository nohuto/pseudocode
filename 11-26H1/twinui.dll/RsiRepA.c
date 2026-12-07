/*
 * XREFs of ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z
 * Callers:
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z
 * Callees:
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ
 */

char *__fastcall RsiRepA(const struct RUNNING_SHARE_INFO *a1)
{
  const wchar_t *v1; // rbx
  const char *v2; // rax

  v1 = (const wchar_t *)*((_QWORD *)a1 + 4);
  v2 = GuidRepA((const struct _GUID *)a1);
  StringCchPrintfA((wil::details *)`RsiRepA'::`2'::sz, (const char *)0x80, "%s [ \"%S\" ]", v2, v1);
  return `RsiRepA'::`2'::sz;
}
