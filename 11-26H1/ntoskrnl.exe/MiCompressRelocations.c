/*
 * XREFs of MiCompressRelocations
 * Callers:
 *     MiRelocateValidateFixups
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MmGetCurrentProcessorColor
 */

_QWORD *__fastcall MiCompressRelocations(_QWORD *P, int a2)
{
  __int64 v2; // rbp
  __int64 v3; // r9
  char v4; // r12
  char v6; // bl
  _QWORD *v7; // r13
  __int64 v8; // r14
  unsigned __int16 *v9; // rdi
  __int64 v10; // rcx
  unsigned __int16 v11; // r10
  __int16 v12; // si
  unsigned int v13; // r11d
  unsigned int v14; // r8d
  unsigned __int16 v15; // dx
  unsigned __int16 v16; // dx
  __int64 v17; // rax
  unsigned int v18; // eax
  _BOOL8 v19; // rax
  __int64 v21; // rdi
  int CurrentProcessorColor; // eax
  _OWORD *PoolMm; // rax
  _OWORD *v24; // r14
  __int64 v25; // rsi
  unsigned __int64 v26; // rbp
  unsigned __int64 v27; // rbp
  unsigned __int64 v28; // r11
  __int64 v29; // r15
  unsigned __int64 v30; // rax
  __int64 v31; // rax
  _WORD *v32; // r8
  __int16 v33; // cx
  unsigned int v34; // ebx
  __int16 v35; // di
  unsigned int v36; // r9d
  __int16 v37; // ax
  unsigned __int16 v38; // dx
  __int64 v39; // rcx
  int v41; // [rsp+70h] [rbp+18h]

  v2 = P[4];
  v3 = 0LL;
  v4 = 0;
  v6 = 0;
  v7 = P;
  while ( 2 )
  {
    v8 = *(unsigned int *)(v2 + 4);
    v9 = (unsigned __int16 *)(v2 + 8);
    v10 = 4LL;
    v11 = 0;
    v12 = 4;
    v13 = (unsigned int)(v8 - 8) >> 1;
    v14 = 0;
    while ( v13 )
    {
      v15 = *v9;
      if ( *v9 < 0x1000u )
      {
        ++v9;
        --v13;
      }
      else
      {
        if ( v6 != v15 >> 12 )
        {
          if ( v4 )
          {
            return v7;
          }
          v6 = v15 >> 12;
          v4 = 1;
        }
        v16 = v15 & 0xFFF;
        if ( v16 <= v11 && v11 )
        {
          return v7;
        }
        v10 = v16;
        LOWORD(v10) = v16 - v11;
        if ( v16 - v11 == v12 )
        {
          v17 = v3 + 2;
          v10 = v14 + 1;
          v11 = v16;
          if ( v14 != 254 )
          {
            v17 = v3;
          }
          v3 = v17;
          v18 = v14;
          v14 = 0;
          if ( v18 != 254 )
          {
            v14 = v10;
          }
          ++v9;
          --v13;
        }
        else
        {
          if ( v14 )
          {
            v19 = v14 > 4;
            v14 = 0;
            v3 += v19 + 1;
          }
          v12 = v16 - v11;
          if ( (unsigned __int16)v10 >= 0xEBu )
          {
            v3 += 2LL;
          }
          else
          {
            ++v3;
          }
          ++v9;
          v11 = v16;
          --v13;
        }
      }
    }
    a2 -= v8;
    if ( v14 )
    {
      if ( v14 <= 4 )
      {
        ++v3;
      }
      else
      {
        v3 += 2LL;
      }
    }
    v3 += v3 & 1 | 2;
    if ( a2 )
    {
      v2 += v8;
      continue;
    }
    break;
  }
  if ( !v4 )
  {
    return v7;
  }
  v21 = v3 + 8LL * *((unsigned int *)v7 + 14);
  CurrentProcessorColor = MmGetCurrentProcessorColor(v10);
  PoolMm = ExAllocatePoolMm(256LL, v21 + 104, 1699900749LL, CurrentProcessorColor | 0x80000000);
  v24 = PoolMm;
  if ( !PoolMm )
  {
    return v7;
  }
  v25 = 0LL;
  v26 = v7[4] - *v7;
  *PoolMm = *(_OWORD *)v7;
  v27 = v26 >> 3;
  v41 = v27;
  PoolMm[1] = *((_OWORD *)v7 + 1);
  PoolMm[2] = *((_OWORD *)v7 + 2);
  PoolMm[3] = *((_OWORD *)v7 + 3);
  PoolMm[4] = *((_OWORD *)v7 + 4);
  PoolMm[5] = *((_OWORD *)v7 + 5);
  *((_QWORD *)PoolMm + 12) = v7[12];
  *((_BYTE *)PoolMm + 64) = v6;
  *(_QWORD *)PoolMm = (char *)PoolMm + 104;
  v28 = (unsigned __int64)PoolMm + 8 * *((unsigned int *)v7 + 14) + 104;
  *((_QWORD *)PoolMm + 4) = v28;
  v29 = v7[4];
  if ( (_DWORD)v27 )
  {
    do
    {
      if ( (unsigned int)v25 < *((_DWORD *)v7 + 14) )
      {
        v30 = v7[v25 + 13];
        if ( v30 > 1 )
        {
          *((_QWORD *)v24 + v25 + 13) = v28;
          if ( (v7[v25 + 13] & 1) != 0 )
          {
            *((_QWORD *)v24 + v25 + 13) = v28 | 1;
          }
          v31 = *(unsigned int *)(v29 + 4);
          v32 = (_WORD *)(v29 + 8);
          v29 += v31;
          v33 = 0;
          LODWORD(v31) = v31 - 8;
          v34 = 0;
          v35 = 4;
          v36 = (unsigned int)v31 >> 1;
          if ( (unsigned int)v31 >= 2 )
          {
            do
            {
              if ( *v32 >= 0x1000u )
              {
                v37 = *v32 & 0xFFF;
                v38 = v37 - v33;
                if ( v37 - v33 == v35 )
                {
                  if ( v34 == 254 )
                  {
                    *(_BYTE *)v28 = -17;
                    *(_BYTE *)(v28 + 1) = v34 + 1;
                    v28 += 2LL;
                    v34 = 0;
                  }
                  else
                  {
                    ++v34;
                  }
                }
                else
                {
                  if ( v34 )
                  {
                    if ( v34 > 4 )
                    {
                      *(_BYTE *)v28 = -17;
                      v39 = 2LL;
                      *(_BYTE *)(v28 + 1) = v34;
                    }
                    else
                    {
                      *(_BYTE *)v28 = -17 - v34;
                      v39 = 1LL;
                    }
                    v34 = 0;
                    v28 += v39;
                  }
                  v35 = v38;
                  if ( v38 >= 0xEBu )
                  {
                    *(_BYTE *)v28 = v38 | 0xF0;
                    *(_BYTE *)(v28 + 1) = v38 >> 4;
                    v28 += 2LL;
                  }
                  else
                  {
                    *(_BYTE *)v28++ = v38;
                  }
                }
                v33 = v37;
              }
              ++v32;
              --v36;
            }
            while ( v36 );
            LODWORD(v27) = v41;
            v7 = P;
            if ( v34 )
            {
              if ( v34 <= 4 )
              {
                *(_BYTE *)v28++ = -17 - v34;
              }
              else
              {
                *(_BYTE *)v28 = -17;
                *(_BYTE *)(v28 + 1) = v34;
                v28 += 2LL;
              }
            }
          }
          *(_WORD *)v28 = 240;
          if ( (((_BYTE)v28 + 2) & 1) != 0 )
          {
            v28 += 3LL;
          }
          else
          {
            v28 += 2LL;
          }
        }
        else
        {
          *((_QWORD *)v24 + v25 + 13) = v30;
        }
      }
      v25 = (unsigned int)(v25 + 1);
    }
    while ( (unsigned int)v25 < (unsigned int)v27 );
  }
  ExFreePoolWithTag(v7, 0);
  return v24;
}
