/*
 * XREFs of ?Create@CThemePartPrimitive@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?ClonePrimitive@CThemePartPrimitive@@UEAAJPEAPEAVCPrimitive@@W4CloneOptions@@@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??0CThemePartPrimitive@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CThemePartPrimitive::Create(struct CThemePartPrimitive **a1)
{
  CThemePartPrimitive *v2; // rax
  struct CThemePartPrimitive *v3; // rax
  unsigned int v4; // ebx

  if ( a1 )
  {
    v2 = (CThemePartPrimitive *)DefaultHeap::AllocClear(0x50uLL);
    if ( v2 && (v3 = CThemePartPrimitive::CThemePartPrimitive(v2)) != 0LL )
    {
      *a1 = v3;
      return 0;
    }
    else
    {
      v4 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0xB8u, 0LL);
      *a1 = 0LL;
    }
  }
  else
  {
    v4 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0xB8u, 0LL);
  }
  return v4;
}
