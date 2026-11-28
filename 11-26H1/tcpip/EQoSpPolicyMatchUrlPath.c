/*
 * XREFs of EQoSpPolicyMatchUrlPath @ 0x140181618
 * Callers:
 *     EQoSPolicyFindUrlMatchInTable @ 0x1401804F4 (EQoSPolicyFindUrlMatchInTable.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

char __fastcall EQoSpPolicyMatchUrlPath(unsigned __int16 *a1, const void **a2, char a3)
{
  int v3; // ebx
  _WORD *v5; // rsi
  unsigned __int16 v6; // di
  unsigned __int16 v7; // di
  unsigned __int16 v8; // bx
  unsigned __int16 v9; // cx
  __int16 v10; // dx

  v3 = *a1;
  v5 = (_WORD *)*((_QWORD *)a1 + 1);
  if ( v3 != 2 && v5[((unsigned __int64)*a1 >> 1) - 1] == 47 )
    LOWORD(v3) = v3 - 2;
  v6 = *(_WORD *)a2;
  if ( *(_WORD *)a2 > (unsigned __int16)v3 )
    return 0;
  if ( memcmp(a2[1], v5, *(unsigned __int16 *)a2) )
    return 0;
  v7 = v6 >> 1;
  v8 = (unsigned __int16)v3 >> 1;
  if ( v7 != 1 && v8 > v7 && v5[v7] != 47 )
    return 0;
  if ( !a3 && v8 != v7 )
  {
    v9 = 0;
    v10 = 0;
    if ( v7 != 1 )
      v9 = v7;
    while ( v9 < v8 )
    {
      if ( v5[v9] == 47 && (unsigned __int16)++v10 > 1u )
        return 0;
      ++v9;
    }
  }
  return 1;
}
