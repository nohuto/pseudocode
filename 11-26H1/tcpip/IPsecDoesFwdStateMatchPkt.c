/*
 * XREFs of IPsecDoesFwdStateMatchPkt @ 0x14026F604
 * Callers:
 *     IPsecGetFwdStateEntry @ 0x14026FCE0 (IPsecGetFwdStateEntry.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

_BOOL8 __fastcall IPsecDoesFwdStateMatchPkt(__int64 a1, __int64 a2)
{
  char v4; // cl
  int v5; // eax
  char v7; // al
  bool v8; // zf

  if ( memcmp((const void *)a1, (const void *)(a2 + 216), 0x40uLL) )
    return 0LL;
  v4 = *(_BYTE *)(a1 + 56);
  if ( v4 != 1 && v4 != 58 )
    return 1LL;
  v5 = *(_DWORD *)(a1 + 80);
  if ( v5 )
  {
    if ( v5 != 1 || (*(_DWORD *)(a2 + 288) & 1) != 0 )
    {
LABEL_6:
      if ( *(_BYTE *)(a2 + 284) == *(_BYTE *)(a1 + 68) )
        return *(_BYTE *)(a2 + 285) == *(_BYTE *)(a1 + 69);
      return 0LL;
    }
  }
  else if ( (*(_DWORD *)(a2 + 288) & 1) == 0 )
  {
    goto LABEL_6;
  }
  v7 = *(_BYTE *)(a2 + 284);
  if ( v4 == 1 )
  {
    switch ( v7 )
    {
      case 10:
        v8 = *(_BYTE *)(a1 + 68) == 9;
        break;
      case 8:
        v8 = *(_BYTE *)(a1 + 68) == 0;
        break;
      case 13:
        v8 = *(_BYTE *)(a1 + 68) == 14;
        break;
      case 17:
        v8 = *(_BYTE *)(a1 + 68) == 18;
        break;
      default:
        return 0LL;
    }
  }
  else
  {
    switch ( v7 )
    {
      case -123:
        v8 = *(_BYTE *)(a1 + 68) == 0x86;
        break;
      case -121:
        v8 = *(_BYTE *)(a1 + 68) == 0x88;
        break;
      case -128:
        v8 = *(_BYTE *)(a1 + 68) == 0x81;
        break;
      default:
        return 0LL;
    }
  }
  return v8;
}
