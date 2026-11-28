/*
 * XREFs of ?_ProcessRegionInteraction@CPressAndHoldGestureProvider@@IEAA_NI@Z @ 0x18057DC6C
 * Callers:
 *     ?_OnPointerDrag@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057D990 (-_OnPointerDrag@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057DAD0 (-_OnPointerUp@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDrag@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F380 (-_OnPointerDrag@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F4D0 (-_OnPointerUp@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

bool __fastcall CPressAndHoldGestureProvider::_ProcessRegionInteraction(CPressAndHoldGestureProvider *this, UINT32 a2)
{
  bool v4; // bl
  size_t v5; // rax
  POINTER_INFO *v6; // rax
  POINTER_INFO *v7; // rdi
  UINT32 frameId; // eax
  UINT32 v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  UINT32 entriesCount; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  entriesCount = 0;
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
        frameId = v7->frameId;
        v9 = *((_DWORD *)this + 60);
        if ( frameId > v9 || v9 - frameId >= 0xF000 )
        {
          v10 = entriesCount;
          v11 = *((_QWORD *)this + 27);
          *((_DWORD *)this + 61) = a2;
          *((_DWORD *)this + 60) = frameId;
          v4 = (int)ProcessPointerFramesInteractionContext(v11, v10, 1LL, v7) >= 0;
          *((_DWORD *)this + 61) = -1;
        }
      }
      operator delete(v7);
    }
  }
  return v4;
}
