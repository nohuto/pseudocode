/*
 * XREFs of CcAdjustThrottleForPartition
 * Callers:
 *     CcLazyWriteScan
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CcAdjustThrottleForPartition(_QWORD *a1, __int64 *a2, unsigned __int64 *a3, int a4)
{
  unsigned __int64 v5; // rcx
  unsigned int v6; // r11d
  __int64 v7; // r15
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r14
  unsigned int v13; // eax
  unsigned __int64 v14; // r9
  unsigned int v15; // edi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  int v21; // r10d
  unsigned __int64 result; // rax
  unsigned __int64 v23; // rdx

  v5 = a1[145];
  v6 = *((_DWORD *)a2 + 4) - a4;
  v7 = *((unsigned int *)a3 + 6);
  v8 = *a3;
  v9 = a3[1];
  v10 = a3[2];
  v11 = *a2;
  v12 = a2[1];
  if ( v5 )
  {
    if ( v5 > 0xFFFFFFFF || v6 <= v5 )
    {
      v6 = 0;
    }
    else
    {
      v6 -= *((_DWORD *)a1 + 290);
    }
    a1[145] = 0LL;
  }
  v13 = v6;
  v14 = 512LL;
  v15 = v8;
  if ( v6 < 0x200 )
  {
    v13 = 512;
  }
  v16 = v13 >> 2;
  if ( v16 <= v8 )
  {
    v15 = v16;
  }
  if ( v11 < v7 + ((3 * (v8 - v7)) >> 2) )
  {
    if ( v9 < v8 )
    {
      v19 = v8 - v9;
      if ( v6 >= 0x200 )
      {
        if ( v8 - v15 >= v9 )
        {
          v19 = v15;
        }
      }
      else if ( v19 >> 2 > 0x5000 )
      {
        v19 >>= 2;
      }
      v8 -= v19;
    }
    else if ( v11 < v8 - v15 && v12 <= v8 )
    {
      v17 = v9 - v8;
      v18 = (v8 - v11) >> 3;
      if ( v18 <= v15 )
      {
        if ( v17 > v15 )
        {
          v8 += v15;
          goto LABEL_30;
        }
      }
      else if ( v17 > v18 )
      {
        v8 += v18;
        goto LABEL_30;
      }
      v8 = v9;
    }
  }
  else
  {
    v8 -= v15;
    if ( v8 <= v10 )
    {
      v8 = v10;
    }
  }
LABEL_30:
  a3[1] = v9;
  v20 = (v8 >> 1) + (v8 >> 2);
  a3[2] = v10;
  *a3 = v8;
  if ( v20 > 0xFFFFFFFF )
  {
    LODWORD(v20) = -1;
  }
  *((_DWORD *)a3 + 6) = v20;
  v21 = (unsigned __int8)dword_140FC022C;
  result = (a1[143] + a1[144]) >> 1;
  v23 = (a1[143] + a1[144]) >> 3;
  a3[1] = result;
  a3[2] = v23;
  if ( v23 >= 0x200 )
  {
    v14 = v23;
  }
  else
  {
    a3[2] = 512LL;
  }
  if ( result >= v14 && v21 || (a3[1] = v14, v21) )
  {
    if ( (unsigned int)CcAzure_TopBottomDPTEqual <= 1 )
    {
      a3[2] = result;
      a3[1] = result;
    }
  }
  return result;
}
