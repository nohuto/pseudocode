/*
 * XREFs of ?_InteractionContextCallback@CPressAndHoldGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18057D580
 * Callers:
 *     ?_InteractionContextCallback@CTapAndDwellGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18057F0C0 (-_InteractionContextCallback@CTapAndDwellGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CalculatePressAndHoldGrowAnimationLength@CPressAndHoldGestureProvider@@AEBAHXZ @ 0x18057D30C (-_CalculatePressAndHoldGrowAnimationLength@CPressAndHoldGestureProvider@@AEBAHXZ.c)
 *     ?_InternalTriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@AEAAJ_NH@Z @ 0x18057D744 (-_InternalTriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@AEAAJ_NH@Z.c)
 *     ?_UpdateAttachedElementForGrowAnimation@CPressAndHoldGestureProvider@@IEAAX_N@Z @ 0x18057E0EC (-_UpdateAttachedElementForGrowAnimation@CPressAndHoldGestureProvider@@IEAAX_N@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_64f0df9405cec162df8a59cce3cc6343_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_64f0df9405cec162df8a59cce3cc6343_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x1805806C4 (--$s_EnumAdaptor@V_lambda_64f0df9405cec162df8a59cce3cc6343_@@@-$CSimpleHashTable@IUCPoint@Geomet.c)
 *     ?_CancelActiveGesture@CBaseTouchGestureProvider@@MEAAXXZ @ 0x180583B70 (-_CancelActiveGesture@CBaseTouchGestureProvider@@MEAAXXZ.c)
 *     ?_SendGestureDetected@CBaseTouchGestureProvider@@IEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x180583BD4 (-_SendGestureDetected@CBaseTouchGestureProvider@@IEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 *     ?_SendMotionDetected@CBaseTouchGestureProvider@@IEAAXMM@Z @ 0x180583CAC (-_SendMotionDetected@CBaseTouchGestureProvider@@IEAAXMM@Z.c)
 */

void __fastcall CPressAndHoldGestureProvider::_InteractionContextCallback(
        CPressAndHoldGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx
  bool v6; // zf
  int v7; // eax
  unsigned int v8; // esi
  _DWORD *v9; // rdx
  CPressAndHoldGestureProvider *v10; // rcx
  int v11; // eax
  bool v12; // dl
  int v13; // eax
  bool v14; // dl
  _BYTE v15[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h]
  _BYTE v17[8]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h]
  char v19; // [rsp+60h] [rbp-20h]
  char v20; // [rsp+70h] [rbp-10h]
  char v21; // [rsp+A0h] [rbp+20h] BYREF
  char *v22; // [rsp+B0h] [rbp+30h] BYREF
  char **v23; // [rsp+B8h] [rbp+38h] BYREF

  if ( *((_BYTE *)this + 280) )
  {
    if ( *((_BYTE *)this + 281) )
    {
      if ( !*((_BYTE *)this + 282) )
      {
        v4 = (DirectUI::Element *)*((_QWORD *)this + 21);
        v18 = QueryPromotePointerEvent::QueryPromotePointer;
        v20 = 0;
        DirectUI::Element::FireEvent(v4, (struct DirectUI::Event *)v17, 1, 0);
        if ( v19 && v20 )
        {
          PromotePointer(*((unsigned int *)this + 61), 65537LL);
          (*(void (__fastcall **)(CPressAndHoldGestureProvider *))(*(_QWORD *)this + 152LL))(this);
          v5 = (DirectUI::Element *)*((_QWORD *)this + 21);
          v16 = PointerPromotedEvent::PointerPromoted;
          DirectUI::Element::FireEvent(v5, (struct DirectUI::Event *)v15, 1, 0);
          return;
        }
        *((_BYTE *)this + 282) = 1;
        v6 = *((_QWORD *)this + 7) == 0LL;
        v22 = &v21;
        v23 = &v22;
        v7 = 1;
        if ( !v6 )
        {
          v8 = 0;
          do
          {
            if ( v8 >= *((_DWORD *)this + 11) )
              break;
            v9 = (_DWORD *)(*((_QWORD *)this + 7) + 16LL * v8);
            if ( *v9 == 1 )
              v7 = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_64f0df9405cec162df8a59cce3cc6343_>(
                     &v23,
                     v9 + 1,
                     v9 + 2);
            ++v8;
          }
          while ( v7 );
        }
        v21 = 0;
        CBaseTouchGestureProvider::_SendGestureDetected(this, 11LL);
        if ( v21 )
        {
          CPressAndHoldGestureProvider::_UpdateAttachedElementForGrowAnimation(this, 0);
        }
        else
        {
          v11 = CPressAndHoldGestureProvider::_CalculatePressAndHoldGrowAnimationLength(v10);
          CPressAndHoldGestureProvider::_InternalTriggerTileContentScaleAnimation(this, v12, v11);
        }
      }
      CBaseTouchGestureProvider::_SendMotionDetected(this, *((float *)a2 + 3), *((float *)a2 + 4));
      *((double *)this + 28) = *((float *)a2 + 3);
      *((double *)this + 29) = *((float *)a2 + 4);
    }
    else if ( *(_DWORD *)a2 == 1 )
    {
      v13 = CPressAndHoldGestureProvider::_CalculatePressAndHoldGrowAnimationLength(this);
      CPressAndHoldGestureProvider::_InternalTriggerTileContentScaleAnimation(this, v14, v13);
      CBaseTouchGestureProvider::_CancelActiveGesture(this);
    }
  }
}
