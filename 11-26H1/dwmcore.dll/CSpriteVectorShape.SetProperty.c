/*
 * XREFs of ?SetProperty@CSpriteVectorShape@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSpriteVectorShape::SetProperty(__int64 a1, int a2, int a3, __int64 a4)
{
  const struct AnimationHelper::AnimatedProperty *const near *const *i; // r10
  const struct AnimationHelper::AnimatedProperty *const near *v5; // rax
  signed __int32 v6; // eax
  unsigned int v7; // ebx

  for ( i = &CSpriteVectorShape::k_rgAnimDef; ; ++i )
  {
    if ( i == &CRectangleGeometry::k_rgAnimDef )
    {
      goto LABEL_12;
    }
    v5 = *i;
    if ( a2 == **(_DWORD **)i && (a3 == *((_DWORD *)v5 + 1) || !a3) )
    {
      break;
    }
  }
  if ( !v5 )
  {
LABEL_12:
    v7 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x2Du, 0LL);
    return v7;
  }
  v6 = (*((__int64 (__fastcall **)(__int64, const struct AnimationHelper::AnimatedProperty *const near *const, __int64))v5
        + 3))(
         a1,
         *i,
         a4);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x29u, 0LL);
  }
  return v7;
}
