/*
 * XREFs of TcpTcbEcnCodepoint @ 0x1400B43E0
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1400B3F40 (TcpTcbKeepAliveSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbEcnCodepoint(_DWORD *a1, int a2, int a3, __int64 a4)
{
  int v4; // eax
  unsigned int v6; // ecx
  __int64 result; // rax
  int v8; // ecx
  unsigned int v9; // edx

  v4 = a1[202];
  if ( (v4 & 0x400) != 0 && (v8 = a1[31], (v8 & 0x20) == 0 && (v4 & 0x4000) == 0) )
  {
    if ( (v8 & 1) != 0 || a3 + a2 - a1[36] > 0 )
    {
      result = *(_DWORD *)(a4 + 12) & 0xFFFFFFF8 | 2;
      *(_DWORD *)(a4 + 12) = result;
    }
    else
    {
      result = *(_DWORD *)(a4 + 12) & 0xFFFFFFFC;
      v9 = *(_DWORD *)(a4 + 12) & 0xFFFFFFF8;
      *(_DWORD *)(a4 + 12) = result;
      if ( a3 )
      {
        result = -(a1[202] & 0x400);
        v9 |= (a1[202] & 0x400) != 0 ? 4 : 0;
      }
      *(_DWORD *)(a4 + 12) = v9;
    }
  }
  else
  {
    v6 = *(_DWORD *)(a4 + 12) & 0xFFFFFFF8;
    *(_DWORD *)(a4 + 12) &= 0xFFFFFFFC;
    result = (a1[202] & 0x400) != 0 ? 4 : 0;
    *(_DWORD *)(a4 + 12) = result | v6;
  }
  return result;
}
