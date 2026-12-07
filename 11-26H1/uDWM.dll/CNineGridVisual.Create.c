/*
 * XREFs of ?Create@CNineGridVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?_EnsureBackgroundVisual@CAccent@@IEAAJPEBUACCENT_POLICY@@PEAPEAVCNineGridVisual@@PEAVCVisual@@@Z
 *     ?_UpdateInstructions@CProjectionBorderVisual@@IEAAJXZ
 *     ?CloneVisualTree@CNineGridVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?EnsureBorderSprite@CLegacyNonClientBackground@@AEAAJXZ
 *     ?EnsureBorderSprite@CTouchPressHoldVisual@@IEAAJPEAPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 * Callees:
 *     ??0CNineGridVisual@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CNineGridVisual::Create(struct CNineGridVisual **a1)
{
  CNineGridVisual *v2; // rax
  CNineGridVisual *v3; // rbx
  CNineGridVisual *v4; // rax
  struct CNineGridVisual *v5; // rbx
  DWORD v6; // edi

  if ( !a1 )
  {
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 9u, 0LL);
    return v6;
  }
  v2 = (CNineGridVisual *)DefaultHeap::AllocClear(0xD0uLL);
  v3 = v2;
  if ( !v2 )
  {
    v5 = 0LL;
    goto LABEL_8;
  }
  memset_0(v2, 0, 0xD0uLL);
  v4 = CNineGridVisual::CNineGridVisual(v3);
  v5 = v4;
  if ( !v4 )
  {
LABEL_8:
    v6 = -2147024882;
    goto LABEL_9;
  }
  v6 = (*(__int64 (__fastcall **)(CNineGridVisual *))(*(_QWORD *)v4 + 8LL))(v4);
  if ( (v6 & 0x80000000) == 0 )
  {
    *a1 = v5;
    return 0;
  }
LABEL_9:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 9u, 0LL);
  *a1 = 0LL;
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  return v6;
}
