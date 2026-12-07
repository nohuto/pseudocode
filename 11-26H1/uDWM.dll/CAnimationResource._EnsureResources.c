/*
 * XREFs of ?_EnsureResources@CAnimationResource@@IEAAJXZ
 * Callers:
 *     ?AddBinding@CAnimationResource@@QEAAJPEAVCResourceProxy@@W4Enum@DwmResourceProperty@@@Z
 * Callees:
 *     ?CreateAnimationProxy@CCompositor@@QEAAJPEAPEAVCAnimationProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetTrigger@CAnimationProxy@@QEAAJPEAVCAnimationTriggerProxy@@@Z
 *     ?UpdateBeginTime@CAnimationProxy@@QEAAJ_K0@Z
 *     ?UpdatePrimitives@CAnimationProxy@@QEAAJPEBUDwmAnimationPrimitive@@I@Z
 */

__int64 __fastcall CAnimationResource::_EnsureResources(CAnimationResource *this)
{
  signed __int32 AnimationProxy; // ebx
  CAnimationProxy **v2; // rsi
  unsigned int v4; // eax
  struct CAnimationTriggerProxy *v5; // rdx

  AnimationProxy = 0;
  v2 = (CAnimationProxy **)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
  {
    return (unsigned int)AnimationProxy;
  }
  AnimationProxy = CCompositor::CreateAnimationProxy(
                     *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
                     (struct CAnimationProxy **)this + 1);
  if ( AnimationProxy < 0 )
  {
    v4 = 303;
  }
  else
  {
    if ( *((_BYTE *)this + 65) )
    {
      AnimationProxy = CAnimationProxy::UpdateBeginTime(*v2, *((_QWORD *)this + 7));
      if ( AnimationProxy < 0 )
      {
        v4 = 307;
        goto LABEL_12;
      }
LABEL_9:
      AnimationProxy = CAnimationProxy::UpdatePrimitives(
                         *v2,
                         *((const struct DwmAnimationPrimitive **)this + 3),
                         *((_DWORD *)this + 12));
      if ( AnimationProxy >= 0 )
      {
        return (unsigned int)AnimationProxy;
      }
      v4 = 315;
      goto LABEL_12;
    }
    v5 = (struct CAnimationTriggerProxy *)*((_QWORD *)this + 11);
    if ( !v5 )
    {
      goto LABEL_9;
    }
    AnimationProxy = CAnimationProxy::SetTrigger(*v2, v5);
    if ( AnimationProxy >= 0 )
    {
      goto LABEL_9;
    }
    v4 = 311;
  }
LABEL_12:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, AnimationProxy, v4, 0LL);
  if ( *v2 )
  {
    CBaseObject::Release(*v2);
    *v2 = 0LL;
  }
  return (unsigned int)AnimationProxy;
}
