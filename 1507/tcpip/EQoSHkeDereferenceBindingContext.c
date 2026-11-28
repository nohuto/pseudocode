/*
 * XREFs of EQoSHkeDereferenceBindingContext @ 0x1C0152678
 * Callers:
 *     EQoSHkeDeregister @ 0x1C01E6A00 (EQoSHkeDeregister.c)
 *     EQoSHkeRegister @ 0x1C01E9710 (EQoSHkeRegister.c)
 * Callees:
 *     <none>
 */

void EQoSHkeDereferenceBindingContext()
{
  __int64 v0; // rcx

  v0 = EQoSHkeBindingContext;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)EQoSHkeBindingContext, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(v0 + 24));
}
