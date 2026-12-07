/*
 * XREFs of RtlFindNextClearRunUlong
 * Callers:
 *     MiFindFreePageFileSpaceForward
 *     MiRescanPageFileBitmapPortion
 *     MiRescanPagefileBitmaps
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlFindNextClearRunUlong(unsigned int *a1, unsigned int a2, __int64 a3, unsigned int a4, int *a5)
{
  unsigned int v5; // r11d
  unsigned int v6; // edi
  __int64 v7; // r12
  unsigned __int64 v8; // rcx
  _DWORD *v9; // r9
  unsigned __int64 v10; // rbp
  unsigned int v11; // ebx
  int v12; // r10d
  __int64 v13; // rcx
  __int64 v14; // rsi
  unsigned int v15; // r8d
  char v16; // dl
  unsigned int v17; // r8d
  unsigned __int64 v18; // rcx
  int v19; // eax
  _DWORD *v21; // rax
  char v22; // dl
  __int64 v24; // rcx

  v5 = a4;
  if ( a4 < 0x20 )
  {
    return 0LL;
  }
  v6 = *a1;
  if ( *a1 < 0x20 || a2 > v6 - 32 )
  {
    return 0LL;
  }
  v7 = *((_QWORD *)a1 + 1);
  v8 = (unsigned __int64)(v6 - 1) >> 5;
  v9 = (_DWORD *)(v7 + 4 * ((unsigned __int64)a2 >> 5));
  v10 = v7 + 4 * v8 - 4;
  if ( (v6 & 0x1F) == 0 )
  {
    v10 = v7 + 4 * v8;
  }
  v11 = *v9 | *((_DWORD *)qword_14001AB90 + (a2 & 0x1F));
  v12 = 0;
  do
  {
    while ( 1 )
    {
      if ( v11 != -1 )
      {
        v12 = 32 * (((__int64)v9 - v7) >> 2);
        if ( !v11 )
        {
          goto LABEL_11;
        }
        _BitScanReverse64((unsigned __int64 *)&v13, v11);
        if ( (_BYTE)v13 != 31 )
        {
          break;
        }
      }
      v17 = 0;
      if ( (unsigned __int64)v9 >= v10 )
      {
        goto LABEL_25;
      }
      v11 = *++v9;
    }
    v12 = (char)v13 + (v12 | 1);
LABEL_11:
    v14 = v12 & 0x1F;
    v15 = 0;
    v11 &= ~*((_DWORD *)qword_14001AB90 + v14);
    if ( (unsigned __int64)v9 <= v10 )
    {
      v16 = 0;
      while ( !v11 )
      {
        v15 += 32;
        if ( v15 >= v5 && v15 - (unsigned int)v14 >= v5 )
        {
          goto LABEL_22;
        }
        if ( v9 == (_DWORD *)v10 )
        {
          goto LABEL_29;
        }
        v11 = *++v9;
      }
      _BitScanForward64(&v18, v11);
      v19 = (char)v18;
      goto LABEL_21;
    }
LABEL_29:
    v16 = 1;
    if ( (v6 & 0x1F) != 0 )
    {
      if ( v15 )
      {
        v11 = v9[1];
      }
      v21 = v9 + 1;
      v22 = -1;
      if ( !v15 )
      {
        v21 = v9;
      }
      v9 = v21;
      v11 |= ~*((_DWORD *)qword_14001AB90 + (v6 & 0x1F));
      if ( _BitScanForward64((unsigned __int64 *)&v24, v11) )
      {
        v22 = v24;
      }
      v19 = v22;
      v16 = 1;
LABEL_21:
      v15 += v19;
    }
LABEL_22:
    v17 = v15 - v14;
    if ( v17 > v5 )
    {
      goto LABEL_28;
    }
    if ( v17 >= 0x20 )
    {
      break;
    }
    v17 = 0;
  }
  while ( !v16 );
LABEL_25:
  if ( v17 > v5 )
  {
    v17 = v5;
  }
  v5 = v17;
LABEL_28:
  *a5 = v12;
  return v5;
}
