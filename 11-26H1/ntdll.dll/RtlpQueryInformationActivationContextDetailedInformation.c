/*
 * XREFs of RtlpQueryInformationActivationContextDetailedInformation
 * Callers:
 *     RtlQueryInformationActivationContext
 * Callees:
 *     DbgPrintEx
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlpCrackActivationContextStringSectionHeader
 *     RtlpLocateActivationContextSection
 */

__int64 __fastcall RtlpQueryInformationActivationContextDetailedInformation(
        _DWORD *a1,
        __int64 a2,
        _DWORD *a3,
        unsigned __int64 a4,
        unsigned __int64 *a5)
{
  unsigned __int64 *v5; // rsi
  __int64 result; // rax
  __int64 v10; // r8
  __int64 v11; // r10
  unsigned int v12; // edx
  unsigned int v13; // r8d
  char *v14; // r9
  _DWORD *v15; // r13
  unsigned __int64 v16; // rbx
  __int64 v17; // r15
  __int64 v18; // rax
  __int64 v19; // rax
  char *v20; // rbp
  unsigned int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // eax
  __int64 v24; // rcx
  int v25; // [rsp+20h] [rbp-78h]
  int v26; // [rsp+28h] [rbp-70h]
  int v27; // [rsp+30h] [rbp-68h]
  int v28; // [rsp+38h] [rbp-60h]
  int v29; // [rsp+40h] [rbp-58h]
  _DWORD *v30; // [rsp+60h] [rbp-38h] BYREF
  unsigned int v31; // [rsp+A8h] [rbp+10h] BYREF
  int *v32; // [rsp+B0h] [rbp+18h] BYREF

  v5 = a5;
  v32 = 0LL;
  v31 = 0;
  v30 = 0LL;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a1 )
  {
    result = RtlpLocateActivationContextSection(a1, 0LL, 1u, &v32, &v31);
    if ( (_DWORD)result != -1072365567 )
    {
      if ( (int)result < 0 )
      {
        return result;
      }
      result = RtlpCrackActivationContextStringSectionHeader(v32, v31, v10, &a5, v25, v26, v27, v28, v29, &v31, &v30);
      if ( (int)result < 0 )
      {
        return result;
      }
      v11 = (unsigned int)a1[6];
      v12 = 1;
      v13 = *(_DWORD *)((char *)a1 + v11 + 8);
      v14 = (char *)a1 + *(unsigned int *)((char *)a1 + v11 + 12);
      if ( v13 > 1 )
      {
        while ( (v14[24 * v12] & 2) == 0 )
        {
          if ( ++v12 >= v13 )
          {
            goto LABEL_8;
          }
        }
      }
      else
      {
LABEL_8:
        if ( v12 == v13 )
        {
          DbgPrintEx(
            0x33u,
            0,
            "SXS: %s() found activation context data at %p with assembly roster that has no root\n",
            "RtlpQueryInformationActivationContextDetailedInformation",
            a1);
          return 3222601731LL;
        }
      }
      v15 = v30;
      v16 = 64LL;
      v17 = *(unsigned int *)&v14[24 * v12 + 16];
      v18 = *(unsigned int *)((char *)a1 + v17 + 20);
      if ( (_DWORD)v18 )
      {
        v16 = v18 + 66;
      }
      v19 = *(unsigned int *)((char *)a1 + v17 + 40);
      if ( (_DWORD)v19 )
      {
        v16 += v19 + 2;
      }
      if ( v30[11] )
      {
        v16 += (unsigned int)v30[11] + 2LL;
      }
      if ( v16 <= a4 )
      {
        v20 = (char *)(a3 + 16);
        *a3 = a1[7];
        a3[1] = a1[2];
        a3[2] = *(_DWORD *)((char *)a1 + v11 + 8) - 1;
        a3[3] = *(_DWORD *)((char *)a1 + v17 + 16);
        a3[4] = *(_DWORD *)((char *)a1 + v17 + 20) >> 1;
        *((_QWORD *)a3 + 5) = 0LL;
        a3[5] = *(_DWORD *)((char *)a1 + v17 + 36);
        a3[6] = *(_DWORD *)((char *)a1 + v17 + 40) >> 1;
        *((_QWORD *)a3 + 6) = 0LL;
        a3[7] = v15[10];
        a3[8] = v15[11] >> 1;
        *((_QWORD *)a3 + 7) = 0LL;
        v21 = *(_DWORD *)((char *)a1 + v17 + 20);
        if ( v21 )
        {
          memmove(a3 + 16, (char *)v32 + *(unsigned int *)((char *)a1 + v17 + 24), v21);
          *((_QWORD *)a3 + 5) = v20;
          v22 = *(unsigned int *)((char *)a1 + v17 + 20);
          v20 = (char *)a3 + v22 + 66;
          *(_WORD *)((char *)a3 + v22 + 64) = 0;
        }
        v23 = *(_DWORD *)((char *)a1 + v17 + 40);
        if ( v23 )
        {
          memmove(v20, (char *)v32 + *(unsigned int *)((char *)a1 + v17 + 44), v23);
          *((_QWORD *)a3 + 6) = v20;
          v24 = *(unsigned int *)((char *)a1 + v17 + 40);
          *(_WORD *)&v20[v24] = 0;
          v20 += v24 + 2;
        }
        if ( v15[11] )
        {
          memmove(v20, (char *)v15 + (unsigned int)v15[12], (unsigned int)v15[11]);
          *((_QWORD *)a3 + 7) = v20;
          *(_WORD *)&v20[v15[11]] = 0;
        }
        if ( v5 )
        {
          *v5 = v16;
        }
        return 0LL;
      }
      if ( v5 )
      {
        *v5 = v16;
      }
      return 3221225507LL;
    }
  }
  if ( a4 < 0x40 )
  {
    return 3221225507LL;
  }
  memset_thunk_772440563353939046(a3, 0, 0x40uLL);
  if ( v5 )
  {
    *v5 = 64LL;
  }
  return 0LL;
}
