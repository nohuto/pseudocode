/*
 * XREFs of WPP_SF_sss
 * Callers:
 *     WinMain
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sss(__int64 a1, __int64 a2, __int64 a3, const char *a4, const char *a5, const char *a6)
{
  const char *v6; // r8
  __int64 v7; // rdx
  __int64 v9; // r10
  __int64 v10; // rax
  __int64 v11; // r11
  const char *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  bool v15; // zf

  v6 = a6;
  v7 = -1LL;
  v9 = 5LL;
  if ( a6 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( a6[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = a5;
  if ( !a6 )
  {
    v6 = "NULL";
  }
  if ( a5 )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( a5[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 5LL;
  }
  if ( !a5 )
  {
    v12 = "NULL";
  }
  v15 = a4 == 0LL;
  if ( a4 )
  {
    do
    {
      ++v7;
    }
    while ( a4[v7] );
    v9 = v7 + 1;
    v15 = a4 == 0LL;
  }
  if ( v15 )
  {
    a4 = "NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
           18LL,
           (__int64)a4,
           v9,
           (__int64)v12,
           v14,
           v6,
           v11,
           0LL);
}
