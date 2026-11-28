/*
 * XREFs of ?PrefetchDeferredImage@CTileView@@UEAAJIW4LOAD_IMAGE_TYPE@@@Z @ 0x1802D0FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetDeferredImageElementForTile@CTileView@@AEAAJIPEAPEAUIDeferredImageElement@@@Z @ 0x1802D4F78 (-_GetDeferredImageElementForTile@CTileView@@AEAAJIPEAPEAUIDeferredImageElement@@@Z.c)
 */

__int64 __fastcall CTileView::PrefetchDeferredImage(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 result; // rax
  struct IDeferredImageElement *v5; // [rsp+30h] [rbp+8h] BYREF

  result = CTileView::_GetDeferredImageElementForTile((CTileView *)(a1 - 8), a2, &v5);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(struct IDeferredImageElement *, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, a3);
  return result;
}
