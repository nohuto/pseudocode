/*
 * XREFs of FlpDereferenceClientInterface @ 0x140105CB4
 * Callers:
 *     FlpDeleteInterfaceComplete @ 0x140104A94 (FlpDeleteInterfaceComplete.c)
 *     FlStatus @ 0x140105410 (FlStatus.c)
 *     FlpProcessIsolationConfiguration @ 0x140106338 (FlpProcessIsolationConfiguration.c)
 *     FlPnpEvent @ 0x1401232BC (FlPnpEvent.c)
 *     FlBindAdapter @ 0x14014CAE0 (FlBindAdapter.c)
 *     FlUnbindAdapter @ 0x14014D280 (FlUnbindAdapter.c)
 *     FlpDisableVirtualInterfaceConfiguration @ 0x14014E1FC (FlpDisableVirtualInterfaceConfiguration.c)
 *     FlFlsProviderAttachToInterface @ 0x140157CB0 (FlFlsProviderAttachToInterface.c)
 *     FlPktMonRegisterProvider @ 0x1401AABB0 (FlPktMonRegisterProvider.c)
 *     FlEnumerateAllVirtualInterfaces @ 0x1401AC2A0 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x1401AC640 (FlGetAllVirtualInterfaceParameters.c)
 *     FlIfDeleteVirtualInterfaceHelper @ 0x1401AD36C (FlIfDeleteVirtualInterfaceHelper.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x1401AE720 (FlSetAllVirtualInterfaceParameters.c)
 *     FlpSetVirtualInterfaceHelper @ 0x1401AEDA0 (FlpSetVirtualInterfaceHelper.c)
 *     FlFlsProviderDetachFromInterface @ 0x1401B05C0 (FlFlsProviderDetachFromInterface.c)
 *     FlFlsProviderInjectPackets @ 0x1401B09C0 (FlFlsProviderInjectPackets.c)
 * Callees:
 *     FlpDestroyClientInterface @ 0x14014DC24 (FlpDestroyClientInterface.c)
 */

__int64 __fastcall FlpDereferenceClientInterface(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 12, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return FlpDestroyClientInterface((PVOID)a1);
  return result;
}
