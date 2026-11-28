/*
 * XREFs of TcpEnqueueTcbInput @ 0x1C01309F0
 * Callers:
 *     TcpRestoreTcbInput @ 0x1C0130AD8 (TcpRestoreTcbInput.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpEnqueueTcbInput(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  _QWORD *i; // rdi
  _QWORD *v9; // rax

  v4 = *(_QWORD *)(a2 + 64);
  if ( v4 )
  {
    if ( *(_QWORD *)(v4 + 8) )
      **(_QWORD **)(v4 + 16) = a3;
    else
      *(_QWORD *)(v4 + 8) = a3;
    *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL) = a4;
    goto LABEL_11;
  }
  for ( i = (_QWORD *)(a2 + 40); *i; i = (_QWORD *)*i )
    ;
  v9 = (_QWORD *)FsbAllocateAtDpcLevel(TcpInputPool);
  *i = v9;
  if ( v9 )
  {
    *(_QWORD *)(a2 + 64) = v9;
    *v9 = 0LL;
    *(_QWORD *)(*(_QWORD *)(a2 + 64) + 8LL) = a3;
    *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL) = a4;
LABEL_11:
    LOBYTE(v9) = 1;
  }
  return (char)v9;
}
