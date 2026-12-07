/*
 * XREFs of AslpFileQueryVersionString
 * Callers:
 *     AslpFileMakeStringVersionAttributes
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslpFileVerQueryBlock
 *     AslpFileVerStringBlockGetValue
 *     RtlStringCchCatW
 *     RtlStringCchPrintfW
 */

__int64 __fastcall AslpFileQueryVersionString(
        _QWORD *a1,
        _QWORD *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int64 a5,
        NTSTRSAFE_PCWSTR pszSrc)
{
  unsigned __int64 v10; // rdi
  __int64 v11; // rdx
  wchar_t *v12; // r8
  wchar_t *v13; // rcx
  __int64 v14; // rax
  NTSTATUS v15; // ebx
  int v16; // eax
  const char *v17; // r9
  __int64 v18; // r8
  unsigned __int64 i; // rdi
  int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v24; // [rsp+38h] [rbp-C8h] BYREF
  size_t v25; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v26; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t pszDest[128]; // [rsp+50h] [rbp-B0h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  pszDest[0] = 0;
  v26 = 0LL;
  v25 = 0LL;
  v10 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  while ( 2 )
  {
    if ( v10 >= 4 )
    {
      goto LABEL_16;
    }
    v11 = 2147483646LL;
    v12 = off_14000FE10[v10];
    v13 = pszDest;
    v14 = 128LL;
    do
    {
      if ( !v11 )
      {
        goto LABEL_8;
      }
      if ( !*v12 )
      {
        break;
      }
      *v13++ = *v12++;
      --v11;
      --v14;
    }
    while ( v14 );
    if ( !v14 )
    {
      *(v13 - 1) = 0;
      v17 = "RtlStringCchCopyW failed [%x]";
      v15 = STATUS_BUFFER_OVERFLOW;
      v18 = 3228LL;
LABEL_13:
      LODWORD(v22) = v15;
      AslLogCallPrintf(1LL, (__int64)"AslpFileQueryVersionString", v18, (__int64)v17, v22);
      return (unsigned int)v15;
    }
LABEL_8:
    *v13 = 0;
    v15 = RtlStringCchCatW(pszDest, 0x80uLL, pszSrc);
    if ( v15 < 0 )
    {
      v17 = "RtlStringCchCatW failed [%x]";
      v18 = 3234LL;
      goto LABEL_13;
    }
    v16 = AslpFileVerQueryBlock(a3, pszDest, &v24, &v23);
    v15 = v16;
    if ( v16 < 0 )
    {
      if ( v16 == -1073741275 )
      {
        ++v10;
        continue;
      }
      v17 = "AslpFileVerQueryBlock failed [%x]";
      v18 = 3264LL;
      goto LABEL_13;
    }
    break;
  }
  if ( (int)AslpFileVerStringBlockGetValue(&v26, &v25, (__int64)v24, v23) >= 0 )
  {
LABEL_26:
    *a2 = v25;
    *a1 = v26;
    return 0LL;
  }
LABEL_16:
  if ( a4 )
  {
    for ( i = 0LL; i < a5; ++i )
    {
      LODWORD(v22) = a4[1];
      v15 = RtlStringCchPrintfW(pszDest, 0x80uLL, L"\\StringFileInfo\\%04X%04X\\%s", *a4, v22, pszSrc);
      if ( v15 < 0 )
      {
        v17 = "RtlStringCchPrintfW failed [%x]";
        v18 = 3282LL;
        goto LABEL_13;
      }
      v21 = AslpFileVerQueryBlock(a3, pszDest, &v24, &v23);
      v15 = v21;
      if ( v21 >= 0 )
      {
        if ( (int)AslpFileVerStringBlockGetValue(&v26, &v25, (__int64)v24, v23) < 0 )
        {
          return 3221226021LL;
        }
        goto LABEL_26;
      }
      if ( v21 != -1073741275 )
      {
        v17 = "AslpFileVerQueryBlock failed [%x]";
        v18 = 3312LL;
        goto LABEL_13;
      }
      a4 += 2;
    }
  }
  return 3221226021LL;
}
