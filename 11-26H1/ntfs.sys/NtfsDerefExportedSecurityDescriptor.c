/*
 * XREFs of NtfsDerefExportedSecurityDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsDerefExportedSecurityDescriptor(__int64 a1, __int64 a2)
{
  signed __int32 v3; // eax
  bool v4; // cc
  signed __int32 v5; // eax

  if ( a1 )
  {
    v3 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 - 28), 0xFFFFFFFF);
    v4 = v3 <= 1;
    v5 = v3 - 1;
    if ( v4 )
    {
      if ( v5 )
      {
        __fastfail(0xEu);
      }
      ExFreePoolWithTag((PVOID)(a2 - 28), 0);
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 284));
  }
}
