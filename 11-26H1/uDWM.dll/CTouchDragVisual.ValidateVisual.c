/*
 * XREFs of ?ValidateVisual@CTouchDragVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ATVDirtyFlags@CAnimatedTransitionVisual@@0L@$00@@YA?AVDirtyFlags@@XZ
 *     ??$emplace_back@UTrailPoint@CTouchDragVisual@@@?$deque@UTrailPoint@CTouchDragVisual@@V?$allocator@UTrailPoint@CTouchDragVisual@@@std@@@std@@QEAAAEAUTrailPoint@CTouchDragVisual@@$$QEAU23@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DisconnectSprite@CTouchDragVisual@@AEAAJAEBUTrailPoint@1@@Z
 *     ?pop_back@?$deque@UTrailPoint@CTouchDragVisual@@V?$allocator@UTrailPoint@CTouchDragVisual@@@std@@@std@@QEAAXXZ
 *     ?RemoveAt@?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@QEAAJI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateVisual@CTouchDragVisual@@AEAAJXZ
 *     ?ValidateVisual@CTouchVisual@@UEAAJXZ
 */

__int64 __fastcall CTouchDragVisual::ValidateVisual(CTouchDragVisual *this)
{
  DWORD TickCount; // ebp
  signed int v3; // edi
  __int64 v4; // rsi
  signed int v5; // edi
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // r8
  int v12; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v16; // [rsp+40h] [rbp+8h] BYREF

  if ( (*___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v16) & *((_DWORD *)this + 8)) != 0 )
  {
    if ( *((_DWORD *)this + 68) > 1u )
    {
      TickCount = GetTickCount();
      v3 = *((_DWORD *)this + 68) - 1;
      if ( v3 > 0 )
      {
        v4 = 20LL * v3;
        do
        {
          if ( TickCount - *(_DWORD *)(v4 + *((_QWORD *)this + 31)) < 0xC8 )
          {
            break;
          }
          DynArray<TOUCH_DRAG_POINT,0>::RemoveAt((__int64 *)this + 31, v3--);
          v4 -= 20LL;
        }
        while ( v3 > 0 );
      }
      v5 = *((_DWORD *)this + 76) - 1;
      if ( v5 >= 0 )
      {
        v6 = 20LL * v5;
        do
        {
          if ( TickCount - *(_DWORD *)(v6 + *((_QWORD *)this + 35)) < 0xC8 )
          {
            break;
          }
          DynArray<TOUCH_DRAG_POINT,0>::RemoveAt((__int64 *)this + 35, v5);
          v6 -= 20LL;
          --v5;
        }
        while ( v5 >= 0 );
      }
      while ( 1 )
      {
        v7 = *((_QWORD *)this + 43);
        if ( !v7 )
        {
          break;
        }
        v8 = (*((_QWORD *)this + 41) - 1LL) & (*((_QWORD *)this + 42) - 1LL + v7);
        v9 = *(_QWORD *)(*((_QWORD *)this + 40) + 8 * v8);
        if ( TickCount - *(_DWORD *)(v9 + 28) < 0xC8 )
        {
          break;
        }
        v10 = CTouchDragVisual::DisconnectSprite((CTouchDragVisual *)v8, (CVisual **)v9);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            281LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\touchdragvisual.cpp",
            (const char *)(unsigned int)v10);
        }
        v11 = (*((_QWORD *)this + 41) - 1LL) & (*((_QWORD *)this + 43) - 1LL + *((_QWORD *)this + 42));
        std::deque<CTouchDragVisual::TrailPoint>::emplace_back<CTouchDragVisual::TrailPoint>(
          (_QWORD *)this + 44,
          *(__int64 **)(*((_QWORD *)this + 40) + 8 * v11),
          v11);
        std::deque<CTouchDragVisual::TrailPoint>::pop_back((_QWORD *)this + 39);
      }
      CTouchDragVisual::UpdateVisual(this);
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v16);
  }
  v12 = CTouchVisual::ValidateVisual(this);
  v13 = v12;
  if ( v12 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    292LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\touchdragvisual.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
