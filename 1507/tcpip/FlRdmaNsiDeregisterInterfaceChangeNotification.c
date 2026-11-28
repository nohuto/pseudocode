/*
 * XREFs of FlRdmaNsiDeregisterInterfaceChangeNotification @ 0x1C01EFC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FlRdmaNsiDeregisterInterfaceChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v1 + 40) + 320LL), 0xFFFFFFFE) == 3 )
  {
    *(_QWORD *)(*(_QWORD *)(v1 + 40) + 312LL) = 0LL;
    NmrClientDetachProviderComplete(*(HANDLE *)(v1 + 16));
  }
}
