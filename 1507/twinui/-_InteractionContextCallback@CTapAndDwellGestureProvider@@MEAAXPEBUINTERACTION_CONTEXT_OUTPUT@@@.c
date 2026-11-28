/*
 * XREFs of ?_InteractionContextCallback@CTapAndDwellGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18057F0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?_TriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@IEAAJ_NH@Z @ 0x18057DE3C (-_TriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@IEAAJ_NH@Z.c)
 *     ?_UpdateAttachedElementForGrowAnimation@CPressAndHoldGestureProvider@@IEAAX_N@Z @ 0x18057E0EC (-_UpdateAttachedElementForGrowAnimation@CPressAndHoldGestureProvider@@IEAAX_N@Z.c)
 *     ?_UpdateDimmedVisualState@CTapAndDwellGestureProvider@@AEAAX_N@Z @ 0x18057F66C (-_UpdateDimmedVisualState@CTapAndDwellGestureProvider@@AEAAX_N@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_64f0df9405cec162df8a59cce3cc6343_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_64f0df9405cec162df8a59cce3cc6343_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x1805806C4 (--$s_EnumAdaptor@V_lambda_64f0df9405cec162df8a59cce3cc6343_@@@-$CSimpleHashTable@IUCPoint@Geomet.c)
 *     ?_CancelActiveGesture@CBaseTouchGestureProvider@@MEAAXXZ @ 0x180583B70 (-_CancelActiveGesture@CBaseTouchGestureProvider@@MEAAXXZ.c)
 *     ?_SendGestureDetected@CBaseTouchGestureProvider@@IEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x180583BD4 (-_SendGestureDetected@CBaseTouchGestureProvider@@IEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 *     ?_SendMotionDetected@CBaseTouchGestureProvider@@IEAAXMM@Z @ 0x180583CAC (-_SendMotionDetected@CBaseTouchGestureProvider@@IEAAXMM@Z.c)
 */

void __fastcall CTapAndDwellGestureProvider::_InteractionContextCallback(
        CTapAndDwellGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  bool v4; // zf
  int v5; // eax
  unsigned int v6; // esi
  _DWORD *v7; // rdx
  bool Selected; // al
  char v9; // [rsp+50h] [rbp+8h] BYREF
  char *v10; // [rsp+60h] [rbp+18h] BYREF
  char **v11; // [rsp+68h] [rbp+20h] BYREF

  if ( *((_WORD *)this + 152) )
  {
    if ( *((_BYTE *)this + 306) )
    {
      if ( !*((_BYTE *)this + 307) )
      {
        *((_BYTE *)this + 307) = 1;
        v4 = *((_QWORD *)this + 7) == 0LL;
        v10 = &v9;
        v11 = &v10;
        v5 = 1;
        if ( !v4 )
        {
          v6 = 0;
          do
          {
            if ( v6 >= *((_DWORD *)this + 11) )
              break;
            v7 = (_DWORD *)(*((_QWORD *)this + 7) + 16LL * v6);
            if ( *v7 == 1 )
              v5 = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_64f0df9405cec162df8a59cce3cc6343_>(
                     &v11,
                     v7 + 1,
                     v7 + 2);
            ++v6;
          }
          while ( v5 );
        }
        v9 = 0;
        CBaseTouchGestureProvider::_SendGestureDetected(this, 11LL);
        DirectUI::SimpleTimer::Stop((CTapAndDwellGestureProvider *)((char *)this + 320));
        if ( v9 )
        {
          CPressAndHoldGestureProvider::_UpdateAttachedElementForGrowAnimation(this, 0);
        }
        else
        {
          Selected = DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 21));
          CTapAndDwellGestureProvider::_UpdateDimmedVisualState(this, !Selected);
          CPressAndHoldGestureProvider::_TriggerTileContentScaleAnimation(this, 0, 120);
        }
      }
      CBaseTouchGestureProvider::_SendMotionDetected(this, *((float *)a2 + 3), *((float *)a2 + 4));
      *((double *)this + 36) = *((float *)a2 + 3);
      *((double *)this + 37) = *((float *)a2 + 4);
    }
    else if ( *(_DWORD *)a2 == 1 )
    {
      CBaseTouchGestureProvider::_CancelActiveGesture(this);
      CPressAndHoldGestureProvider::_TriggerTileContentScaleAnimation(this, 0, 120);
    }
  }
  CPressAndHoldGestureProvider::_InteractionContextCallback(this, a2);
}
