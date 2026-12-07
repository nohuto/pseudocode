/*
 * XREFs of RscLibExFlushScu
 * Callers:
 *     FlpCheckAndCoalesceNBLChain
 * Callees:
 *     tcpxsum
 */

unsigned int *__fastcall RscLibExFlushScu(unsigned __int8 *a1, __int64 a2, _WORD *a3, _DWORD *a4)
{
  unsigned int *v4; // rdi
  __int64 *v9; // r8
  __int64 v10; // r15
  unsigned __int16 *v11; // r9
  unsigned __int16 *v12; // r11
  __int64 v13; // r13
  _QWORD *v14; // r10
  unsigned __int16 v15; // ax
  __int64 v16; // rdx
  __int16 v17; // dx
  _WORD *v18; // r9
  int v19; // r8d
  int v20; // edx
  unsigned __int16 v21; // ax
  unsigned int v22; // edx
  char *v23; // r15
  unsigned int v24; // eax
  __int16 v25; // ax
  int v26; // edx
  __int16 v27; // ax
  __int64 v28; // rcx
  __int64 v29; // rax
  unsigned int v30; // r8d
  bool v31; // zf
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned int v34; // eax
  int v35; // ecx

  v4 = (unsigned int *)*((_QWORD *)a1 + 3);
  if ( !v4 )
  {
    return 0LL;
  }
  if ( a1[42] == 1 )
  {
    *((_QWORD *)a1 + 3) = 0LL;
  }
  else
  {
    v9 = *(__int64 **)v4;
    v10 = *((_QWORD *)v4 + 1);
    v11 = (unsigned __int16 *)(*(_QWORD *)v4 + 72LL);
    v12 = (unsigned __int16 *)(*(_QWORD *)v4 + 74LL);
    v13 = *(_QWORD *)(v10 + 8);
    *(_QWORD *)v4 = 0LL;
    v14 = (_QWORD *)v13;
    *((_QWORD *)v4 + 6) = v9;
    *((_QWORD *)a1 + 3) = 0LL;
    v9[8] = a2;
    *((_WORD *)v9 + 36) = *a1 + *(_WORD *)(v10 + 40) + a1[1] + a1[2];
    v15 = *(_WORD *)(v13 + 40) - *(_WORD *)(v10 + 40) - *(_WORD *)(v10 + 24);
    *((_WORD *)v9 + 37) = v15;
    *(_DWORD *)(v13 + 40) -= v15;
    do
    {
      v16 = *(_QWORD *)(v9[1] + 8);
      *(_DWORD *)(v16 + 40) -= *v11 + *v12;
      *(_DWORD *)(v16 + 44) += *v11;
      *(_QWORD *)(v16 + 24) += *v11;
      *v14 = v16;
      v14 = (_QWORD *)v16;
      v9 = (__int64 *)*v9;
    }
    while ( v9 );
    *(_DWORD *)(v10 + 24) += *(_DWORD *)(v16 + 40) * (a1[42] - 1);
    v17 = *((_WORD *)a1 + 20);
    v18 = (_WORD *)(*(_QWORD *)(v13 + 24) + *(unsigned int *)(v10 + 40) + (unsigned __int64)*a1);
    if ( a1[1] == 40 )
    {
      v18[2] = __ROR2__(v17, 8);
    }
    else
    {
      v19 = (unsigned __int16)__ROR2__(v17 + 20, 8);
      v20 = (unsigned __int16)~v18[1];
      v21 = ~v18[5];
      v18[1] = v19;
      v22 = (unsigned __int16)(v19 + v20 + v21) + ((v19 + v20 + (unsigned int)v21) >> 16);
      v18[5] = ~(v22 + HIWORD(v22));
    }
    v23 = (char *)v18 + a1[1];
    if ( a1[5] == 6 )
    {
      *((_DWORD *)v23 + 2) = *((_DWORD *)a1 + 13);
      *((_WORD *)v23 + 7) = *((_WORD *)a1 + 22);
      if ( a1[43] )
      {
        v23[13] |= 8u;
      }
      if ( a1[2] > 0x14u )
      {
        v31 = v23[20] == 1;
        v32 = 24LL;
        if ( v23[20] != 1 )
        {
          v32 = 22LL;
        }
        *(_DWORD *)&v23[v32] = _byteswap_ulong(v4[17]);
        v33 = 28LL;
        if ( !v31 )
        {
          v33 = 26LL;
        }
        *(_DWORD *)&v23[v33] = _byteswap_ulong(v4[18]);
        v34 = v4[17];
        v35 = v4[16] - v34;
        if ( v35 < 0 )
        {
          v4[82] = v34 - v4[16];
        }
        else
        {
          v4[82] = v35;
        }
      }
      else
      {
        *((_QWORD *)v4 + 41) = 0LL;
      }
      v24 = v4[36];
      if ( (v24 & 8) != 0 )
      {
        v4[36] = v24 | 0x80;
        v25 = 0;
      }
      else
      {
        v28 = a1[1];
        *((_WORD *)v23 + 8) = 0;
        v29 = 12LL;
        if ( a1[1] != 20 )
        {
          v29 = 8LL;
        }
        v30 = *((unsigned __int16 *)a1 + 23)
            + 1536
            + (unsigned __int16)__ROR2__(*((_WORD *)a1 + 20), 8)
            + (unsigned int)tcpxsum(0, &v23[v29 - v28], a1[2] - (v29 - v28));
        v25 = ~(v30 + HIWORD(v30) + ((unsigned int)((unsigned __int16)v30 + HIWORD(v30)) >> 16));
      }
      *((_WORD *)v23 + 8) = v25;
      *((_QWORD *)v4 + 40) = 0LL;
      *((_WORD *)v4 + 160) = a1[42];
    }
    else
    {
      v27 = *((_WORD *)a1 + 20);
      *((_WORD *)v23 + 3) = 0;
      *((_WORD *)v23 + 2) = __ROR2__(v27, 8);
      *((_QWORD *)v4 + 35) = 0LL;
      *((_WORD *)v4 + 140) = a1[42];
      *((_WORD *)v4 + 141) = *((_WORD *)a1 + 4) - a1[1] - *a1 - 8;
    }
    v26 = *((unsigned __int16 *)a1 + 20);
    *a3 = a1[42];
    *a4 = v26 - a1[2];
  }
  return v4;
}
