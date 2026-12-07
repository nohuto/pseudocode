/*
 * XREFs of KiShuffleAssignedSubNodes
 * Callers:
 *     KiPerformAutomaticGroupConfiguration
 * Callees:
 *     <none>
 */

__int64 __fastcall KiShuffleAssignedSubNodes(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // bx
  __int64 v5; // rdi
  unsigned __int16 v7; // cx
  char v8; // r10
  int v9; // r11d
  __int64 result; // rax
  __int64 v11; // rsi
  __int64 v12; // r13
  int v13; // r10d
  __int64 v14; // rdx
  __int64 v15; // r15
  __int64 v16; // rbp
  int v17; // r8d
  int v18; // r9d
  unsigned int v19; // ecx
  __int64 v20; // rdx
  unsigned int v21; // edi
  unsigned __int16 i; // r9
  __int64 v23; // rdx
  unsigned __int16 j; // r9
  __int64 v25; // rdx
  unsigned int v26; // esi
  unsigned __int16 k; // r9
  __int64 v28; // rdx
  unsigned __int16 v29; // r9
  __int64 v30; // rdx
  unsigned int v31; // edi
  __int64 v32; // rax
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r8
  __int16 v36; // [rsp+0h] [rbp-68h]
  unsigned __int16 v37; // [rsp+2h] [rbp-66h]
  unsigned int v38; // [rsp+4h] [rbp-64h]
  int v39; // [rsp+8h] [rbp-60h]
  int v40; // [rsp+Ch] [rbp-5Ch]
  unsigned int v41; // [rsp+10h] [rbp-58h]
  __int64 v42; // [rsp+18h] [rbp-50h]
  __int64 v43; // [rsp+28h] [rbp-40h]
  char v44; // [rsp+78h] [rbp+10h]

  v4 = KiSubNodeCount;
  v5 = a3;
  v41 = 0;
  v7 = -1;
  do
  {
    v8 = 0;
    v9 = 0;
    result = 0LL;
    v44 = 0;
    v40 = 0;
    if ( !v4 )
    {
      return result;
    }
    do
    {
      v11 = (unsigned __int16)v9;
      v42 = (unsigned __int16)v9;
      v12 = *(_QWORD *)(a1 + 8LL * (unsigned __int16)v9);
      v43 = v12;
      if ( (*(_BYTE *)(v12 + 5) & 1) == 0 )
      {
        goto LABEL_47;
      }
      v13 = 0;
      v36 = -1;
      v39 = 0;
      v38 = 0;
      do
      {
        v14 = (unsigned __int16)v13;
        v15 = *(_QWORD *)(a1 + 8LL * (unsigned __int16)v13);
        if ( (*(_BYTE *)(v15 + 5) & 1) != 0 && (_WORD)v9 != (_WORD)v13 )
        {
          v16 = *(unsigned __int16 *)(v12 + 6);
          v37 = *(_WORD *)(v15 + 6);
          if ( (_WORD)v16 != v37 )
          {
            v17 = *(unsigned __int8 *)(v15 + 4);
            v18 = *(unsigned __int8 *)(v12 + 4);
            if ( (unsigned __int8)v17 >= (unsigned __int8)v18 )
            {
              v14 = v11;
            }
            v19 = *(unsigned __int8 *)(v12 + 4) - v17;
            v20 = *(_QWORD *)(a1 + 8 * v14);
            if ( (unsigned __int8)v17 >= (unsigned __int8)v18 )
            {
              v19 = *(unsigned __int8 *)(v15 + 4) - v18;
            }
            if ( *(_DWORD *)(v5 + 4LL * *(unsigned __int16 *)(v20 + 6)) >= v19 )
            {
              v21 = 0;
              for ( i = 0; i < v4; ++i )
              {
                if ( i != (_WORD)v9 )
                {
                  v23 = *(_QWORD *)(a1 + 8LL * i);
                  if ( (*(_BYTE *)(v23 + 5) & 1) != 0 && *(_WORD *)(v23 + 6) == (_WORD)v16 )
                  {
                    v21 += *((_DWORD *)KeNodeDistance
                           + *(unsigned __int16 *)(v23 + 2)
                           + (unsigned __int16)KeNumberNodes * *(unsigned __int16 *)(v12 + 2))
                         / ((unsigned int)*(unsigned __int16 *)(a4 + 2 * v16) - 1);
                  }
                }
              }
              for ( j = 0; j < v4; ++j )
              {
                if ( j != (_WORD)v13 )
                {
                  v25 = *(_QWORD *)(a1 + 8LL * j);
                  if ( (*(_BYTE *)(v25 + 5) & 1) != 0 && *(_WORD *)(v25 + 6) == v37 )
                  {
                    v21 += *((_DWORD *)KeNodeDistance
                           + *(unsigned __int16 *)(v25 + 2)
                           + (unsigned __int16)KeNumberNodes * *(unsigned __int16 *)(v15 + 2))
                         / ((unsigned int)*(unsigned __int16 *)(a4 + 2LL * v37) - 1);
                  }
                }
              }
              v12 = v43;
              v26 = 0;
              for ( k = 0; k < v4; ++k )
              {
                if ( k != (_WORD)v9 )
                {
                  v28 = *(_QWORD *)(a1 + 8LL * k);
                  if ( (*(_BYTE *)(v28 + 5) & 1) != 0 && *(_WORD *)(v28 + 6) == (_WORD)v16 )
                  {
                    v26 += *((_DWORD *)KeNodeDistance
                           + *(unsigned __int16 *)(v28 + 2)
                           + (unsigned __int16)KeNumberNodes * *(unsigned __int16 *)(v15 + 2))
                         / ((unsigned int)*(unsigned __int16 *)(a4 + 2 * v16) - 1);
                  }
                }
              }
              v29 = 0;
              v13 = v39;
              do
              {
                if ( v29 != (_WORD)v39 )
                {
                  v30 = *(_QWORD *)(a1 + 8LL * v29);
                  if ( (*(_BYTE *)(v30 + 5) & 1) != 0 && *(_WORD *)(v30 + 6) == v37 )
                  {
                    v26 += *((_DWORD *)KeNodeDistance
                           + *(unsigned __int16 *)(v30 + 2)
                           + (unsigned __int16)KeNumberNodes * *(unsigned __int16 *)(v43 + 2))
                         / ((unsigned int)*(unsigned __int16 *)(a4 + 2LL * v37) - 1);
                  }
                }
                ++v29;
              }
              while ( v29 < v4 );
              v9 = v40;
              if ( v26 >= v21 )
              {
                v11 = v42;
              }
              else
              {
                v31 = v21 - v26;
                v11 = v42;
                if ( v38 < v31 )
                {
                  v7 = v39;
                  v38 = v31;
                  v5 = a3;
                  v36 = v39;
                  goto LABEL_43;
                }
              }
              v5 = a3;
            }
            v7 = v36;
          }
        }
LABEL_43:
        LOWORD(v13) = v13 + 1;
        v39 = v13;
      }
      while ( (unsigned __int16)v13 < v4 );
      result = 0xFFFFLL;
      if ( v7 == 0xFFFF )
      {
        v8 = v44;
        v7 = -1;
      }
      else
      {
        v32 = v7;
        v8 = 1;
        v44 = 1;
        v7 = -1;
        v33 = *(_QWORD *)(a1 + 8 * v32);
        v34 = *(unsigned __int16 *)(v12 + 6);
        v35 = *(unsigned __int16 *)(v33 + 6);
        *(_WORD *)(v12 + 6) = v35;
        *(_WORD *)(v33 + 6) = v34;
        *(_DWORD *)(v5 + 4 * v34) += *(unsigned __int8 *)(v12 + 4);
        *(_DWORD *)(v5 + 4 * v34) -= *(unsigned __int8 *)(v33 + 4);
        *(_DWORD *)(v5 + 4 * v35) += *(unsigned __int8 *)(v33 + 4);
        result = *(unsigned __int8 *)(v12 + 4);
        *(_DWORD *)(v5 + 4 * v35) -= result;
      }
LABEL_47:
      LOWORD(v9) = v9 + 1;
      v40 = v9;
    }
    while ( (unsigned __int16)v9 < v4 );
    if ( !v8 )
    {
      break;
    }
    ++v41;
    v7 = -1;
  }
  while ( v41 < 0xA );
  return result;
}
