/*
 * XREFs of RtlpIdnToUnicodeWorker
 * Callers:
 *     RtlIdnToUnicode
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     punycode_decode
 *     RtlIsNormalizedString
 *     RtlStringCchLengthW
 */

__int64 __fastcall RtlpIdnToUnicodeWorker(
        int a1,
        const wchar_t *a2,
        int a3,
        void *a4,
        int *a5,
        PCWSTR SourceString,
        BOOLEAN Normalized)
{
  void *v7; // r15
  wchar_t *v8; // r10
  char v9; // si
  int *v10; // r14
  const WCHAR *v11; // r13
  int v12; // edx
  wchar_t v13; // di
  __int64 result; // rax
  int v15; // ebx
  int v16; // ebx
  __int64 v17; // r12
  __int64 v18; // rdx
  LONG v19; // edi
  _BYTE *Pool2; // r15
  unsigned int i; // ecx
  __int16 v22; // dx
  unsigned int j; // eax
  __int64 v24; // [rsp+48h] [rbp-8h] BYREF
  size_t pcchLength; // [rsp+98h] [rbp+48h] BYREF
  void *v26; // [rsp+A8h] [rbp+58h]

  v26 = a4;
  v7 = a4;
  v24 = 0LL;
  v8 = (wchar_t *)a2;
  Normalized = 0;
  v9 = a1;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v10 = a5;
  if ( !a5 || *a5 < 0 || a3 < -1 || *a5 > 0 && !a4 )
  {
    return 3221225485LL;
  }
  if ( (a1 & 0xFFFFFFF0) != 0 )
  {
    return 3221225485LL;
  }
  if ( a3 == -1 )
  {
    pcchLength = 0LL;
    if ( RtlStringCchLengthW(a2, 0x203uLL, &pcchLength) < 0 )
    {
      return 3221227286LL;
    }
    a3 = pcchLength + 1;
  }
  v11 = SourceString;
  v12 = a3 - 1;
  LODWORD(pcchLength) = 511;
  v13 = v8[a3 - 1];
  if ( v13 )
  {
    v12 = a3;
  }
  result = punycode_decode(
             v8,
             v12,
             (unsigned __int16 *)SourceString,
             (int *)&pcchLength,
             (v9 & 4) != 0,
             (v9 & 2) != 0,
             &Normalized,
             &v24);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( !v13 )
  {
    v15 = pcchLength;
    if ( (int)pcchLength < 511 )
    {
      v11[(int)pcchLength] = 0;
      v16 = v15 + 1;
      goto LABEL_18;
    }
    return 3221227286LL;
  }
  v16 = pcchLength;
LABEL_18:
  if ( (v9 & 8) != 0 || Normalized )
  {
    goto LABEL_38;
  }
  Normalized = 0;
  v17 = v24;
  if ( (v9 & 4) != 0 && (RtlIsNormalizedString(1u, v11, (v24 - (__int64)v11) >> 1, &Normalized) < 0 || !Normalized) )
  {
    return 3221227286LL;
  }
  v18 = (v17 - (__int64)v11) >> 1;
  if ( v18 >= v16 - (v13 == 0) )
  {
    goto LABEL_38;
  }
  v19 = v16 - v18 - (2 - (v13 != 0));
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v19, 'EndI');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  for ( i = 0; (int)i < v19; ++i )
  {
    v22 = *(_WORD *)(v17 + 2LL * i + 2);
    if ( (unsigned __int16)(v22 - 65) <= 0x19u )
    {
      *(_WORD *)(v17 + 2LL * i + 2) = v22 + 32;
      Pool2[i] = 1;
    }
  }
  if ( RtlIsNormalizedString((!(v9 & 1) << 8) | 0xD, (PCWSTR)(v17 + 2), v19, &Normalized) < 0 || !Normalized )
  {
    ExFreePoolWithTag(Pool2, 0);
    return 3221227286LL;
  }
  for ( j = 0; (int)j < v19; ++j )
  {
    if ( Pool2[j] == 1 )
    {
      *(_WORD *)(v17 + 2LL * j + 2) -= 32;
    }
  }
  ExFreePoolWithTag(Pool2, 0);
  v7 = v26;
LABEL_38:
  if ( v7 && *v10 )
  {
    if ( v16 > *v10 )
    {
      return 3221225507LL;
    }
    memmove(v7, v11, 2LL * v16);
  }
  *v10 = v16;
  return 0LL;
}
