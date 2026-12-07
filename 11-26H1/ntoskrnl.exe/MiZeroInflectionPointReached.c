/*
 * XREFs of MiZeroInflectionPointReached
 * Callers:
 *     MiZeroPageCalibrateLastDpcProcessorDone
 * Callees:
 *     <none>
 */

__int64 __fastcall MiZeroInflectionPointReached(__int64 a1)
{
  __int64 v1; // r11
  char v3; // r9
  unsigned __int64 v4; // r10
  unsigned int v5; // r13d
  __int64 v6; // r15
  int v7; // ebx
  int v8; // r14d
  unsigned __int64 v9; // r12
  __int64 v10; // rdi
  unsigned __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rax
  bool v21; // zf
  unsigned __int64 v22; // r11
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx

  v1 = *(int *)(a1 + 8);
  v3 = *(_BYTE *)(v1 + a1 + 46);
  if ( v3 == 3 )
  {
    return 1LL;
  }
  v4 = *(unsigned int *)(a1 + 192);
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 88);
  v7 = 0;
  v8 = 1;
  v9 = *(_QWORD *)(v6 + 8 * v1);
  if ( *(_DWORD *)(a1 + 28) )
  {
    if ( (unsigned int)v4 > 1 )
    {
      v18 = 0LL;
      v19 = v6 + 16 * v4;
      do
      {
        v20 = v19;
        v19 -= 16LL;
        v18 += *(_QWORD *)(v20 + 8 * v1 - 16);
      }
      while ( v19 != v6 );
      if ( v18 / v4 > v9 + v9 / 0xA )
      {
        v8 = 0;
        if ( (_DWORD)v4 == *(_DWORD *)(a1 + 40) )
        {
          goto LABEL_32;
        }
        v7 = 1;
        goto LABEL_29;
      }
    }
LABEL_31:
    *(_DWORD *)(a1 + 4 * v1 + 80) = v4;
    goto LABEL_32;
  }
  v10 = (unsigned int)(v4 - 1);
  v11 = *(_QWORD *)(v6 + 8 * (v1 + 2 * v10));
  if ( v11 > v9 + v9 / 0xA )
  {
    v8 = 0;
    if ( *(_DWORD *)(a1 + 36) > (unsigned int)v10 )
    {
      *(_DWORD *)(a1 + 36) = v10;
    }
    v17 = *(_DWORD *)(a1 + 32);
    v16 = ((v17 + v4 - 1) & 1) + ((v17 + (_DWORD)v4 - 1) >> 1);
    if ( v16 <= v17 || v16 >= (unsigned int)v4 )
    {
      goto LABEL_13;
    }
LABEL_22:
    *(_DWORD *)(a1 + 192) = v16 - 1;
    goto LABEL_15;
  }
  v12 = v11 | 1;
  v13 = v6;
  if ( (_DWORD)v4 )
  {
    v14 = v4;
    do
    {
      if ( !*(_QWORD *)(v13 + 8 * v1) )
      {
        *(_QWORD *)(v13 + 8 * v1) = v12;
      }
      v13 += 16LL;
      --v14;
    }
    while ( v14 );
  }
  if ( *(_DWORD *)(a1 + 32) < (unsigned int)v4 )
  {
    *(_DWORD *)(a1 + 32) = v4;
  }
  v15 = *(_DWORD *)(a1 + 36);
  v16 = ((v15 + v4 + 1) & 1) + ((v15 + (_DWORD)v4 + 1) >> 1);
  if ( v16 <= v15 && v16 > (unsigned int)v4 )
  {
    goto LABEL_22;
  }
LABEL_13:
  v5 = 1;
  if ( (_DWORD)v4 != *(_DWORD *)(a1 + 40) )
  {
    v7 = 1;
  }
LABEL_15:
  if ( v8 )
  {
    goto LABEL_31;
  }
  if ( !v7 )
  {
    goto LABEL_32;
  }
LABEL_29:
  v3 = *(_BYTE *)(v1 + a1 + 46);
  if ( (v3 & 2) == 0 )
  {
    v3 |= 2u;
    *(_BYTE *)(v1 + a1 + 46) = v3;
  }
LABEL_32:
  if ( !*(_DWORD *)(a1 + 28) )
  {
    if ( !v8 )
    {
      v21 = v7 == 0;
      goto LABEL_39;
    }
LABEL_37:
    *(_DWORD *)(a1 + 4 * v1 + 72) = v4;
    goto LABEL_42;
  }
  if ( (_DWORD)v4 == 1 || *(_QWORD *)(v6 + 8 * (v1 + 2 * v4) - 16) <= v9 + v9 / 7 )
  {
    goto LABEL_37;
  }
  v21 = (_DWORD)v4 == *(_DWORD *)(a1 + 40);
LABEL_39:
  if ( !v21 )
  {
    v3 = *(_BYTE *)(v1 + a1 + 46);
    if ( (v3 & 1) == 0 )
    {
      v3 |= 1u;
      *(_BYTE *)(v1 + a1 + 46) = v3;
    }
  }
LABEL_42:
  v22 = -1LL;
  v23 = 0LL;
  do
  {
    v24 = *(unsigned int *)(a1 + 4 * v23 + 72);
    if ( (_DWORD)v24 )
    {
      v25 = v23 + 2 * v24;
      if ( *(_QWORD *)(v6 + 8 * v25 - 16) < v22 )
      {
        v22 = *(_QWORD *)(v6 + 8 * v25 - 16);
        *(_BYTE *)(a1 + 44) = v23;
      }
    }
    v23 = (unsigned int)(v23 + 1);
  }
  while ( (int)v23 <= 1 );
  if ( v3 == 3 )
  {
    return 1LL;
  }
  if ( *(_DWORD *)(a1 + 28) )
  {
    return (_DWORD)v4 == *(_DWORD *)(a1 + 40);
  }
  else
  {
    return v5;
  }
}
