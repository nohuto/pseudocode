/*
 * XREFs of ApiSetpGetContractKeyInfo
 * Callers:
 *     ApiSetpResolveHost
 * Callees:
 *     <none>
 */

char __fastcall ApiSetpGetContractKeyInfo(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // r8
  unsigned __int64 v6; // rax
  char v7; // bp
  char v8; // di
  char v9; // r11
  _BYTE *v10; // r14
  unsigned __int16 v11; // si
  unsigned int v12; // ebx
  char v13; // cl
  unsigned int v14; // eax
  char v16; // r11
  char v17; // r8
  char *v18; // r10
  char v19; // cl

  v4 = a2;
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  if ( a2 < 5u )
  {
    return 0;
  }
  if ( (unsigned __int16)(2 * a2) < 8u )
  {
    return 0;
  }
  v6 = *(_QWORD *)a1 & 0xFFFFFFDFFFDFFFDFuLL;
  if ( v6 != 0x2D004900500041LL && v6 != 0x2D005400580045LL )
  {
    return 0;
  }
  *(_QWORD *)a4 = a1;
  v7 = 0;
  *(_WORD *)(a4 + 8) = a2;
  v8 = 0;
  *(_BYTE *)(a4 + 10) = 1;
  v9 = 0;
  v10 = (_BYTE *)(a1 + 2LL * a2);
  v11 = 0;
  v12 = 1;
  v13 = 1;
  while ( 1 )
  {
    v10 -= 2;
    --a2;
    if ( *v10 != 45 )
    {
      break;
    }
    if ( !v9 )
    {
      *(_DWORD *)(a4 + 12) = 1;
      a2 = v4;
      *(_WORD *)(a4 + 18) = v4;
      goto LABEL_29;
    }
    if ( v8 )
    {
      goto LABEL_29;
    }
    v9 = 0;
    *(_WORD *)(a4 + 24) = v11;
    *(_DWORD *)(a4 + 12) = 3;
    v11 = 0;
    *(_WORD *)(a4 + 18) = a2;
    v8 = 1;
    v13 = 1;
LABEL_24:
    if ( a2 <= 1u )
    {
      return 0;
    }
  }
  if ( *v10 != 126 )
  {
    if ( *v10 == 46 )
    {
      if ( (unsigned __int8)v7 | (unsigned __int8)v8 )
      {
        return 0;
      }
      v4 = a2;
      v7 = 1;
      v13 = 1;
      v9 = 0;
    }
    else
    {
      if ( (unsigned __int8)(*v10 - 48) > 9u )
      {
        v9 = 0;
      }
      else if ( v13 )
      {
        v12 = 10;
        v11 = (unsigned __int8)*v10 - 48;
        v9 = 1;
      }
      else if ( v9 )
      {
        v14 = v12 * ((unsigned __int8)*v10 - 48) + v11;
        if ( v14 > 0xFFFF )
        {
          return 0;
        }
        v12 *= 10;
        v11 = v14;
        if ( v12 > 0xFFFF )
        {
          v12 = 0x10000;
        }
      }
      v13 = 0;
    }
    goto LABEL_24;
  }
  if ( v8 )
  {
    return 0;
  }
  *(_WORD *)(a4 + 18) = v4;
  *(_DWORD *)(a4 + 12) = 2;
  *(_WORD *)(a4 + 22) = v4 - a2 - 1;
LABEL_29:
  *(_WORD *)(a4 + 20) = a2;
  if ( a2 > 7u
    && ((*(_BYTE *)(a1 + 8) - 77) & 0xDF) == 0
    && ((*(_BYTE *)(a1 + 10) - 83) & 0xDF) == 0
    && *(_BYTE *)(a1 + 12) == 45 )
  {
    *(_DWORD *)(a4 + 26) = 393220;
  }
  v16 = 0;
  v17 = 0;
  v18 = (char *)(a1 + 2LL * a2);
  if ( a2 > 4u )
  {
    while ( 1 )
    {
      v18 -= 2;
      --a2;
      v19 = *v18;
      if ( (unsigned __int8)(*v18 - 48) > 9u )
      {
        break;
      }
      if ( !v16 && v19 == 49 )
      {
        v17 = 1;
      }
      v16 = 1;
      if ( a2 <= 4u )
      {
        return 1;
      }
    }
    if ( v16 && ((v19 - 76) & 0xDF) == 0 && *(v18 - 2) == 45 )
    {
      *(_WORD *)(a4 + 30) = a2 - 1;
      *(_WORD *)(a4 + 32) = a2 + (v17 != 0);
    }
  }
  return 1;
}
