/*
 * XREFs of FlIfStart @ 0x1401ADEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlIfStart()
{
  NTSTATUS result; // eax
  NDIS_STATUS v1; // ebx
  _NDIS_IF_PROVIDER_CHARACTERISTICS ProviderCharacteristics; // [rsp+20h] [rbp-38h] BYREF

  qword_140232170 = (__int64)&qword_140232168;
  qword_140232168 = &qword_140232168;
  result = ExInitializeResourceLite(&Resource);
  if ( result >= 0 )
  {
    *(_QWORD *)&ProviderCharacteristics.Header.Type = 2621824LL;
    ProviderCharacteristics.QueryObjectHandler = (IFP_QUERY_OBJECT)FlIfProviderQueryObject;
    ProviderCharacteristics.SetObjectHandler = (IFP_SET_OBJECT)UdpDeplumbWakePattern;
    *(_OWORD *)&ProviderCharacteristics.Reserved1 = 0LL;
    v1 = NdisIfRegisterProvider(&ProviderCharacteristics, 0LL, &FlVirtualIfSet);
    if ( v1 >= 0 )
    {
      FlStartedModules |= 0x200uLL;
      return 0;
    }
    else
    {
      ExDeleteResourceLite(&Resource);
      return v1;
    }
  }
  return result;
}
