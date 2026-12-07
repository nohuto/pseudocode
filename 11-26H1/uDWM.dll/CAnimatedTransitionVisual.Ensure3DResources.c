/*
 * XREFs of ?Ensure3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ?CreateEffectGroupProxy@CCompositor@@QEAAJPEAPEAVCEffectGroupProxy@@@Z
 *     ?CreateMatrixTransform3dProxy@CCompositor@@QEAAJPEAPEAVCMatrixTransform3dProxy@@@Z
 *     ?CreateTransform3dGroupProxy@CCompositor@@QEAAJPEAPEAVCTransform3dGroupProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::Ensure3DResources(struct CEffectGroupProxy **this)
{
  unsigned __int32 v1; // ebx
  signed __int32 v3; // eax
  signed __int32 MatrixTransform3dProxy; // eax
  signed __int32 Transform3dGroupProxy; // eax
  signed __int32 EffectGroupProxy; // eax

  v1 = 0;
  if ( this[30]
    || (v3 = CCompositor::CreateMatrixTransform3dProxy(
               *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
               this + 30),
        v1 = v3,
        v3 >= 0) )
  {
    if ( this[31]
      || (MatrixTransform3dProxy = CCompositor::CreateMatrixTransform3dProxy(
                                     *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
                                     this + 31),
          v1 = MatrixTransform3dProxy,
          MatrixTransform3dProxy >= 0) )
    {
      if ( this[32]
        || (Transform3dGroupProxy = CCompositor::CreateTransform3dGroupProxy(
                                      *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
                                      this + 32),
            v1 = Transform3dGroupProxy,
            Transform3dGroupProxy >= 0) )
      {
        if ( !this[33] )
        {
          EffectGroupProxy = CCompositor::CreateEffectGroupProxy(
                               *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
                               this + 33);
          v1 = EffectGroupProxy;
          if ( EffectGroupProxy < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, EffectGroupProxy, 0x541u, 0LL);
          }
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Transform3dGroupProxy, 0x53Cu, 0LL);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, MatrixTransform3dProxy, 0x537u, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x532u, 0LL);
  }
  return v1;
}
