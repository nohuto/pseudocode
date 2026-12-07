/*
 * XREFs of WPP_SF_ds
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_ds(__int64 a1, __int64 a2, __int64 a3, int a4, const char *a5)
{
  const char *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  int v9; // [rsp+78h] [rbp+20h] BYREF

  v9 = a4;
  v5 = a5;
  if ( a5 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( a5[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  if ( !a5 )
  {
    v5 = "NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids,
           13LL,
           (__int64)&v9,
           4LL,
           (__int64)v5,
           v7,
           0LL);
}
