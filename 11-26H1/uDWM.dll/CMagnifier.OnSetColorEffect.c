/*
 * XREFs of ?OnSetColorEffect@CMagnifier@@QEAAJAEBUMilColorTransform@@@Z
 * Callers:
 *     ?OnMagnifierApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEBX_N@Z
 *     ?OnSetRenderTargetTextures@CMagnifier@@QEAAJPEBUMAGN_ADAPTERTEXTURES@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetColorTransform@CMagnifierRenderTargetProxy@@QEAAJAEBUMilColorTransform@@@Z
 *     memcmp_0
 */

__int64 __fastcall CMagnifier::OnSetColorEffect(CMagnifier *this, const struct MilColorTransform *a2)
{
  unsigned __int32 v3; // edi
  signed __int32 v5; // eax

  v3 = 0;
  if ( memcmp_0((char *)this + 60, a2, 0x64uLL) )
  {
    v5 = CMagnifierRenderTargetProxy::SetColorTransform(*((CMagnifierRenderTargetProxy **)this + 3), a2);
    v3 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0xAAu, 0LL);
    }
    else
    {
      *(_OWORD *)((char *)this + 60) = *(_OWORD *)a2;
      *(_OWORD *)((char *)this + 76) = *((_OWORD *)a2 + 1);
      *(_OWORD *)((char *)this + 92) = *((_OWORD *)a2 + 2);
      *(_OWORD *)((char *)this + 108) = *((_OWORD *)a2 + 3);
      *(_OWORD *)((char *)this + 124) = *((_OWORD *)a2 + 4);
      *(_OWORD *)((char *)this + 140) = *((_OWORD *)a2 + 5);
      *((_DWORD *)this + 39) = *((_DWORD *)a2 + 24);
    }
  }
  return v3;
}
