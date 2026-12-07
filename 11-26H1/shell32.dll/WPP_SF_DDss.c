/*
 * XREFs of WPP_SF_DDss
 * Callers:
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall WPP_SF_DDss(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, const char *a6, const char *a7)
{
  const char *v7; // rdx
  __int64 v8; // rax
  const char *v9; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rcx
  bool v14; // zf
  int v16; // [rsp+70h] [rbp-18h] BYREF

  v7 = a7;
  v8 = -1LL;
  v9 = a6;
  v16 = a4;
  v11 = 5LL;
  if ( a7 )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( a7[v12] );
    v13 = v12 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !a7 )
  {
    v7 = "NULL";
  }
  v14 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v8;
    }
    while ( a6[v8] );
    v11 = v8 + 1;
    v14 = a6 == 0LL;
  }
  if ( v14 )
  {
    v9 = "NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
           54LL,
           (__int64)&v16,
           4LL,
           (__int64)&a5,
           4LL,
           v9,
           v11,
           v7,
           v13,
           0LL);
}
