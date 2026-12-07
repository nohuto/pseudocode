/*
 * XREFs of KdpRemoveBreakpoint
 * Callers:
 *     KdpLowWriteContent
 *     KdpSetOwedBreakpoints
 * Callees:
 *     KdpCopyCodeStream
 *     KdpWriteInstructionBuffer
 */

__int64 __fastcall KdpRemoveBreakpoint(__int64 a1, _BYTE *a2)
{
  __int64 v3; // rax
  __int64 v4; // r10
  int v5; // r10d
  int v7; // r8d
  int v8; // r9d
  int v9; // r8d

  KdpWriteInstructionBuffer(a2, *(_QWORD *)(a1 + 24), *(_BYTE *)(a1 + 36));
  v5 = KdpCopyCodeStream(v3 & ~(unsigned __int64)*(unsigned __int8 *)(a1 + 37), v4, *(unsigned __int8 *)(a1 + 36), 5);
  if ( v5 < 0 )
  {
    return 0LL;
  }
  v7 = *(_DWORD *)(a1 + 32);
  v8 = v7 & 4;
  *(_DWORD *)(a1 + 32) = v8 != 0 ? v7 | 5 : 0;
  if ( v5 == 259 )
  {
    v9 = v7 | 0xD;
    if ( !v8 )
    {
      v9 = 9;
    }
    *(_DWORD *)(a1 + 32) = v9;
  }
  return 1LL;
}
