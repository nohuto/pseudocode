/*
 * XREFs of UrlpAcceptChar @ 0x1C01EE530
 * Callers:
 *     UrlpFeedAuthority @ 0x1C01EE79C (UrlpFeedAuthority.c)
 *     UrlpFeedPath @ 0x1C01EE9E0 (UrlpFeedPath.c)
 *     UrlpFeedQueryAndFragment @ 0x1C01EEB60 (UrlpFeedQueryAndFragment.c)
 *     UrlpTransferString @ 0x1C01EF28C (UrlpTransferString.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1C0153F8C (UrlpAcceptCharFast.c)
 *     UrlpAcceptCharFastAndSlashAware @ 0x1C0153FD0 (UrlpAcceptCharFastAndSlashAware.c)
 *     UrlpHexToWord @ 0x1C0154028 (UrlpHexToWord.c)
 *     UrlpIsSafeType @ 0x1C0154054 (UrlpIsSafeType.c)
 */

__int64 __fastcall UrlpAcceptChar(unsigned __int16 a1, __int64 a2)
{
  __int16 v4; // cx
  __int16 v5; // r8
  __int64 result; // rax
  int v7; // eax
  __int16 v8; // cx
  unsigned __int16 v9; // cx
  __int16 v10; // ax
  __int16 v11; // r8

  if ( *(_DWORD *)(a2 + 28) != 1 )
  {
    if ( *(_DWORD *)(a2 + 28) == 2 )
    {
      if ( a1 != 47 && (!UrlpIsSafeType(a1, 9u) || a1 == v5 && (*(_DWORD *)(a2 + 24) & 8) != 0) )
      {
        UrlpAcceptCharFast(v5, a2);
        UrlpAcceptCharFast(g_HexCharacters[((unsigned __int64)a1 >> 4) & 0xF], a2);
        v4 = g_HexCharacters[a1 & 0xF];
        return UrlpAcceptCharFast(v4, a2);
      }
    }
    else if ( *(_DWORD *)(a2 + 28) == 3 && a1 == 32 )
    {
      UrlpAcceptCharFast(37, a2);
      UrlpAcceptCharFast(50, a2);
      v4 = 48;
      return UrlpAcceptCharFast(v4, a2);
    }
    return UrlpAcceptCharFastAndSlashAware(a1, a2);
  }
  v7 = *(_DWORD *)(a2 + 24);
  if ( (v7 & 0x100) != 0 )
  {
    result = UrlpIsSafeType(a1, 2u);
    if ( !(_BYTE)result )
    {
      UrlpAcceptCharFast(37, a2);
      v8 = *(_WORD *)(a2 + 32);
      if ( v8 )
        UrlpAcceptCharFastAndSlashAware(v8, a2);
      *(_DWORD *)(a2 + 24) &= ~0x100u;
      return UrlpAcceptCharFastAndSlashAware(a1, a2);
    }
    v9 = *(_WORD *)(a2 + 32);
    if ( v9 )
    {
      UrlpHexToWord(v9);
      v10 = UrlpHexToWord(a1);
      result = UrlpAcceptCharFast(v10 + v11, a2);
      *(_DWORD *)(a2 + 24) &= ~0x100u;
    }
    else
    {
      *(_WORD *)(a2 + 32) = a1;
    }
  }
  else
  {
    if ( a1 != 37 )
      return UrlpAcceptCharFastAndSlashAware(a1, a2);
    result = v7 | 0x100u;
    *(_DWORD *)(a2 + 24) = result;
    *(_WORD *)(a2 + 32) = 0;
  }
  return result;
}
