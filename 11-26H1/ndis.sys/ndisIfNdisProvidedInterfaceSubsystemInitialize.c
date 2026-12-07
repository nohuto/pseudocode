/*
 * XREFs of ?ndisIfNdisProvidedInterfaceSubsystemInitialize@@YAJXZ
 * Callers:
 *     ?ndisIfInitializePhase1@@YAJXZ
 * Callees:
 *     ?ndisIfRegisterProviderInternal@@YAHPEAU_NDIS_IF_PROVIDER_CHARACTERISTICS@@PEAXPEAPEAX@Z
 *     NdisConvertNdisStatusToNtStatus
 *     NdisIfDeregisterProvider
 */

__int64 ndisIfNdisProvidedInterfaceSubsystemInitialize(void)
{
  int v0; // eax
  int v1; // ecx
  int v3; // ebx
  struct _NDIS_IF_PROVIDER_CHARACTERISTICS Src; // [rsp+20h] [rbp-38h] BYREF

  *(_QWORD *)&Src.Header.Type = 2621824LL;
  *(_OWORD *)&Src.Reserved1 = 0LL;
  Src.QueryObjectHandler = (int (__fastcall *)(void *, unsigned int, unsigned int *, void *))ndisIfQueryObject;
  Src.SetObjectHandler = (int (__fastcall *)(void *, unsigned int, unsigned int, void *))NetSetupKnobCollection::SetKnobInStore;
  v0 = ndisIfRegisterProviderInternal(&Src, &qword_1401256F0, &qword_1401256F0);
  if ( v0 )
  {
    v1 = v0;
    return NdisConvertNdisStatusToNtStatus(v1);
  }
  Src.QueryObjectHandler = (int (__fastcall *)(void *, unsigned int, unsigned int *, void *))&ndisIfQueryLoopbackObject;
  Src.SetObjectHandler = (int (__fastcall *)(void *, unsigned int, unsigned int, void *))NetSetupKnobCollection::SetKnobInStore;
  v3 = ndisIfRegisterProviderInternal(&Src, &qword_1401256E8, &qword_1401256E8);
  if ( v3 )
  {
    NdisIfDeregisterProvider(&qword_1401256F0);
    v1 = v3;
    qword_1401256F0 = 0LL;
    return NdisConvertNdisStatusToNtStatus(v1);
  }
  return 0LL;
}
