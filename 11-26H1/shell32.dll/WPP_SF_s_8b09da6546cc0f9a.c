/*
 * XREFs of WPP_SF_s
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 *     ?CDBurn_SetUserSelectedBurnMode@@YAXH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
  {
    a4 = "NULL";
  }
  return EtwTraceMessage(a1, 43LL, (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, a2, (__int64)a4, v5, 0LL);
}
