/*
 * XREFs of MiVerifyImageHeader
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     MiCaptureImageOptionalHeader
 *     MiComputeBadImageHeaderType
 */

__int64 __fastcall MiVerifyImageHeader(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int16 v3; // r8
  unsigned int v4; // ecx
  unsigned int v5; // edx
  unsigned int v6; // eax
  __int16 v7; // cx
  __int16 v8; // ax
  int v9; // ecx
  __int16 v10; // ax
  __int16 v12; // cx

  v1 = a1[15];
  if ( (v1 & 3) != 0 )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 59;
    return 3221225776LL;
  }
  if ( *(_DWORD *)v1 != 17744 )
  {
    return MiComputeBadImageHeaderType(a1[15], a1[13], a1[17]);
  }
  if ( *(_WORD *)(v1 + 4) || *(_WORD *)(v1 + 20) )
  {
    if ( (*(_BYTE *)(v1 + 22) & 2) == 0 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 71;
      return 3221225595LL;
    }
    v2 = a1[18];
    MiCaptureImageOptionalHeader(v2, (PIMAGE_NT_HEADERS)a1[15]);
    if ( *(_DWORD *)&stru_140E2D510.WaitBlockFill11[136]
      && *(_QWORD *)&stru_140E2D510.WaitBlockFill11[140] == __PAIR64__(*(_DWORD *)(v2 + 16), *(_DWORD *)(v2 + 64)) )
    {
      __debugbreak();
    }
    v3 = *(_WORD *)(v2 + 48);
    if ( ((v3 - 267) & 0xFEFF) != 0 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 73;
      return 3221225595LL;
    }
    v4 = *(_DWORD *)(v2 + 8);
    if ( (v4 & 0x1FF) != 0 && v4 != *(_DWORD *)(v2 + 12) )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 76;
      return 3221225595LL;
    }
    if ( !v4 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 77;
      return 3221225595LL;
    }
    v5 = *(_DWORD *)(v2 + 12);
    if ( ((v5 - 1) & v5) != 0 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 78;
      return 3221225595LL;
    }
    if ( ((v4 - 1) & v4) != 0 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 79;
      return 3221225595LL;
    }
    if ( v5 < v4 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 80;
      return 3221225595LL;
    }
    v6 = *(_DWORD *)(v2 + 16);
    if ( v6 > 0x77000000 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 81;
      return 3221225595LL;
    }
    if ( v3 == 267 )
    {
      v12 = *(_WORD *)(v1 + 4);
      if ( v12 != 332 && v12 != 452 )
      {
        *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 82;
        return 3221225595LL;
      }
    }
    else if ( v3 == 523 )
    {
      v7 = *(_WORD *)(v1 + 4);
      if ( v7 != -31132 && v7 != -21916 )
      {
        *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 83;
        return 3221225595LL;
      }
    }
    if ( *(_DWORD *)(v2 + 24) >= v6 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 84;
    }
    else if ( *(_WORD *)v2 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 85;
    }
    else
    {
      if ( (*(_BYTE *)(v1 + 20) & 7) == 0 )
      {
        v8 = *(_WORD *)(v1 + 4);
        if ( v8 == 332 || (v9 = 0, v8 == -31132) )
        {
          v9 = 1;
        }
        v10 = *(_WORD *)(v1 + 22) & 1;
        if ( v9 )
        {
          if ( v10 && _bittest16((const signed __int16 *)(v2 + 60), 0xCu) )
          {
            *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 87;
            return 3221225595LL;
          }
        }
        else
        {
          if ( v10 )
          {
            *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 88;
            return 3221225595LL;
          }
          if ( (*(_WORD *)(v2 + 60) & 0x140) != 0x140 )
          {
            *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 89;
            return 3221225595LL;
          }
        }
        return 0LL;
      }
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 86;
    }
    return 3221225595LL;
  }
  *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 70;
  return 3221225776LL;
}
