/*
 * XREFs of ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x18015EA8C
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke @ 0x18015EA40 (DirectUI--SimpleTimer--InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___--DoInvoke.c)
 * Callees:
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1800C9B84 (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18015EB50 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18015EBE4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_AdjustIndeterminateRefreshTimeoutIfNeeded(
        COperationStatusTileRateChart *this)
{
  __int64 v1; // rax
  float v3; // xmm6_4
  float v4; // xmm7_4

  v1 = *((_QWORD *)this + 258);
  if ( *(_QWORD *)v1 )
  {
    v3 = *(float *)(v1 + 16);
    v4 = (float)(COperationStatusTileRateChart::_IsVisible(this) != 0 ? 22 : 250) * 0.001;
    if ( (int)((float)(v3 * 1000.0) + 0.5) != (int)((float)(v4 * 1000.0) + 0.5)
      && COperationStatusTileRateChart::_TryStopRefreshing(this) )
    {
      *(float *)(*((_QWORD *)this + 258) + 16LL) = v4;
      DirectUI::SimpleTimer::DelayedStart(
        *((DirectUI::SimpleTimer **)this + 258),
        *(float *)(*((_QWORD *)this + 258) + 16LL));
    }
  }
}
