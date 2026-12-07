/*
 * XREFs of EQoSPolicyFindUrlMatchInTable
 * Callers:
 *     EQoSPolicyFindUrlMatch
 * Callees:
 *     EQoSEqualUnicodeString
 *     EQoSpPolicyIPMatch
 *     EQoSpPolicyMatchUrlPath
 *     RoReferenceEx
 */

__int64 __fastcall EQoSPolicyFindUrlMatchInTable(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rbx
  unsigned int i; // ebp
  __int16 v7; // si
  __int16 *v8; // rdx
  __int64 v9; // rax

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    v5 = v2 + 8;
    for ( i = 0; i < **(_DWORD **)(a1 + 56); ++i )
    {
      v7 = *(_WORD *)(v5 + 16);
      if ( (v7 & 1) == *(_BYTE *)(a2 + 34)
        && ((v7 & 8) != 0 || EQoSEqualUnicodeString((const void **)(v5 + 24), a2))
        && ((v7 & 0x10) != 0 || *(_WORD *)(a2 + 32) == *(_WORD *)(v5 + 18)) )
      {
        if ( EQoSpPolicyMatchUrlPath((unsigned __int16 *)(a2 + 16), (const void **)(v5 + 40), (v7 & 0x20) != 0) )
        {
          v8 = *(__int16 **)(a2 + 40);
          v9 = 4LL;
          if ( *v8 != 23 )
          {
            v9 = 2LL;
          }
          if ( EQoSpPolicyIPMatch(*v8, (__int64)&v8[v9], v5 + 56, 0) )
          {
            RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(v5 + 88) + 32LL));
            return *(_QWORD *)(v5 + 88);
          }
        }
      }
      v5 += 96LL;
    }
  }
  return 0LL;
}
