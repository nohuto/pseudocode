/*
 * XREFs of IPropertyStore_SetUInt64 @ 0x18053A554
 * Callers:
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FFE50 (-CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEA.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IPropertyStore_SetUInt64(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  v4[2] = 0LL;
  v4[0] = 21LL;
  v4[1] = a3;
  return (*(__int64 (__fastcall **)(__int64, void *, _QWORD *))(*(_QWORD *)a1 + 48LL))(a1, &PKEY_Launcher_Order, v4);
}
