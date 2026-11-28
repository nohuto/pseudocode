/*
 * XREFs of TcpFlushTcbSack @ 0x1C0130D08
 * Callers:
 *     TcpInitiateOffload @ 0x1C012C95C (TcpInitiateOffload.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpFlushTcbSack(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  __int64 v5; // rax

  result = *(_QWORD *)(a1 + 688);
  if ( *(_QWORD *)(result + 16) )
  {
    do
    {
      v3 = *(_QWORD *)(a1 + 688);
      v4 = *(_QWORD **)(v3 + 16);
      *(_QWORD *)(v3 + 16) = *v4;
      FsbFree(v4);
      v5 = *(_QWORD *)(a1 + 688);
    }
    while ( *(_QWORD *)(v5 + 16) );
    *(_DWORD *)(v5 + 24) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 28LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) = 0;
    result = *(unsigned int *)(a1 + 124);
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 44LL) = result;
  }
  return result;
}
