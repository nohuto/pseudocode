/*
 * XREFs of SdbpSafeAllocAndConcatW
 * Callers:
 *     SdbpGetMergeRedirectPathInternal
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     RtlStringCchCatNW
 *     RtlStringCchCopyNW
 *     RtlStringCchLengthW
 */

__int64 __fastcall SdbpSafeAllocAndConcatW(
        wchar_t **a1,
        const wchar_t *a2,
        size_t a3,
        const wchar_t *a4,
        size_t cchToAppend)
{
  size_t v6; // rdi
  size_t v10; // r10
  NTSTATUS v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 v14; // r8
  size_t v15; // rsi
  unsigned __int64 v16; // rdx
  size_t v17; // r14
  wchar_t *v18; // rax
  wchar_t *v19; // rbp
  NTSTATUS v20; // eax
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // rcx
  size_t pcchLength; // [rsp+90h] [rbp+18h] BYREF

  pcchLength = a3;
  v6 = a3;
  if ( !a1 )
  {
    return 3221225711LL;
  }
  if ( !a2 )
  {
    return 3221225712LL;
  }
  if ( !a4 )
  {
    return 3221225714LL;
  }
  v10 = 0x7FFFFFFFLL;
  if ( !a3 )
  {
    v11 = RtlStringCchLengthW(a2, 0x7FFFFFFFuLL, &pcchLength);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = "RtlStringCchLengthW failed [%x]";
      v14 = 1633LL;
LABEL_28:
      AslLogCallPrintf(1LL, (__int64)"SdbpSafeAllocAndConcatW", v14, (__int64)v13, v11);
      return v12;
    }
    v6 = pcchLength;
  }
  v15 = cchToAppend;
  if ( !cchToAppend )
  {
    v11 = RtlStringCchLengthW(a4, v10, &cchToAppend);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = "RtlStringCchLengthW failed [%x]";
      v14 = 1641LL;
      goto LABEL_28;
    }
    v15 = cchToAppend;
  }
  v16 = v6 + v15;
  if ( v6 + v15 < v6 )
  {
    v14 = 1651LL;
LABEL_27:
    v11 = STATUS_INTEGER_OVERFLOW;
    v13 = "RtlSizeTAdd failed [%x]";
    v12 = -1073741675;
    goto LABEL_28;
  }
  v17 = v16 + 1;
  if ( v16 + 1 < v16 )
  {
    v14 = 1658LL;
    goto LABEL_27;
  }
  v18 = (wchar_t *)AslAlloc((__int64)a1, 2 * v16 + 2);
  v19 = v18;
  if ( v18 )
  {
    v20 = RtlStringCchCopyNW(v18, v17, a2, v6);
    v12 = v20;
    if ( v20 >= 0 )
    {
      v20 = RtlStringCchCatNW(v19, v17, a4, v15);
      v12 = v20;
      if ( v20 >= 0 )
      {
        *a1 = v19;
        return v12;
      }
      v21 = 1682LL;
      v22 = "RtlStringCchCatW failed to cat second string [%x]";
    }
    else
    {
      v21 = 1673LL;
      v22 = "RtlStringCchCopyW failed to copy first string [%x]";
    }
    AslLogCallPrintf(1LL, (__int64)"SdbpSafeAllocAndConcatW", v21, (__int64)v22, v20);
    AslFree(v23, v19);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v12;
}
