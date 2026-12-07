/*
 * XREFs of TxfCompareIsoNames
 * Callers:
 *     TxfFilterDirectoryQuery
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareIsoNames(_RTL_AVL_TABLE *Table, _QWORD *FirstStruct, _QWORD *SecondStruct)
{
  unsigned __int16 v3; // r11
  __int16 v4; // ax
  char *v5; // rsi
  unsigned __int16 v6; // r10
  __int16 v7; // ax
  char *v8; // r14
  __int64 v9; // rax
  unsigned int v10; // r8d
  unsigned int v11; // ebp
  __int64 v12; // r15
  unsigned int v13; // r8d
  __int64 i; // rbx
  int v15; // eax
  __int64 v17; // rdi
  __int64 v18; // r9
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  __int64 j; // r9
  __int64 v22; // rbx
  unsigned __int16 v23; // di

  v3 = 2 * *((unsigned __int8 *)FirstStruct + 2);
  v4 = *(_WORD *)FirstStruct & 3;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      v5 = (char *)(FirstStruct + 2);
    }
    else if ( v4 == 2 )
    {
      v5 = (char *)FirstStruct + 102;
    }
    else
    {
      v5 = 0LL;
    }
  }
  else
  {
    v5 = (char *)FirstStruct[1];
  }
  v6 = 2 * *((unsigned __int8 *)SecondStruct + 2);
  v7 = *(_WORD *)SecondStruct & 3;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      v8 = (char *)(SecondStruct + 2);
    }
    else if ( v7 == 2 )
    {
      v8 = (char *)SecondStruct + 102;
    }
    else
    {
      v8 = 0LL;
    }
  }
  else
  {
    v8 = (char *)SecondStruct[1];
  }
  v9 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)Table->TableContext + 8) + 40LL) + 16LL);
  v10 = v3;
  v11 = *(_DWORD *)(v9 + 780);
  v12 = *(_QWORD *)(v9 + 784);
  if ( v3 >= v6 )
  {
    v10 = v6;
  }
  v13 = v10 >> 1;
  for ( i = 0LL; (unsigned int)i < v13; i = (unsigned int)(i + 1) )
  {
    v17 = *(unsigned __int16 *)&v8[2 * i];
    v18 = *(unsigned __int16 *)&v5[2 * i];
    if ( (unsigned int)v17 < v11 )
    {
      LOWORD(v17) = *(_WORD *)(v12 + 2 * v17);
    }
    if ( (unsigned int)v18 < v11 )
    {
      LOWORD(v18) = *(_WORD *)(v12 + 2 * v18);
    }
    if ( (unsigned __int16)v18 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v18) & 8) != 0
      || (unsigned __int16)v18 < (unsigned __int16)v17 )
    {
      goto LABEL_24;
    }
    if ( (unsigned __int16)v18 > (unsigned __int16)v17 )
    {
      v15 = 1;
      goto LABEL_13;
    }
  }
  if ( v3 < v6 )
  {
LABEL_24:
    v15 = -1;
    goto LABEL_13;
  }
  if ( v3 > v6 )
  {
    if ( *(unsigned __int16 *)&v5[2 * i] >= 0x40u
      || (*((_BYTE *)FsRtlLegalAnsiCharacterArray + *(unsigned __int16 *)&v5[2 * i]) & 8) == 0 )
    {
      v15 = 1;
      goto LABEL_13;
    }
    goto LABEL_24;
  }
  v15 = 0;
LABEL_13:
  if ( (*(_WORD *)FirstStruct & 4) == 0 && !v15 )
  {
    v19 = v3;
    if ( v3 >= v6 )
    {
      v19 = v6;
    }
    v20 = v19 >> 1;
    for ( j = 0LL; (unsigned int)j < v20; j = (unsigned int)(j + 1) )
    {
      v22 = *(unsigned __int16 *)&v5[2 * j];
      v23 = *(_WORD *)&v8[2 * j];
      if ( (unsigned int)v22 < 0x40 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v22) & 8) != 0
        || (unsigned __int16)v22 < v23 )
      {
        goto LABEL_51;
      }
      if ( (unsigned __int16)v22 > v23 )
      {
        goto LABEL_36;
      }
    }
    if ( v3 < v6 )
    {
LABEL_51:
      v15 = -1;
      return dword_140067894[v15];
    }
    if ( v3 > v6 )
    {
      if ( *(unsigned __int16 *)&v5[2 * j] >= 0x40u
        || (*((_BYTE *)FsRtlLegalAnsiCharacterArray + *(unsigned __int16 *)&v5[2 * j]) & 8) == 0 )
      {
LABEL_36:
        v15 = 1;
        return dword_140067894[v15];
      }
      goto LABEL_51;
    }
    v15 = 0;
  }
  return dword_140067894[v15];
}
