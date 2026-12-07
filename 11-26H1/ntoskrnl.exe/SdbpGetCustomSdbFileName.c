/*
 * XREFs of SdbpGetCustomSdbFileName
 * Callers:
 *     SdbGetPathCustomSdb
 * Callees:
 *     AslGuidToString
 *     AslLogCallPrintf
 *     RtlStringCchCatW
 */

__int64 __fastcall SdbpGetCustomSdbFileName(NTSTRSAFE_PWSTR pszDest, __int64 a2, unsigned int *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-18h]

  *pszDest = 0;
  v4 = AslGuidToString(pszDest, 0x2Bu, a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = RtlStringCchCatW(pszDest, 0x2BuLL, L".sdb");
    v5 = v4;
    if ( v4 >= 0 )
    {
      return 0;
    }
    v6 = "RtlStringCchCatW failed [%x]";
    v7 = 843LL;
  }
  else
  {
    v6 = "AslGuidToString failed [%x]";
    v7 = 837LL;
  }
  v9 = v4;
  AslLogCallPrintf(1LL, (__int64)"SdbpGetCustomSdbFileName", v7, (__int64)v6, v9);
  return v5;
}
