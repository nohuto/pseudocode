/*
 * XREFs of ?Free@Runtime@CoreMessagingK@@SAXPEAXW4PoolTag@2@@Z
 * Callers:
 *     ?Connect@RegistrarClient@CoreMessagingK@@CAJXZ
 *     ?Free@BufferCache@CoreMessagingK@@SAXPEAX@Z
 *     ?InitializeSecurityDescriptor@RegistrarClient@CoreMessagingK@@CAJPEAU_SECURITY_DESCRIPTOR@@@Z
 *     ?Release@ClientPortInfo@CoreMessagingK@@QEAAXXZ
 *     ?Uninitialize@BufferCache@CoreMessagingK@@SAXXZ
 *     ?UninitializeServerPort@ServerPorts@CoreMessagingK@@SAXPEAUServerPortInfo@2@@Z
 *     CoreMsgUninitialize
 * Callees:
 *     <none>
 */

void __fastcall CoreMessagingK::Runtime::Free(void *a1, ULONG a2)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, a2);
  }
}
