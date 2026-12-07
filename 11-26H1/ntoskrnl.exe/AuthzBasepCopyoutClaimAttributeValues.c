/*
 * XREFs of AuthzBasepCopyoutClaimAttributeValues
 * Callers:
 *     AuthzBasepCopyoutClaimAttributes
 * Callees:
 *     memmove
 *     RtlStringCbCopyNW
 */

__int64 __fastcall AuthzBasepCopyoutClaimAttributeValues(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  unsigned __int64 v8; // rbx
  __int64 result; // rax
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  unsigned __int64 v17; // rsi
  wchar_t *v18; // r10
  __int64 *v19; // r15
  __int64 *v20; // r14
  unsigned int v21; // r12d
  size_t v22; // r8
  wchar_t *v23; // rbp
  __int64 v24; // rax
  unsigned __int64 v25; // rsi
  __int64 v26; // r14
  __int64 v27; // r11
  unsigned int v28; // r15d
  size_t v29; // r9
  wchar_t *v30; // rbp
  __int64 v31; // rcx
  __int64 *v32; // r11
  unsigned __int64 v33; // rsi
  __int64 v34; // r14
  __int64 v35; // r11
  __int64 v36; // r15
  size_t v37; // r9
  wchar_t *v38; // rbp
  __int64 *v39; // r11
  unsigned __int64 v40; // rdx
  __int64 v41; // r9
  _QWORD *v42; // r11
  _QWORD *i; // r8

  v8 = a3 + a4;
  if ( a3 + a4 < a3 )
  {
    return 2147483653LL;
  }
  v10 = *(unsigned __int16 *)(a1 + 48);
  *a5 = 0LL;
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
      {
        v33 = (a3 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        v18 = (wchar_t *)(v33 + 8LL * *(unsigned int *)(a1 + 60));
        if ( (unsigned __int64)v18 <= v8 )
        {
          v34 = a1 + 72;
          *(_QWORD *)(a2 + 24) = v33;
          v35 = *(_QWORD *)(a1 + 72);
          v36 = 0LL;
          while ( v35 != v34 )
          {
            v37 = *(unsigned __int16 *)(v35 + 40);
            v38 = (wchar_t *)((char *)v18 + v37 + 2);
            if ( (unsigned __int64)v38 > v8 )
            {
              return 2147483653LL;
            }
            *(_QWORD *)(v33 + 8 * v36) = v18;
            RtlStringCbCopyNW(v18, v37 + 2, *(STRSAFE_PCNZWCH *)(v35 + 48), v37);
            v35 = *v39;
            v18 = v38;
            v36 = (unsigned int)(v36 + 1);
          }
          goto LABEL_30;
        }
        return 2147483653LL;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        v25 = (a3 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        v18 = (wchar_t *)(v25 + 16LL * *(unsigned int *)(a1 + 60));
        if ( (unsigned __int64)v18 <= v8 )
        {
          v26 = a1 + 72;
          *(_QWORD *)(a2 + 24) = v25;
          v27 = *(_QWORD *)(a1 + 72);
          v28 = 0;
          while ( v27 != v26 )
          {
            v29 = *(unsigned __int16 *)(v27 + 48);
            v30 = (wchar_t *)((char *)v18 + v29 + 2);
            if ( (unsigned __int64)v30 > v8 )
            {
              return 2147483653LL;
            }
            v31 = 2LL * v28;
            *(_QWORD *)(v25 + 8 * v31) = *(_QWORD *)(v27 + 40);
            *(_QWORD *)(v25 + 8 * v31 + 8) = v18;
            RtlStringCbCopyNW(v18, v29 + 2, *(STRSAFE_PCNZWCH *)(v27 + 56), v29);
            v27 = *v32;
            v18 = v30;
            ++v28;
          }
          goto LABEL_30;
        }
        return 2147483653LL;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
LABEL_11:
        v17 = (a3 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        v18 = (wchar_t *)(v17 + 16LL * *(unsigned int *)(a1 + 60));
        if ( (unsigned __int64)v18 <= v8 )
        {
          v19 = (__int64 *)(a1 + 72);
          *(_QWORD *)(a2 + 24) = v17;
          v20 = *(__int64 **)(a1 + 72);
          v21 = 0;
          while ( v20 != v19 )
          {
            v22 = *((unsigned int *)v20 + 12);
            v23 = (wchar_t *)((char *)v18 + v22);
            if ( (unsigned __int64)v18 + v22 > v8 )
            {
              return 2147483653LL;
            }
            v24 = 2LL * v21;
            *(_QWORD *)(v17 + 8 * v24) = v18;
            *(_DWORD *)(v17 + 8 * v24 + 8) = v22;
            memmove(v18, (const void *)v20[5], v22);
            v20 = (__int64 *)*v20;
            v18 = v23;
            ++v21;
          }
          goto LABEL_30;
        }
        return 2147483653LL;
      }
      v16 = v15 - 1;
      if ( v16 )
      {
        if ( v16 != 10 )
        {
          return 3221225485LL;
        }
        goto LABEL_11;
      }
    }
  }
  v40 = (a3 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v18 = (wchar_t *)(v40 + 8LL * *(unsigned int *)(a1 + 60));
  if ( (unsigned __int64)v18 > v8 )
  {
    return 2147483653LL;
  }
  v41 = 0LL;
  *(_QWORD *)(a2 + 24) = v40;
  v42 = (_QWORD *)(a1 + 72);
  for ( i = (_QWORD *)*v42; i != v42; i = (_QWORD *)*i )
  {
    *(_QWORD *)(v40 + 8 * v41) = i[5];
    v41 = (unsigned int)(v41 + 1);
  }
LABEL_30:
  result = 0LL;
  *a5 = (char *)v18 - a3;
  return result;
}
