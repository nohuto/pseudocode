/*
 * XREFs of ?GetTightBounds@CShapePtr@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callers:
 *     ?ComputeBounds@CSpriteVectorShape@@QEAAXXZ
 *     ?GetEffectiveBounds@CWindowNode@@AEBAJ_NAEBVCShapePtr@@PEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@PEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShapePtr::GetTightBounds(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  unsigned int v3; // ebx

  v1 = *a1;
  if ( !v1 )
  {
    return 2291662987LL;
  }
  result = (*(__int64 (**)(void))(*(_QWORD *)v1 + 48LL))();
  v3 = result;
  if ( (int)result < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, result, 0x137u, 0LL);
    return v3;
  }
  return result;
}
