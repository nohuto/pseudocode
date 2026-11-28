/*
 * XREFs of TcpTcbEcnFlags @ 0x1400B4490
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1400B3F40 (TcpTcbKeepAliveSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbEcnFlags(__int64 a1, int a2, int a3)
{
  int v3; // eax
  unsigned __int8 v4; // r9
  unsigned __int8 v6; // dl
  unsigned int v7; // r8d
  int v8; // r9d
  int v9; // r8d

  v3 = *(_DWORD *)(a1 + 808);
  v4 = 0;
  if ( (v3 & 0x400) == 0 )
    return v4;
  if ( (v3 & 0x1000) == 0 )
    goto LABEL_4;
  if ( *(int *)(a1 + 112) < 4 )
  {
    v4 = 0x80;
    v6 = -64;
  }
  else
  {
    if ( a3 + a2 - *(_DWORD *)(a1 + 144) <= 0 || (*(_DWORD *)(a1 + 124) & 0x20) != 0 )
    {
LABEL_4:
      v6 = 64;
      goto LABEL_5;
    }
    v3 &= ~0x1000u;
    v4 = 0x80;
    *(_DWORD *)(a1 + 808) = v3;
    v6 = -64;
  }
LABEL_5:
  if ( (v3 & 0x800) == 0 )
    return v4;
  if ( (*(_BYTE *)(a1 + 792) & 7) == 3 && *(int *)(a1 + 112) >= 4 )
  {
    v7 = *(_DWORD *)(a1 + 228);
    if ( v7 )
    {
      v8 = *(_DWORD *)(a1 + 744);
      if ( *(_DWORD *)(a1 + 528) - v8 < v7 )
      {
        v9 = v8 + v7 - *(_DWORD *)(a1 + 528);
        *(_DWORD *)(a1 + 228) = v9;
        if ( v9 )
          return v6;
      }
      else
      {
        *(_DWORD *)(a1 + 228) = 0;
      }
    }
    *(_DWORD *)(a1 + 808) = v3 & 0xFFFFF7FF;
  }
  return v6;
}
