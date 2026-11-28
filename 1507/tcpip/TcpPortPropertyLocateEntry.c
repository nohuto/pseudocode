/*
 * XREFs of TcpPortPropertyLocateEntry @ 0x1C0058624
 * Callers:
 *     TcpPortPropertyGetAllParameters @ 0x1C00585AC (TcpPortPropertyGetAllParameters.c)
 *     TcpPortPropertyDeleteAllParameters @ 0x1C0119864 (TcpPortPropertyDeleteAllParameters.c)
 *     TcpPortPropertySetAllParameters @ 0x1C0119A7C (TcpPortPropertySetAllParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPortPropertyLocateEntry(_WORD *a1, char a2)
{
  __int64 v2; // r8
  __int64 v5; // r9
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // dx

  v2 = qword_1C01C7700;
  if ( (__int64 *)qword_1C01C7700 == &qword_1C01C7700 )
    return 0LL;
  do
  {
    v5 = v2;
    if ( a2 )
    {
      if ( *(_DWORD *)(v2 + 16) == *(_DWORD *)a1 )
        break;
      goto LABEL_9;
    }
    v7 = __ROR2__(*(_WORD *)(v2 + 16), 8);
    v8 = __ROR2__(*a1, 8);
    if ( v7 <= v8 && v8 < (unsigned __int16)(v7 + *(_WORD *)(v2 + 18)) )
      break;
LABEL_9:
    v2 = *(_QWORD *)v2;
  }
  while ( (__int64 *)v2 != &qword_1C01C7700 );
  if ( (__int64 *)v2 == &qword_1C01C7700 )
    return 0LL;
  return v5;
}
