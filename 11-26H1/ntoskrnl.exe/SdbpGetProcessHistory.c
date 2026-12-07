/*
 * XREFs of SdbpGetProcessHistory
 * Callers:
 *     SdbpInitializeSearchDBContext
 * Callees:
 *     AslAlloc
 *     AslEnvVarQuery
 *     AslLogCallPrintf
 *     memmove
 */

char *__fastcall SdbpGetProcessHistory(WCHAR *a1, _WORD *a2, _WORD *a3)
{
  __int64 v4; // rsi
  __int64 v5; // rbp
  unsigned int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  unsigned __int64 v10; // rbx
  char *v11; // r14
  char *v13; // rdi
  char *v14; // rdi
  char *v15; // rdi
  unsigned __int64 v16[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v18; // [rsp+98h] [rbp+20h]

  v4 = -1LL;
  v16[0] = 0LL;
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( a2[v5] );
  do
  {
    ++v4;
  }
  while ( a3[v4] );
  v7 = AslEnvVarQuery(a1, (char *)L"__PROCESS_HISTORY", 0x11uLL, 0LL, 0LL, v16);
  v8 = v7;
  v18 = v7;
  v9 = v4 + v5;
  if ( (_DWORD)v8 == -1073741789 )
  {
    v10 = v16[0] + (unsigned int)(v9 + 2);
  }
  else
  {
    v10 = (unsigned int)(v9 + 1);
  }
  v11 = (char *)AslAlloc(v8, 2 * v10);
  if ( v11 )
  {
    v13 = v11;
    *(_WORD *)v11 = 0;
    if ( v18 == -1073741789 )
    {
      v16[0] = 2 * v10;
      if ( (int)AslEnvVarQuery(a1, (char *)L"__PROCESS_HISTORY", 0x11uLL, v11, v10 & 0x7FFFFFFFFFFFFFFFLL, v16) >= 0 )
      {
        v14 = &v11[2 * v16[0]];
        if ( *((_WORD *)v14 - 1) == 59 )
        {
          v14 -= 2;
        }
        else
        {
          *(_WORD *)v14 = 59;
        }
        v13 = v14 + 2;
      }
    }
    memmove(v13, a2, 2LL * (unsigned int)v5);
    v15 = &v13[2 * (unsigned int)v5];
    memmove(v15, a3, 2LL * (unsigned int)v4);
    *(_WORD *)&v15[2 * (unsigned int)v4] = 0;
    return v11;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetProcessHistory",
      3449LL,
      (__int64)"Unable to allocate process history buffer");
    return 0LL;
  }
}
