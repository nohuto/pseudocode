/*
 * XREFs of NtfsFreeReservedStacks
 * Callers:
 *     DriverEntry
 *     NtfsAllocateReservedStacks
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeReservedStacks(_QWORD *P)
{
  __int64 i; // rdi
  __int64 v3; // r14
  __int64 j; // rsi
  __int64 v5; // rcx

  if ( P )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 2); i = (unsigned int)(i + 1) )
    {
      v3 = P[i + 2];
      if ( v3 )
      {
        for ( j = 0LL; (unsigned int)j < *(_DWORD *)P; j = (unsigned int)(j + 1) )
        {
          v5 = *(_QWORD *)(v3 + 8 * j);
          if ( v5 )
          {
            KeFreeCalloutStack(v5);
          }
        }
        ExFreePoolWithTag((PVOID)P[i + 2], 0);
      }
    }
    ExFreePoolWithTag(P, 0);
  }
}
