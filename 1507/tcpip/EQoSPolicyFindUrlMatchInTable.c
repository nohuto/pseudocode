/*
 * XREFs of EQoSPolicyFindUrlMatchInTable @ 0x1C014E830
 * Callers:
 *     EQoSPolicyFindUrlMatch @ 0x1C0153158 (EQoSPolicyFindUrlMatch.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     EQoSEqualUnicodeString @ 0x1C00B1CF0 (EQoSEqualUnicodeString.c)
 *     EQoSpPolicyIPMatch @ 0x1C014FA28 (EQoSpPolicyIPMatch.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C014FAE4 (EQoSpPolicyMatchUrlPath.c)
 */

__int64 __fastcall EQoSPolicyFindUrlMatchInTable(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax
  unsigned int v5; // ebp
  _DWORD *v6; // rbx
  __int16 v7; // si
  _WORD *v8; // rax
  _WORD *v9; // rdx

  v2 = *(_DWORD **)(a1 + 56);
  if ( !v2 )
    return 0LL;
  v5 = 0;
  v6 = v2 + 2;
  if ( !*v2 )
    return 0LL;
  while ( 1 )
  {
    v7 = *((_WORD *)v6 + 8);
    if ( (v7 & 1) == *(_BYTE *)(a2 + 34)
      && ((v7 & 8) != 0 || EQoSEqualUnicodeString((const void **)v6 + 3, a2))
      && ((v7 & 0x10) != 0 || *(_WORD *)(a2 + 32) == *((_WORD *)v6 + 9)) )
    {
      if ( (unsigned __int8)EQoSpPolicyMatchUrlPath(a2 + 16, v6 + 10, ((unsigned __int8)v7 >> 5) & 1) )
      {
        v8 = *(_WORD **)(a2 + 40);
        v9 = v8 + 4;
        if ( *v8 != 23 )
          v9 = v8 + 2;
        if ( (unsigned __int8)EQoSpPolicyIPMatch((unsigned __int16)*v8, v9, v6 + 14, 0LL) )
          break;
      }
    }
    ++v5;
    v6 += 24;
    if ( v5 >= **(_DWORD **)(a1 + 56) )
      return 0LL;
  }
  RoReferenceEx((volatile signed __int32 *)(*((_QWORD *)v6 + 11) + 32LL));
  return *((_QWORD *)v6 + 11);
}
