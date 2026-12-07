/*
 * XREFs of AslPathSplit
 * Callers:
 *     SdbpCreateSearchDBContext
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     RtlStringCchCopyNW
 *     RtlStringCchCopyW
 *     wcsrchr
 */

__int64 __fastcall AslPathSplit(
        STRSAFE_PCNZWCH pszSrc,
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PWSTR a4,
        int a5,
        NTSTRSAFE_PWSTR pszDesta)
{
  unsigned int v8; // ebp
  wchar_t *v10; // rax
  STRSAFE_PCNZWCH v11; // rdi
  NTSTATUS v12; // eax
  unsigned int v13; // ebx
  _WORD *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  wchar_t *v17; // rcx
  wchar_t *v18; // rax
  const wchar_t *v19; // rbp
  signed __int64 v20; // rdi
  const char *v22; // r9
  __int64 v23; // r8
  int v24; // [rsp+20h] [rbp-268h]
  wchar_t Str[264]; // [rsp+30h] [rbp-258h] BYREF

  *pszDest = 0;
  v8 = cchDest;
  Str[0] = 0;
  *pszDesta = 0;
  *a4 = 0;
  v10 = wcsrchr(pszSrc, 0x5Cu);
  v11 = v10;
  if ( v10 )
  {
    v12 = RtlStringCchCopyNW(pszDest, v8, pszSrc, v10 - pszSrc + 1);
    v13 = v12;
    if ( v12 < 0 )
    {
      v23 = 1237LL;
      goto LABEL_17;
    }
  }
  else
  {
    v11 = pszSrc;
  }
  v14 = v11 + 1;
  v15 = 2147483646LL;
  v16 = 261LL;
  v17 = Str;
  if ( *v11 != 92 )
  {
    v14 = v11;
  }
  do
  {
    if ( !v15 )
    {
      goto LABEL_9;
    }
    if ( !*v14 )
    {
      break;
    }
    *v17++ = *v14++;
    --v15;
    --v16;
  }
  while ( v16 );
  if ( v16 )
  {
LABEL_9:
    *v17 = 0;
    v18 = wcsrchr(Str, 0x2Eu);
    v19 = v18;
    if ( !v18 )
    {
      v12 = RtlStringCchCopyW(a4, 0x104uLL, Str);
      v13 = v12;
      if ( v12 >= 0 )
      {
        return 0;
      }
      v22 = "RtlStringCchCopyW failed [%x]";
      v23 = 1284LL;
      goto LABEL_18;
    }
    v20 = (char *)v18 - (char *)Str;
    v12 = RtlStringCchCopyNW(a4, 0x104uLL, Str, v18 - Str);
    v13 = v12;
    if ( v12 >= 0 )
    {
      *(NTSTRSAFE_PWSTR)((char *)a4 + (v20 & 0xFFFFFFFFFFFFFFFEuLL)) = 0;
      v12 = RtlStringCchCopyW(pszDesta, 0x104uLL, v19);
      v13 = v12;
      if ( v12 >= 0 )
      {
        return 0;
      }
      v22 = "RtlStringCchCopyW failed [%x]";
      v23 = 1277LL;
      goto LABEL_18;
    }
    v23 = 1270LL;
LABEL_17:
    v22 = "RtlStringCchCopyNW failed [%x]";
LABEL_18:
    v24 = v12;
    goto LABEL_15;
  }
  v13 = -2147483643;
  *(v17 - 1) = 0;
  v24 = -2147483643;
  v22 = "RtlStringCchCopyW failed [%x]";
  v23 = 1257LL;
LABEL_15:
  AslLogCallPrintf(1LL, (__int64)"AslPathSplit", v23, (__int64)v22, v24);
  return v13;
}
