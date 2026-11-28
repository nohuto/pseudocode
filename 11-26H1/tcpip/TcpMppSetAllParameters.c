/*
 * XREFs of TcpMppSetAllParameters @ 0x140168908
 * Callers:
 *     TcpSetAllSecurityParameters @ 0x140161950 (TcpSetAllSecurityParameters.c)
 *     TcpSecuritySetAllParameters @ 0x1401691C4 (TcpSecuritySetAllParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpMppSetAllParameters(__int64 a1, char a2)
{
  __int64 result; // rax
  int v3; // r8d
  char v4; // r9
  __int32 v5; // eax
  int v6; // ecx
  int v7; // ecx

  result = *(unsigned int *)(a1 + 4);
  if ( (_DWORD)result != -1 )
  {
    v3 = 2;
    if ( (_DWORD)result == 2 || (_DWORD)result == 1 )
    {
      v4 = 1;
      v5 = 1;
    }
    else
    {
      v4 = 0;
      v5 = 0;
    }
    _InterlockedExchange(&dword_140235A50, v5);
    if ( v4 || a2 )
      v3 = 0;
    result = dword_140235AB8 & 0xFFFFFFFD;
    dword_140235AB8 = result | v3;
  }
  v6 = *(_DWORD *)(a1 + 8);
  if ( v6 != -1 )
  {
    _InterlockedExchange(&dword_140235A54, v6 == 1);
    if ( v6 == 1 || a2 )
      v7 = 0;
    else
      v7 = 8;
    result = dword_140235AB8 & 0xFFFFFFF7;
    dword_140235AB8 = result | v7;
  }
  return result;
}
