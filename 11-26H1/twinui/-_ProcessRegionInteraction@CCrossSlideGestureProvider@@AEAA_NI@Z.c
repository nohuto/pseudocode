/*
 * XREFs of ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z @ 0x180259854
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180258F90 (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180259474 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802595A8 (-_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108588 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x180259148 (-_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

bool __fastcall CCrossSlideGestureProvider::_ProcessRegionInteraction(UINT32 *this, UINT32 a2)
{
  bool v4; // si
  unsigned __int64 v5; // rax
  POINTER_INFO *v6; // rax
  POINTER_INFO *v7; // rbx
  const struct std::nothrow_t *v8; // rdx
  UINT32 v9; // ecx
  UINT32 frameId; // eax
  __int64 v11; // rcx
  UINT32 entriesCount; // [rsp+40h] [rbp+18h] BYREF

  entriesCount = 0;
  v4 = 0;
  CCrossSlideGestureProvider::_InitializeInteractionContext((CCrossSlideGestureProvider *)this);
  if ( GetPointerInfoHistory(a2, &entriesCount, 0LL) && entriesCount )
  {
    v5 = 96LL * entriesCount;
    if ( !is_mul_ok(entriesCount, 0x60uLL) )
      v5 = -1LL;
    v6 = (POINTER_INFO *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      if ( GetPointerInfoHistory(a2, &entriesCount, v6) )
      {
        v9 = this[32];
        frameId = v7->frameId;
        if ( frameId > v9 || v9 - frameId >= 0xF000 )
        {
          v11 = *((_QWORD *)this + 13);
          this[32] = frameId;
          if ( v11 )
            v4 = (int)ProcessPointerFramesInteractionContext(v11, entriesCount, 1LL, v7) >= 0;
          if ( (int)ProcessPointerFramesInteractionContext(*((_QWORD *)this + 5), entriesCount, 1LL, v7) >= 0 )
            v4 = 1;
        }
      }
      operator delete(v7, v8);
    }
  }
  return v4;
}
