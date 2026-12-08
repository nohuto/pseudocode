/*
 * XREFs of RtlpQueryFilesInAssemblyInformationActivationContextDetailedInformation
 * Callers:
 *     RtlQueryInformationActivationContext
 * Callees:
 *     DbgPrintEx
 *     memmove
 *     RtlpLocateActivationContextSectionForQuery
 */

__int64 __fastcall RtlpQueryFilesInAssemblyInformationActivationContextDetailedInformation(
        _DWORD *a1,
        PACTIVATION_CONTEXT_QUERY_INDEX a2,
        _DWORD *a3,
        size_t a4,
        size_t *a5)
{
  size_t *v5; // rsi
  DWORD ulAssemblyIndex; // r8d
  int v10; // edx
  __int64 v12; // r15
  DWORD ulFileIndexInAssembly; // r8d
  unsigned int v14; // edx
  int v15; // r9d
  __int64 v16; // rbx
  __int64 i; // rcx
  __int64 v18; // rbp
  _DWORD *v19; // rdi
  __int64 v20; // rax
  size_t v21; // rcx
  _WORD *v22; // rsi
  unsigned int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rbp
  __int64 v26; // rbx
  char *v27; // r12
  __int64 v28; // rcx
  __int64 v29; // [rsp+38h] [rbp-70h]
  _QWORD v30[9]; // [rsp+60h] [rbp-48h] BYREF
  int v31; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+B8h] [rbp+10h] BYREF
  int v33; // [rsp+C0h] [rbp+18h] BYREF

  v5 = a5;
  v32 = -1073741595;
  v30[0] = 0LL;
  v33 = 0;
  v31 = 0;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  ulAssemblyIndex = a2->ulAssemblyIndex;
  v10 = *(_DWORD *)((char *)a1 + (unsigned int)a1[6] + 8);
  if ( ulAssemblyIndex >= v10 - 1 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() received invalid sub-instance index %lu out of %lu Assemblies in the Acitvation Context\n",
      "RtlpQueryFilesInAssemblyInformationActivationContextDetailedInformation",
      ulAssemblyIndex,
      v10);
    return 3221225485LL;
  }
  RtlpLocateActivationContextSectionForQuery(&v31, (int *)&v32, a3, a4, v5, 0x68uLL, a1, v29, 2u, v30, &v33);
  if ( v31 == 2 )
  {
    return v32;
  }
  v12 = v30[0];
  ulFileIndexInAssembly = a2->ulFileIndexInAssembly;
  v14 = *(_DWORD *)(v30[0] + 20LL);
  if ( ulFileIndexInAssembly >= v14 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() received invalid file index (%u, max is %u) in Assembly (%u)\n",
      "RtlpQueryFilesInAssemblyInformationActivationContextDetailedInformation",
      ulFileIndexInAssembly,
      v14,
      a2->ulAssemblyIndex);
    return 3221225485LL;
  }
  if ( *(_DWORD *)(v30[0] + 24LL) )
  {
    v15 = 0;
    v16 = v30[0] + *(unsigned int *)(v30[0] + 24LL);
    for ( i = 0LL; (unsigned int)i < v14; i = (unsigned int)(i + 1) )
    {
      v18 = 3 * i;
      if ( *(_DWORD *)(v16 + 24 * i + 20) == a2->ulAssemblyIndex + 1 )
      {
        if ( v15 == ulFileIndexInAssembly && *(_DWORD *)(v16 + 24 * i + 12) )
        {
          _mm_lfence();
          v19 = (_DWORD *)(v30[0] + *(unsigned int *)(v16 + 24 * i + 12));
          if ( !v19 )
          {
            return 3222601749LL;
          }
          v20 = *(unsigned int *)(v16 + 24 * i + 8);
          v21 = 32LL;
          if ( (_DWORD)v20 )
          {
            v21 = v20 + 34;
          }
          if ( v19[2] )
          {
            v21 += (unsigned int)v19[2] + 2LL;
          }
          if ( v21 <= a4 )
          {
            v22 = a3 + 8;
            *a3 = v19[1];
            a3[1] = *(_DWORD *)(v16 + 8 * v18 + 8);
            a3[2] = v19[2];
            *((_QWORD *)a3 + 2) = 0LL;
            *((_QWORD *)a3 + 3) = 0LL;
            v23 = *(_DWORD *)(v16 + 8 * v18 + 8);
            if ( v23 )
            {
              memmove(a3 + 8, (const void *)(v12 + *(unsigned int *)(v16 + 8 * v18 + 4)), v23);
              *((_QWORD *)a3 + 2) = v22;
              v24 = *(unsigned int *)(v16 + 8 * v18 + 8);
              v22 = (_WORD *)((char *)a3 + v24 + 34);
              *(_WORD *)((char *)a3 + v24 + 32) = 0;
            }
            if ( v19[2] )
            {
              if ( v19[4] )
              {
                v25 = v12 + 44LL * (unsigned int)v19[4];
                if ( v25 )
                {
                  v26 = 0LL;
                  *((_QWORD *)a3 + 3) = v22;
                  v27 = (char *)a3 + a4;
                  while ( (unsigned int)v26 < v19[3] )
                  {
                    v28 = *(unsigned int *)(v25 + 8 * v26 + 4);
                    if ( (char *)v22 + v28 + 2 > v27 )
                    {
                      return 3222601749LL;
                    }
                    if ( (_DWORD)v28 )
                    {
                      memmove(v22, (const void *)(v28 + v12), *(unsigned int *)(v25 + 8 * v26));
                      v22 = (_WORD *)((char *)v22 + *(unsigned int *)(v25 + 8 * v26));
                    }
                    v26 = (unsigned int)(v26 + 1);
                  }
                  *v22 = 0;
                }
              }
            }
            return 0LL;
          }
          else
          {
            if ( v5 )
            {
              *v5 = v21;
            }
            return 3221225507LL;
          }
        }
        ++v15;
      }
    }
  }
  return 3222601749LL;
}
