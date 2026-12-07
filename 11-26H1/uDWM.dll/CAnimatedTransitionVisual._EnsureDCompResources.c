/*
 * XREFs of ?_EnsureDCompResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?EmitBindingCommands@CAnimatedTransitionVisual@@UEAAJXZ
 *     ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?CreateEffectGroupProxy@CCompositor@@QEAAJPEAPEAVCEffectGroupProxy@@@Z
 *     ?CreateRectangleGeometryProxy@CCompositor@@QEAAJPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?CreateRotateTransformProxy@CCompositor@@QEAAJPEAPEAVCRotateTransformProxy@@@Z
 *     ?CreateScaleTransformProxy@CCompositor@@QEAAJPEAPEAVCScaleTransformProxy@@@Z
 *     ?CreateTransformGroupProxy@CCompositor@@QEAAJPEAPEAVCTransformGroupProxy@@@Z
 *     ?CreateTranslateTransformProxy@CCompositor@@QEAAJPEAPEAVCTranslateTransformProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::_EnsureDCompResources(struct CEffectGroupProxy **this)
{
  unsigned __int32 v2; // ebx
  CBaseObject *v3; // rsi
  CContainerVisual **v4; // r14
  signed __int32 v5; // eax
  signed __int32 v6; // eax
  signed __int32 ScaleTransformProxy; // eax
  signed __int32 EffectGroupProxy; // eax
  signed __int32 TranslateTransformProxy; // eax
  signed __int32 RotateTransformProxy; // eax
  signed __int32 TransformGroupProxy; // eax
  signed __int32 RectangleGeometryProxy; // eax
  CBaseObject **v14; // rax
  signed __int32 v15; // eax
  signed __int32 v16; // eax

  v2 = 0;
  v3 = 0LL;
  if ( !this[76] )
  {
    EffectGroupProxy = CCompositor::CreateEffectGroupProxy(
                         *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
                         this + 76);
    v2 = EffectGroupProxy;
    if ( EffectGroupProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, EffectGroupProxy, 0x4DCu, 0LL);
      return v2;
    }
  }
  if ( !this[77] )
  {
    ScaleTransformProxy = CCompositor::CreateScaleTransformProxy(
                            *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
                            this + 77);
    v2 = ScaleTransformProxy;
    if ( ScaleTransformProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ScaleTransformProxy, 0x4E1u, 0LL);
      return v2;
    }
  }
  if ( !this[78] )
  {
    TranslateTransformProxy = CCompositor::CreateTranslateTransformProxy(
                                *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
                                this + 78);
    v2 = TranslateTransformProxy;
    if ( TranslateTransformProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, TranslateTransformProxy, 0x4E6u, 0LL);
      return v2;
    }
  }
  if ( !this[79] )
  {
    RotateTransformProxy = CCompositor::CreateRotateTransformProxy(
                             *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
                             this + 79);
    v2 = RotateTransformProxy;
    if ( RotateTransformProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, RotateTransformProxy, 0x4EBu, 0LL);
      return v2;
    }
  }
  if ( !this[80] )
  {
    TransformGroupProxy = CCompositor::CreateTransformGroupProxy(
                            *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
                            this + 80);
    v2 = TransformGroupProxy;
    if ( TransformGroupProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, TransformGroupProxy, 0x4F0u, 0LL);
      return v2;
    }
  }
  if ( !this[81] )
  {
    RectangleGeometryProxy = CCompositor::CreateRectangleGeometryProxy(
                               *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
                               this + 81);
    v2 = RectangleGeometryProxy;
    if ( RectangleGeometryProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, RectangleGeometryProxy, 0x4F5u, 0LL);
      return v2;
    }
  }
  v4 = this + 83;
  if ( !this[83] )
  {
    v5 = CSolidRectangleVisual::Create(this + 83);
    v2 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x4FAu, 0LL);
      return v2;
    }
    if ( *((_BYTE *)this + 911) )
    {
      v14 = (CBaseObject **)this[19];
      v3 = *v14;
      if ( *v14 )
      {
        CBaseObject::AddRef(*v14);
        v15 = CContainerVisual::RemoveChild((CContainerVisual *)(this + 1), (struct CVisualProxy **)v3);
        v2 = v15;
        if ( v15 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x502u, 0LL);
          goto LABEL_32;
        }
        v16 = CContainerVisual::AddChild(*v4, (CBaseObject ***)v3);
        v2 = v16;
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x503u, 0LL);
LABEL_32:
          CBaseObject::Release(v3);
          return v2;
        }
      }
    }
    v6 = CContainerVisual::AddChild((CContainerVisual *)(this + 1), (CBaseObject ***)*v4);
    v2 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x507u, 0LL);
    }
    if ( v3 )
    {
      goto LABEL_32;
    }
  }
  return v2;
}
