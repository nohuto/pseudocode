/*
 * XREFs of NtfsFreeReservedStacks @ 0x140040CB8
 * Callers:
 *     NtfsAllocateReservedStacks @ 0x140040C14 (NtfsAllocateReservedStacks.c)
 *     DriverEntry @ 0x1402DD464 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeReservedStacks(_QWORD *P)
{
  __int64 i; // rdi
  __int64 v3; // r14
  __int64 j; // rsi

  if ( P )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 2); i = (unsigned int)(i + 1) )
    {
      v3 = P[i + 2];
      if ( v3 )
      {
        for ( j = 0LL; (unsigned int)j < *(_DWORD *)P; j = (unsigned int)(j + 1) )
        {
          if ( *(_QWORD *)(v3 + 8 * j) )
            KeFreeCalloutStack();
        }
        ExFreePoolWithTag((PVOID)P[i + 2], 0);
      }
    }
    ExFreePoolWithTag(P, 0);
  }
}
