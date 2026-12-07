/*
 * XREFs of VmpNewPinnedRangesNeeded
 * Callers:
 *     VmpPinMemoryRanges
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall VmpNewPinnedRangesNeeded(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // r11
  unsigned __int64 v6; // rax
  int v7; // r8d
  _QWORD *v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  _QWORD *v11; // r9
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax

  v4 = a2 - (a2 & (*(_QWORD *)(a1 + 80) - 1LL));
  v6 = *(_QWORD *)(a1 + 56);
  if ( (*(_BYTE *)(a1 + 64) & 1) != 0 && v6 )
  {
    v6 ^= a1 + 56;
  }
  v7 = *(_BYTE *)(a1 + 64) & 1;
  v8 = 0LL;
  while ( 1 )
  {
    if ( !v6 )
    {
      goto LABEL_30;
    }
    if ( a2 >= *(_QWORD *)(v6 + 24) )
    {
      break;
    }
    v9 = *(_QWORD *)v6;
    v8 = (_QWORD *)v6;
LABEL_9:
    if ( v7 && v9 )
    {
      v6 ^= v9;
    }
    else
    {
      v6 = v9;
    }
  }
  if ( a2 > *(_QWORD *)(v6 + 32) )
  {
    v9 = *(_QWORD *)(v6 + 8);
    goto LABEL_9;
  }
  v10 = *(_QWORD *)v6;
  v8 = (_QWORD *)v6;
  if ( v7 && v10 )
  {
    v10 ^= v6;
  }
  v11 = 0LL;
  if ( v10 )
  {
    while ( 1 )
    {
      if ( a2 < *(_QWORD *)(v10 + 24) )
      {
        goto LABEL_21;
      }
      if ( a2 <= *(_QWORD *)(v10 + 32) )
      {
        break;
      }
      v12 = *(_QWORD *)(v10 + 8);
LABEL_22:
      if ( v7 && v12 )
      {
        v10 ^= v12;
      }
      else
      {
        v10 = v12;
      }
      if ( !v10 )
      {
        if ( v11 )
        {
          v8 = v11;
        }
        goto LABEL_30;
      }
    }
    v11 = (_QWORD *)v10;
LABEL_21:
    v12 = *(_QWORD *)v10;
    goto LABEL_22;
  }
LABEL_30:
  while ( v8 )
  {
    if ( v8[3] > v4 )
    {
      return 1LL;
    }
    v13 = v8[4];
    v4 = v13 + 1;
    if ( a3 <= v13 )
    {
      break;
    }
    v14 = (_QWORD *)v8[1];
    if ( v14 )
    {
      v8 = (_QWORD *)v8[1];
      if ( *v14 )
      {
        do
        {
          v8 = (_QWORD *)*v8;
        }
        while ( *v8 );
      }
    }
    else
    {
      do
      {
        v15 = v8;
        v8 = (_QWORD *)(v8[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v8 && (_QWORD *)*v8 != v15 );
    }
  }
  return a3 >= v4;
}
