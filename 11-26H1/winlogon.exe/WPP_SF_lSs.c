/*
 * XREFs of WPP_SF_lSs
 * Callers:
 *     NotifyLoadConfiguration
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lSs(__int64 a1, __int64 a2, __int64 a3, int a4, const char *a5, const char *a6)
{
  const char *v6; // r8
  __int64 v7; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  const char *v11; // rcx
  __int64 v12; // rax
  int v14; // [rsp+88h] [rbp+20h] BYREF

  v14 = a4;
  v6 = a6;
  v7 = -1LL;
  if ( a6 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( a6[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  if ( !a6 )
  {
    v6 = "NULL";
  }
  v11 = a5;
  if ( a5 )
  {
    do
    {
      ++v7;
    }
    while ( *(_WORD *)&a5[2 * v7] );
    v12 = 2 * v7 + 2;
  }
  else
  {
    v12 = 10LL;
  }
  if ( !a5 )
  {
    v11 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
           31LL,
           (__int64)&v14,
           4LL,
           (__int64)v11,
           v12,
           v6,
           v10,
           0LL);
}
