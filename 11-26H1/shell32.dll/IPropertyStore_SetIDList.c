/*
 * XREFs of IPropertyStore_SetIDList
 * Callers:
 *     ?_CreateProbeIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IPropertyStore_SetIDList(__int64 a1, __int64 a2, const ITEMIDLIST *a3)
{
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  UINT v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+2Ch] [rbp-1Ch]
  const ITEMIDLIST *v9; // [rsp+30h] [rbp-18h]

  v6 = 4113LL;
  v8 = 0;
  v9 = a3;
  v7 = ILGetSize(a3);
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, a2, &v6);
}
