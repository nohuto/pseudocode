/*
 * XREFs of WPP_SF_s @ 0x1802D19D0
 * Callers:
 *     ?CDBurn_SetUserSelectedBurnMode@@YAXH@Z @ 0x1802C2CD0 (-CDBurn_SetUserSelectedBurnMode@@YAXH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1802C9C3C (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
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
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, a2, a4, v5, 0LL);
}
