/*
 * XREFs of RtlpQueryAssemblyInformationActivationContextDetailedInformation
 * Callers:
 *     RtlQueryInformationActivationContext
 * Callees:
 *     DbgPrintEx
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlpLocateActivationContextSection
 */

__int64 __fastcall RtlpQueryAssemblyInformationActivationContextDetailedInformation(
        _DWORD *a1,
        unsigned int a2,
        _DWORD *a3,
        unsigned __int64 a4,
        unsigned __int64 *a5)
{
  unsigned __int64 *v5; // r14
  __int64 v7; // r8
  __int64 v10; // rcx
  char *v11; // rdx
  unsigned int v12; // edi
  __int64 result; // rax
  __int64 v14; // rsi
  unsigned __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  char *v20; // rbp
  unsigned int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // eax
  __int64 v24; // rcx
  unsigned int v25; // eax
  __int64 v26; // rcx
  unsigned int v27; // eax
  __int64 v28; // [rsp+60h] [rbp+8h] BYREF
  int v29; // [rsp+68h] [rbp+10h] BYREF

  v5 = a5;
  v7 = a2;
  v28 = 0LL;
  v29 = 0;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  v10 = (unsigned int)a1[6];
  if ( a2 >= *(_DWORD *)((char *)a1 + v10 + 8) )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() received invalid sub-instance index %lu out of %lu Assemblies in the Acitvation Context\n",
      "RtlpQueryAssemblyInformationActivationContextDetailedInformation",
      a2,
      *(_DWORD *)((char *)a1 + v10 + 8));
    return 3221225485LL;
  }
  v11 = (char *)a1 + *(unsigned int *)((char *)a1 + v10 + 12);
  _mm_lfence();
  v12 = *(_DWORD *)&v11[24 * v7 + 16];
  result = RtlpLocateActivationContextSection(a1, 0LL, 1u, &v28, &v29);
  if ( (_DWORD)result != -1072365567 )
  {
    if ( (int)result < 0 )
    {
      return result;
    }
    v14 = v12;
    v15 = 104LL;
    v16 = *(unsigned int *)((char *)a1 + v14 + 8);
    if ( (_DWORD)v16 )
    {
      v15 = v16 + 106;
    }
    v17 = *(unsigned int *)((char *)a1 + v14 + 20);
    if ( (_DWORD)v17 )
    {
      v15 += v17 + 2;
    }
    v18 = *(unsigned int *)((char *)a1 + v14 + 40);
    if ( (_DWORD)v18 )
    {
      v15 += v18 + 2;
    }
    v19 = *(unsigned int *)((char *)a1 + v14 + 80);
    if ( (_DWORD)v19 )
    {
      v15 += v19 + 2;
    }
    if ( v15 <= a4 )
    {
      v20 = (char *)(a3 + 26);
      *a3 = *(_DWORD *)((char *)a1 + v14 + 4);
      a3[1] = *(_DWORD *)((char *)a1 + v14 + 8);
      a3[2] = *(_DWORD *)((char *)a1 + v14 + 16);
      a3[3] = *(_DWORD *)((char *)a1 + v14 + 20);
      *((_QWORD *)a3 + 2) = *(_QWORD *)((char *)a1 + v14 + 28);
      a3[6] = *(_DWORD *)((char *)a1 + v14 + 36);
      a3[7] = *(_DWORD *)((char *)a1 + v14 + 40);
      *((_QWORD *)a3 + 4) = *(_QWORD *)((char *)a1 + v14 + 48);
      a3[10] = *(_DWORD *)((char *)a1 + v14 + 56);
      a3[11] = *(_DWORD *)((char *)a1 + v14 + 64);
      a3[12] = *(_DWORD *)((char *)a1 + v14 + 68);
      a3[13] = *(_DWORD *)((char *)a1 + v14 + 72);
      a3[14] = *(_DWORD *)((char *)a1 + v14 + 76);
      a3[15] = *(_DWORD *)((char *)a1 + v14 + 80);
      *((_QWORD *)a3 + 8) = 0LL;
      *((_QWORD *)a3 + 9) = 0LL;
      *((_QWORD *)a3 + 10) = 0LL;
      *((_QWORD *)a3 + 11) = 0LL;
      a3[24] = *(_DWORD *)((char *)a1 + v14 + 88);
      v21 = *(_DWORD *)((char *)a1 + v14 + 8);
      if ( v21 )
      {
        memmove(a3 + 26, (const void *)(v28 + *(unsigned int *)((char *)a1 + v14 + 12)), v21);
        *((_QWORD *)a3 + 8) = v20;
        v22 = *(unsigned int *)((char *)a1 + v14 + 8);
        v20 = (char *)a3 + v22 + 106;
        *(_WORD *)((char *)a3 + v22 + 104) = 0;
      }
      v23 = *(_DWORD *)((char *)a1 + v14 + 20);
      if ( v23 )
      {
        memmove(v20, (const void *)(v28 + *(unsigned int *)((char *)a1 + v14 + 24)), v23);
        *((_QWORD *)a3 + 9) = v20;
        v24 = *(unsigned int *)((char *)a1 + v14 + 20);
        *(_WORD *)&v20[v24] = 0;
        v20 += v24 + 2;
      }
      v25 = *(_DWORD *)((char *)a1 + v14 + 40);
      if ( v25 )
      {
        memmove(v20, (const void *)(v28 + *(unsigned int *)((char *)a1 + v14 + 44)), v25);
        *((_QWORD *)a3 + 10) = v20;
        v26 = *(unsigned int *)((char *)a1 + v14 + 40);
        *(_WORD *)&v20[v26] = 0;
        v20 += v26 + 2;
      }
      v27 = *(_DWORD *)((char *)a1 + v14 + 80);
      if ( v27 )
      {
        memmove(v20, (const void *)(v28 + *(unsigned int *)((char *)a1 + v14 + 84)), v27);
        *((_QWORD *)a3 + 11) = v20;
        *(_WORD *)&v20[*(_DWORD *)((char *)a1 + v14 + 80)] = 0;
      }
      goto LABEL_23;
    }
    if ( v5 )
    {
      *v5 = v15;
    }
    return 3221225507LL;
  }
  v15 = 104LL;
  if ( a4 < 0x68 )
  {
    return 3221225507LL;
  }
  memset_thunk_772440563353939046(a3, 0, 0x68uLL);
LABEL_23:
  if ( v5 )
  {
    *v5 = v15;
  }
  return 0LL;
}
