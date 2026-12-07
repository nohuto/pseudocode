/*
 * XREFs of ?OnSetMagnifierSamplingMode@CMagnifier@@QEAAJW4Enum@MilMagnifierSamplingMode@@@Z
 * Callers:
 *     ?OnMagnifierApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEBX_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetResampleMode@CMagnifierRenderTargetProxy@@QEAAJW4Enum@CompositionResampleMode@@@Z
 */

__int64 __fastcall CMagnifier::OnSetMagnifierSamplingMode(__int64 a1, int a2)
{
  __int64 v2; // rcx
  unsigned int v4; // edx
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx

  v2 = *(_QWORD *)(a1 + 24);
  v4 = 2;
  if ( a2 != 1 )
  {
    v4 = 0;
  }
  v5 = CMagnifierRenderTargetProxy::SetResampleMode(v2, v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x19Au, 0LL);
  }
  return v6;
}
