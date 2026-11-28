/*
 * XREFs of ?s_TimerProc@CMobileBroadbandHelper@@CAXPEAUHWND__@@I_KK@Z @ 0x1801388A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeWpnSettings@CMobileBroadbandHelper@@AEAAXXZ @ 0x18010C040 (-_InitializeWpnSettings@CMobileBroadbandHelper@@AEAAXXZ.c)
 */

void __fastcall CMobileBroadbandHelper::s_TimerProc(HWND a1, __int64 a2, __int64 a3)
{
  CMobileBroadbandHelper *v3; // rbx
  UINT_PTR v4; // rdx

  v3 = CMobileBroadbandHelper::s_pMobileBroadbandHelper;
  v4 = *((_QWORD *)CMobileBroadbandHelper::s_pMobileBroadbandHelper + 3);
  if ( a3 == v4 )
  {
    KillTimer(0LL, v4);
    *((_QWORD *)v3 + 3) = 0LL;
    CMobileBroadbandHelper::_InitializeWpnSettings(v3);
  }
}
