/*
 * XREFs of WfpAlepIsSameEndpoint @ 0x1C000A630
 * Callers:
 *     WfpAleFastUdpInspection @ 0x1C0008FE0 (WfpAleFastUdpInspection.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0009E20 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002BC1C (WfpAleInsertRemoteEndpoint.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAlepIsSameEndpoint(__int64 a1, __int64 a2)
{
  __int16 v2; // r10
  int v4; // edx
  unsigned __int8 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r9
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  char v11; // al
  char v12; // al

  v2 = *(_WORD *)(a1 + 40);
  if ( v2 != *(_WORD *)(a2 + 40) )
    return 0;
  v4 = *(_DWORD *)(a1 + 24);
  if ( v4 != *(_DWORD *)(a2 + 24) || *(_DWORD *)(a1 + 44) != *(_DWORD *)(a2 + 44) )
    return 0;
  if ( v4 == 58 && v2 == 23 )
  {
    if ( *(_BYTE *)(a1 + 568) != *(_BYTE *)(a2 + 568) )
    {
      v11 = *(_BYTE *)(a1 + 520);
      if ( v11 == -123 )
      {
        if ( *(_BYTE *)(a2 + 520) != 0x86 )
          return 0;
      }
      else if ( v11 == -121 )
      {
        if ( *(_BYTE *)(a2 + 520) != 0x88 )
          return 0;
      }
      else if ( v11 == (char)0x80 && *(_BYTE *)(a2 + 520) != 0x81 )
      {
        return 0;
      }
      goto LABEL_7;
    }
    goto LABEL_28;
  }
  if ( v4 == 1 && v2 == 2 )
  {
    if ( *(_BYTE *)(a1 + 568) != *(_BYTE *)(a2 + 568) )
    {
      v12 = *(_BYTE *)(a1 + 520);
      switch ( v12 )
      {
        case 10:
          if ( *(_BYTE *)(a2 + 520) != 9 )
            return 0;
          break;
        case 8:
          if ( *(_BYTE *)(a2 + 520) )
            return 0;
          break;
        case 13:
          if ( *(_BYTE *)(a2 + 520) != 14 )
            return 0;
          break;
        default:
          if ( v12 == 17 && *(_BYTE *)(a2 + 520) != 18 )
            return 0;
          break;
      }
      goto LABEL_7;
    }
LABEL_28:
    if ( *(_BYTE *)(a1 + 520) != *(_BYTE *)(a2 + 520) )
      return 0;
    if ( *(_BYTE *)(a1 + 521) != *(_BYTE *)(a2 + 521) )
      return 0;
    goto LABEL_7;
  }
  if ( *(_WORD *)(a1 + 42) != *(_WORD *)(a2 + 42) )
    return 0;
LABEL_7:
  v5 = *(_BYTE *)(a1 + 452);
  if ( (v5 & *(_BYTE *)(a2 + 452)) != *(_BYTE *)(a2 + 452)
    || *(_QWORD *)(a1 + 456) != *(_QWORD *)(a2 + 456)
    || *(_BYTE *)(a1 + 453) != *(_BYTE *)(a2 + 453)
    || *(_QWORD *)(a1 + 432) != *(_QWORD *)(a2 + 432) )
  {
    return 0;
  }
  if ( v5 != 1 )
    goto LABEL_16;
  v6 = *(_QWORD *)(a1 + 440);
  if ( !v6 )
    goto LABEL_16;
  v7 = *(_QWORD *)(a2 + 440);
  if ( !v7 )
    goto LABEL_16;
  if ( v2 != 23 )
  {
    if ( *(_DWORD *)v6 != *(_DWORD *)v7 )
      return 0;
    goto LABEL_16;
  }
  if ( *(_QWORD *)(v6 + 8) != *(_QWORD *)(v7 + 8) )
    return 0;
  if ( *(_QWORD *)v6 == *(_QWORD *)v7 )
  {
LABEL_16:
    v8 = *(_QWORD **)(a1 + 16);
    if ( !v8 )
      return 1;
    v9 = *(_QWORD **)(a2 + 16);
    if ( !v9 )
      return 1;
    if ( v2 == 23 )
    {
      if ( v8[1] == v9[1] && *v8 == *v9 )
        return 1;
    }
    else if ( *(_DWORD *)v8 == *(_DWORD *)v9 )
    {
      return 1;
    }
    return 0;
  }
  return 0;
}
