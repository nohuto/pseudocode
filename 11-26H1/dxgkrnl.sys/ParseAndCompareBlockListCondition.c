/*
 * XREFs of ?ParseAndCompareBlockListCondition@@YAJPEBGII0W4_QAI_DRIVERVERSION@@PEAE@Z
 * Callers:
 *     ?FindBlockListStrings@@YAJPEAGIIPEBGW4_QAI_DRIVERVERSION@@PEAIPEAU_UNICODE_STRING@@@Z
 * Callees:
 *     ?ParseAndCompareHexValue@@YAJPEBGIPEAEPEAI@Z
 *     ?ParseAndCompareIntArrays@@YAJPEBGPEBIIPEAEPEAI@Z
 *     ?ParseIntArray@@YAJPEBGPEAII1@Z
 *     __security_check_cookie
 *     wcsncmp_0
 */

__int64 __fastcall ParseAndCompareBlockListCondition(
        const unsigned __int16 *a1,
        int a2,
        int a3,
        const unsigned __int16 *a4,
        enum _QAI_DRIVERVERSION a5,
        unsigned __int8 *a6)
{
  __int64 result; // rax
  bool v11; // zf
  __int64 v12; // rsi
  unsigned int v13; // eax
  __int64 v14; // r14
  const unsigned __int16 *v15; // rbx
  __int64 v16; // rsi
  const unsigned __int16 *v17; // rbx
  __int64 v18; // rax
  const unsigned __int16 *v19; // rbx
  unsigned __int8 v20[4]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v22[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v23[4]; // [rsp+40h] [rbp-20h] BYREF

  v20[0] = 0;
  *a6 = 0;
  if ( wcsncmp_0(a1, L"Vendor=", 7uLL) )
  {
    WdLogSingleEntry1(3LL, (__int64)a1);
    WdLogGlobalForLineNumber = 304;
    return 3221225485LL;
  }
  v11 = a1[7] == 42;
  v21 = 7;
  v12 = 9LL;
  if ( v11 )
  {
    if ( a1[8] != 35 )
    {
      WdLogSingleEntry1(3LL, (__int64)a1);
      WdLogGlobalForLineNumber = 314;
      return 3221225485LL;
    }
    v13 = 9;
  }
  else
  {
    result = ParseAndCompareHexValue(a1, a2, v20, &v21);
    if ( (int)result < 0 || !v20[0] )
    {
      return result;
    }
    v13 = v21;
  }
  v14 = v13;
  v15 = &a1[v13];
  if ( wcsncmp_0(v15, L"Device=", 7uLL) )
  {
    WdLogSingleEntry1(3LL, (__int64)v15);
    WdLogGlobalForLineNumber = 337;
    return 3221225485LL;
  }
  v11 = v15[7] == 42;
  v21 = 7;
  if ( v11 )
  {
    if ( v15[8] != 35 )
    {
      WdLogSingleEntry1(3LL, (__int64)v15);
      WdLogGlobalForLineNumber = 347;
      return 3221225485LL;
    }
  }
  else
  {
    result = ParseAndCompareHexValue(v15, a3, v20, &v21);
    if ( (int)result < 0 || !v20[0] )
    {
      return result;
    }
    v12 = v21;
  }
  v16 = v14 + v12;
  v17 = &a1[v16];
  if ( wcsncmp_0(v17, L"Version=", 8uLL) )
  {
    WdLogSingleEntry1(3LL, (__int64)&a1[v16]);
    WdLogGlobalForLineNumber = 370;
    return 3221225485LL;
  }
  v11 = v17[8] == 42;
  v21 = 8;
  if ( v11 )
  {
    if ( v17[9] != 35 )
    {
      WdLogSingleEntry1(3LL, (__int64)&a1[v16]);
      WdLogGlobalForLineNumber = 380;
      return 3221225485LL;
    }
    v18 = 10LL;
  }
  else
  {
    v22[0] = 0;
    if ( (int)ParseIntArray(a4, v23, 4u, v22) < 0 )
    {
      WdLogSingleEntry1(3LL, (__int64)a4);
      WdLogGlobalForLineNumber = 393;
      return 3221225485LL;
    }
    result = ParseAndCompareIntArrays(&a1[v16], v23, 4u, v20, &v21);
    if ( (int)result < 0 || !v20[0] )
    {
      return result;
    }
    v18 = v21;
  }
  v19 = &a1[v16 + v18];
  if ( wcsncmp_0(v19, L"Model=", 6uLL) )
  {
    WdLogSingleEntry1(3LL, (__int64)v19);
    WdLogGlobalForLineNumber = 413;
    return 3221225485LL;
  }
  v11 = v19[6] == 42;
  v21 = 6;
  if ( v11 )
  {
    if ( v19[7] != 35 )
    {
      WdLogSingleEntry1(3LL, (__int64)v19);
      WdLogGlobalForLineNumber = 423;
      return 3221225485LL;
    }
    goto LABEL_37;
  }
  v22[0] = a5 / 0x3E8u;
  v22[1] = a5 % 0x3E8u / 0x64;
  result = ParseAndCompareIntArrays(v19, v22, 2u, v20, &v21);
  if ( (int)result >= 0 && v20[0] )
  {
LABEL_37:
    *a6 = 1;
    return 0LL;
  }
  return result;
}
