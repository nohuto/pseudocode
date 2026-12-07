/*
 * XREFs of ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z
 * Callers:
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 */

unsigned __int16 *__fastcall CControlPanelTasks::_GetControlPanelName(const unsigned __int16 *a1)
{
  wchar_t *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-18h]
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = wcschr(a1, 0x5Cu);
  if ( v2 )
  {
    _AllocStringWorker<CTCoAllocPolicy>((__int64)&v7, v3, a1, v2 - a1, v6, &v7);
  }
  else
  {
    _AllocString<CTCoAllocPolicy>(v4, v3, a1, &v7);
  }
  return (unsigned __int16 *)v7;
}
