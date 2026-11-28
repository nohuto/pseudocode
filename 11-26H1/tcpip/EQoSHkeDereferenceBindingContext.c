/*
 * XREFs of EQoSHkeDereferenceBindingContext @ 0x140184F04
 * Callers:
 *     EQoSHkeDeregister @ 0x14025C0D8 (EQoSHkeDeregister.c)
 *     EQoSHkeRegister @ 0x14025C184 (EQoSHkeRegister.c)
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
