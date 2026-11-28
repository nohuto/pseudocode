/*
 * XREFs of TcpPortPropertyLocateEntry @ 0x14010C970
 * Callers:
 *     TcpPortPropertyDeleteAllParameters @ 0x140160F1C (TcpPortPropertyDeleteAllParameters.c)
 *     TcpPortPropertySetAllParameters @ 0x140161284 (TcpPortPropertySetAllParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPortPropertyLocateEntry(_WORD *a1, char a2)
{
  __int64 v2; // rax
  __int64 i; // r8
  __int64 v5; // rcx
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // r10

  v2 = qword_140230670;
  for ( i = 0LL; (__int64 *)v2 != &qword_140230670; v2 = *(_QWORD *)v2 )
  {
    i = v2;
    if ( a2 )
    {
      if ( *(_DWORD *)(v2 + 16) == *(_DWORD *)a1 )
        break;
    }
    else
    {
      v7 = __ROR2__(*(_WORD *)(v2 + 16), 8);
      v8 = __ROR2__(*a1, 8);
      if ( v7 <= v8 && v8 < (unsigned __int16)(*(_WORD *)(v2 + 18) + v7) )
        break;
    }
  }
  v5 = 0LL;
  if ( (__int64 *)v2 != &qword_140230670 )
    return i;
  return v5;
}
