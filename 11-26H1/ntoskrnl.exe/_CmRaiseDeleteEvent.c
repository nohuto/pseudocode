/*
 * XREFs of _CmRaiseDeleteEvent
 * Callers:
 *     _CmDeleteDeviceContainerWorker
 *     _CmDeleteDeviceInterfaceWorker
 *     _CmDeleteDevicePanelWorker
 *     _CmDeleteDeviceWorker
 *     _CmDeleteInstallerClassWorker
 *     _CmDeleteInterfaceClassWorker
 * Callees:
 *     _CmMapCmObjectTypeToPnpObjectType
 *     _guard_dispatch_icall_no_overrides
 *     _PnpObjectRaiseDeleteEvent
 */

__int64 __fastcall CmRaiseDeleteEvent(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // eax
  __int64 v7; // rdx
  __int64 result; // rax
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  v9 = 0LL;
  v6 = CmMapCmObjectTypeToPnpObjectType(a3);
  PnpObjectRaiseDeleteEvent(a1, v7, v6);
  result = *(_QWORD *)(a1 + 512);
  if ( result )
  {
    *(_QWORD *)&v9 = 0LL;
    return guard_dispatch_icall_no_overrides(a1, a2, a3, 3LL, &v9);
  }
  return result;
}
