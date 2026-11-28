/*
 * XREFs of TcpTcbReassemblyCleanupHeader @ 0x1C009CB5C
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C004646C (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C0046980 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C009CC40 (TcpTcbReassemblyFreeHeader.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C009CCF4 (TcpTcbReassemblyRemoveSackBlock.c)
 */

__int64 __fastcall TcpTcbReassemblyCleanupHeader(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  _QWORD **v5; // rdx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  int v10; // ecx
  __int64 v11; // rbx
  __int64 result; // rax

  TcpTcbReassemblyRemoveSackBlock(a1, a2);
  v5 = *(_QWORD ***)(a1 + 680);
  v6 = 0LL;
  v7 = *v5;
  if ( !*v5 )
    goto LABEL_4;
  do
  {
    if ( v7 == (_QWORD *)a2 )
      break;
    v6 = v7;
    v7 = (_QWORD *)*v7;
  }
  while ( v7 );
  if ( v6 )
    *v6 = *(_QWORD *)a2;
  else
LABEL_4:
    *v5 = (_QWORD *)**v5;
  v8 = *(_QWORD *)(a1 + 680);
  if ( *(_QWORD *)(v8 + 8) == a2 )
    *(_QWORD *)(v8 + 8) = v6;
  v9 = *(_QWORD **)(a1 + 680);
  if ( !*v9 )
  {
    v9[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 680) + 48LL) )
      TcpTcbSetReassembly(a1, 0, v4);
  }
  v10 = *(_DWORD *)(a2 + 24) + *(_DWORD *)(a2 + 28);
  *(_DWORD *)(*(_QWORD *)(a1 + 680) + 24LL) -= v10;
  _InterlockedExchangeAdd64(&ReassemblySize, -v10);
  v11 = *(_QWORD *)(a1 + 680);
  *(_DWORD *)(v11 + 28) -= TcpTcbReassemblyFreeHeader((PSLIST_ENTRY)a2);
  result = *(_QWORD *)(a1 + 680);
  --*(_WORD *)(result + 32);
  return result;
}
