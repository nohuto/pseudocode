/*
 * XREFs of PspWow64ThunkProcessParameters
 * Callers:
 *     PspWow64SetupUserProcessAddressSpace
 * Callees:
 *     memmove
 *     ZwAllocateVirtualMemory
 */

NTSTATUS __fastcall PspWow64ThunkProcessParameters(__int64 a1, unsigned int *a2, _DWORD *a3)
{
  __int64 v5; // r15
  __int64 v6; // r9
  __int64 v7; // rsi
  ULONG_PTR v8; // r14
  NTSTATUS result; // eax
  char *v10; // rbx
  char *v11; // r12
  _DWORD *v12; // rcx
  unsigned __int64 v13; // r14
  char *v14; // rsi
  _DWORD *v15; // rcx
  _DWORD *v16; // rcx
  _DWORD *v17; // rcx
  _DWORD *v18; // rcx
  _DWORD *v19; // rcx
  _DWORD *v20; // rcx
  _DWORD *v21; // rcx
  _DWORD *v22; // rcx
  char *v23; // rbx
  unsigned int v24; // ecx
  char *v25; // rbx
  size_t v26; // rsi
  unsigned __int64 v27; // rax
  const void *v28; // rdx
  unsigned __int16 v29; // si
  _DWORD *v30; // rdx
  char *v31; // rcx
  unsigned __int64 i; // r8
  int v33; // eax
  ULONG_PTR v34; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int64 v35; // [rsp+50h] [rbp-48h]
  _DWORD *v37; // [rsp+A8h] [rbp+10h] BYREF
  char *v38; // [rsp+B8h] [rbp+20h]

  v5 = a1;
  v6 = -388LL;
  if ( !a2[270] )
  {
    v6 = -392LL;
  }
  v7 = v6 + *a2;
  v8 = v7 + *((_QWORD *)a2 + 126);
  v37 = 0LL;
  v34 = v8;
  result = ZwAllocateVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             (PVOID *)&v37,
             *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[1].PrimaryGroup - 1LL,
             &v34,
             0x3000u,
             4u);
  if ( result >= 0 )
  {
    v10 = (char *)(v37 + 178);
    v11 = (char *)v37 + v7;
    *v37 = v8;
    v37[1] = v8;
    v37[2] = a2[2];
    v37[3] = a2[3];
    v37[4] = a2[4];
    v37[5] = a2[6];
    v37[6] = a2[8];
    v37[7] = a2[10];
    v37[8] = a2[12];
    v37[19] = a2[34];
    v37[20] = a2[35];
    v37[21] = a2[36];
    v37[22] = a2[37];
    v37[23] = a2[38];
    v37[24] = a2[39];
    v37[25] = a2[40];
    v37[26] = a2[41];
    v37[27] = a2[42];
    v37[168] = a2[259];
    v37[175] = a2[271];
    v12 = v37;
    *((_WORD *)v37 + 18) = *((_WORD *)a2 + 28);
    *((_WORD *)v12 + 19) = *((_WORD *)a2 + 29);
    v13 = 0LL;
    if ( *((_QWORD *)a2 + 8) )
    {
      v12[10] = (_DWORD)v10;
      memmove(v10, *((const void **)a2 + 8), *((unsigned __int16 *)a2 + 29));
      v14 = &v10[*((unsigned __int16 *)a2 + 29)];
      v10 = v14;
      v38 = v14;
    }
    else
    {
      v12[10] = 0;
      v14 = v10;
    }
    v37[11] = a2[18];
    v15 = v37;
    *((_WORD *)v37 + 24) = *((_WORD *)a2 + 40);
    *((_WORD *)v15 + 25) = *((_WORD *)a2 + 41);
    if ( *((_QWORD *)a2 + 11) )
    {
      v15[13] = (_DWORD)v10;
      memmove(v14, *((const void **)a2 + 11), *((unsigned __int16 *)a2 + 41));
      v10 = &v14[*((unsigned __int16 *)a2 + 41)];
      v38 = v10;
      v14 = v10;
    }
    else
    {
      v15[13] = 0;
    }
    v16 = v37;
    *((_WORD *)v37 + 28) = *((_WORD *)a2 + 48);
    *((_WORD *)v16 + 29) = *((_WORD *)a2 + 49);
    if ( *((_QWORD *)a2 + 13) )
    {
      v16[15] = (_DWORD)v10;
      memmove(v14, *((const void **)a2 + 13), *((unsigned __int16 *)a2 + 49));
      v10 = &v14[*((unsigned __int16 *)a2 + 49)];
      v38 = v10;
      v14 = v10;
    }
    else
    {
      v16[15] = 0;
    }
    v17 = v37;
    *((_WORD *)v37 + 32) = *((_WORD *)a2 + 56);
    *((_WORD *)v17 + 33) = *((_WORD *)a2 + 57);
    if ( *((_QWORD *)a2 + 15) )
    {
      v17[17] = (_DWORD)v10;
      memmove(v14, *((const void **)a2 + 15), *((unsigned __int16 *)a2 + 57));
      v10 = &v14[*((unsigned __int16 *)a2 + 57)];
      v38 = v10;
      v14 = v10;
    }
    else
    {
      v17[17] = 0;
    }
    v18 = v37;
    *((_WORD *)v37 + 56) = *((_WORD *)a2 + 88);
    *((_WORD *)v18 + 57) = *((_WORD *)a2 + 89);
    if ( *((_QWORD *)a2 + 23) )
    {
      v18[29] = (_DWORD)v10;
      memmove(v14, *((const void **)a2 + 23), *((unsigned __int16 *)a2 + 89));
      v10 = &v14[*((unsigned __int16 *)a2 + 89)];
      v38 = v10;
      v14 = v10;
    }
    else
    {
      v18[29] = 0;
    }
    v19 = v37;
    *((_WORD *)v37 + 60) = *((_WORD *)a2 + 96);
    *((_WORD *)v19 + 61) = *((_WORD *)a2 + 97);
    if ( *((_QWORD *)a2 + 25) )
    {
      v19[31] = (_DWORD)v10;
      memmove(v14, *((const void **)a2 + 25), *((unsigned __int16 *)a2 + 97));
      v10 = &v14[*((unsigned __int16 *)a2 + 97)];
      v38 = v10;
      v14 = v10;
    }
    else
    {
      v19[31] = 0;
    }
    v20 = v37;
    *((_WORD *)v37 + 64) = *((_WORD *)a2 + 104);
    *((_WORD *)v20 + 65) = *((_WORD *)a2 + 105);
    if ( *((_QWORD *)a2 + 27) )
    {
      v20[33] = (_DWORD)v10;
      memmove(v14, *((const void **)a2 + 27), *((unsigned __int16 *)a2 + 105));
      v10 = &v14[*((unsigned __int16 *)a2 + 105)];
      v38 = v10;
      v14 = v10;
    }
    else
    {
      v20[33] = 0;
    }
    v21 = v37;
    *((_WORD *)v37 + 338) = *((_WORD *)a2 + 520);
    *((_WORD *)v21 + 339) = *((_WORD *)a2 + 521);
    if ( *((_QWORD *)a2 + 131) )
    {
      v21[170] = (_DWORD)v10;
      memmove(v14, *((const void **)a2 + 131), *((unsigned __int16 *)a2 + 521));
      v10 = &v14[*((unsigned __int16 *)a2 + 521)];
      v38 = v10;
      v14 = v10;
    }
    else
    {
      v21[170] = 0;
    }
    v22 = v37;
    *((_WORD *)v37 + 342) = *((_WORD *)a2 + 528);
    *((_WORD *)v22 + 343) = *((_WORD *)a2 + 529);
    if ( *((_QWORD *)a2 + 133) )
    {
      v22[172] = (_DWORD)v10;
      memmove(v14, *((const void **)a2 + 133), *((unsigned __int16 *)a2 + 529));
      v10 = &v14[*((unsigned __int16 *)a2 + 529)];
      v38 = v10;
      v14 = v10;
    }
    else
    {
      v22[172] = 0;
    }
    if ( *((_WORD *)a2 + 112) && *((_QWORD *)a2 + 29) )
    {
      v35 = 0LL;
      v37[35] = (_DWORD)v10;
      v26 = *((unsigned __int16 *)a2 + 112);
      if ( (unsigned __int16)v26 >= 4u )
      {
        v13 = **((unsigned int **)a2 + 29);
      }
      v27 = v13 + 8 * v13 + 4;
      v35 = v27;
      v28 = (const void *)*((_QWORD *)a2 + 29);
      if ( v26 < v27 )
      {
        memmove(v10, v28, v26);
        *((_WORD *)v37 + 68) = *((_WORD *)a2 + 112);
      }
      else
      {
        v29 = v26 - v27;
        memmove(v10, v28, v13 + 4);
        v30 = (_DWORD *)(v13 + *((_QWORD *)a2 + 29) + 4LL);
        v31 = &v10[v13 + 4];
        for ( i = 0LL; i < v13; ++i )
        {
          *(_DWORD *)v31 = *v30;
          v31 += 4;
          v30 += 2;
        }
        memmove(v31, v30, v29);
        *((_WORD *)v37 + 68) = 5 * v13 + 4 + v29;
        v5 = a1;
      }
      *((_WORD *)v37 + 69) = *((_WORD *)v37 + 68);
      v23 = &v10[*((unsigned __int16 *)v37 + 68)];
      v38 = v23;
    }
    else
    {
      v23 = v14;
    }
    v24 = a2[270];
    if ( v24 )
    {
      v37[174] = v24;
      v25 = (char *)((unsigned __int64)(v23 + 3) & 0xFFFFFFFFFFFFFFFCuLL);
      v38 = v25;
      v37[173] = (_DWORD)v25;
      memmove(v25, *((const void **)a2 + 134), 8LL * a2[270]);
      v38 = &v25[8 * a2[270]];
    }
    v37[18] = (_DWORD)v11;
    v37[164] = a2[252];
    v37[165] = a2[254];
    memmove(v11, *((const void **)a2 + 16), (unsigned int)v37[164]);
    v37[167] = a2[258];
    v33 = (int)v37;
    *(_DWORD *)(v5 + 16) = (_DWORD)v37;
    *a3 = v33;
    return 0;
  }
  return result;
}
