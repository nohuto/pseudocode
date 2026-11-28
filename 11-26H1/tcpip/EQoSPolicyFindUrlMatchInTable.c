/*
 * XREFs of EQoSPolicyFindUrlMatchInTable @ 0x1401804F4
 * Callers:
 *     EQoSPolicyFindUrlMatch @ 0x140185684 (EQoSPolicyFindUrlMatch.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     EQoSpPolicyIPMatch @ 0x1400DE46C (EQoSpPolicyIPMatch.c)
 *     EQoSEqualUnicodeString @ 0x14017F520 (EQoSEqualUnicodeString.c)
 *     EQoSpPolicyMatchUrlPath @ 0x140181618 (EQoSpPolicyMatchUrlPath.c)
 */

__int64 __fastcall EQoSPolicyFindUrlMatchInTable(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rbx
  unsigned int i; // ebp
  __int16 v8; // si
  __int16 *v9; // rdx
  __int64 v10; // rax

  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    v6 = v3 + 8;
    for ( i = 0; i < **(_DWORD **)(a1 + 56); ++i )
    {
      v8 = *(_WORD *)(v6 + 16);
      if ( (v8 & 1) == *(_BYTE *)(a2 + 34)
        && ((v8 & 8) != 0 || EQoSEqualUnicodeString((const void **)(v6 + 24), a2))
        && ((v8 & 0x10) != 0 || *(_WORD *)(a2 + 32) == *(_WORD *)(v6 + 18)) )
      {
        LOBYTE(a3) = (v8 & 0x20) != 0;
        if ( (unsigned __int8)EQoSpPolicyMatchUrlPath(a2 + 16, v6 + 40, a3) )
        {
          v9 = *(__int16 **)(a2 + 40);
          v10 = 4LL;
          if ( *v9 != 23 )
            v10 = 2LL;
          if ( EQoSpPolicyIPMatch(*v9, (__int64)&v9[v10], v6 + 56, 0) )
          {
            RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(v6 + 88) + 32LL));
            return *(_QWORD *)(v6 + 88);
          }
        }
      }
      v6 += 96LL;
    }
  }
  return 0LL;
}
