/*
 * XREFs of ?_OnPointerDown@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180583760
 * Callers:
 *     ?_OnPointerDown@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057D920 (-_OnPointerDown@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180513F24 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     ?_SendGestureDetected@CBaseTouchGestureProvider@@IEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x180583BD4 (-_SendGestureDetected@CBaseTouchGestureProvider@@IEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 *     ?_TrackPointer@CBaseTouchGestureProvider@@AEAAXIW4TRACK_POINTER_ACTION@1@@Z @ 0x180583F20 (-_TrackPointer@CBaseTouchGestureProvider@@AEAAXIW4TRACK_POINTER_ACTION@1@@Z.c)
 *     ?ContainsKey@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x180586A88 (-ContainsKey@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRe.c)
 */

__int64 __fastcall CBaseTouchGestureProvider::_OnPointerDown(
        CBaseTouchGestureProvider *this,
        const struct tagPOINT *a2)
{
  const struct tagPOINT *v2; // rsi
  __int64 v5; // rcx
  LONG x; // eax
  struct DirectUI::Element *v7; // rcx
  DirectUI::Element *v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h]
  LONG v11; // [rsp+50h] [rbp-18h]
  char v12; // [rsp+54h] [rbp-14h]
  char v13; // [rsp+70h] [rbp+8h] BYREF

  v2 = a2 + 5;
  if ( (int)CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
              (char *)this + 40,
              &a2[5]) < 0 )
  {
    if ( *((_BYTE *)this + 211) )
    {
      v10 = 0LL;
      *((_BYTE *)this + 211) = 0;
      *((_BYTE *)this + 208) = 1;
      v5 = *(_QWORD *)DirectUI::TouchScrollViewer::SetContactNeeded(&v13);
      x = v2->x;
      v10 = v5;
      v9 = (DirectUI::Element *)*((_QWORD *)this + 21);
      v11 = x;
      v12 = 0;
      DirectUI::Element::FireEvent(v9, (struct DirectUI::Event *)&v9, 1, 0);
      if ( !*((_DWORD *)this + 10) )
      {
        v7 = (struct DirectUI::Element *)*a2;
        CBaseTouchGestureProvider::s_pGestureProviderActivelyProcessingTouch = this;
        DUI_GetMouseEventAbsolutePos(v7, a2 + 4, (struct tagPOINT *)((char *)this + 124));
        CBaseTouchGestureProvider::_TrackPointer(this, (unsigned int)v2->x, 0LL);
        CBaseTouchGestureProvider::_SendGestureDetected(this, 16LL);
      }
    }
  }
  return 0LL;
}
