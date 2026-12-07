/*
 * XREFs of EQoSHkeDereferenceBindingContext
 * Callers:
 *     EQoSHkeDeregister
 *     EQoSHkeRegister
 * Callees:
 *     <none>
 */

void EQoSHkeDereferenceBindingContext()
{
  __int64 v0; // rcx

  v0 = EQoSHkeBindingContext;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)EQoSHkeBindingContext, 0xFFFFFFFE) == 3 )
  {
    NmrClientDetachProviderComplete(*(HANDLE *)(v0 + 24));
  }
}
