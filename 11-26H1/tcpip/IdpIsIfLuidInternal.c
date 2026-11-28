/*
 * XREFs of IdpIsIfLuidInternal @ 0x14028829C
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x140287690 (IdpCalloutClassifyV4.c)
 *     IdpCalloutClassifyV6 @ 0x140287840 (IdpCalloutClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IdpIsIfLuidInternal(__int64 a1, __int64 a2)
{
  __int64 i; // r9

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 80); i = (unsigned int)(i + 1) )
  {
    if ( a1 == *(_QWORD *)(*(_QWORD *)(a2 + 88) + 8 * i) )
      return 1LL;
  }
  return 0LL;
}
