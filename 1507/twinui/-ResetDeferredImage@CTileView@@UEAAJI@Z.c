/*
 * XREFs of ?ResetDeferredImage@CTileView@@UEAAJI@Z @ 0x1802D16E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetDeferredImageElementForTile@CTileView@@AEAAJIPEAPEAUIDeferredImageElement@@@Z @ 0x1802D4F78 (-_GetDeferredImageElementForTile@CTileView@@AEAAJIPEAPEAUIDeferredImageElement@@@Z.c)
 */

__int64 __fastcall CTileView::ResetDeferredImage(CTileView *this, unsigned int a2)
{
  __int64 result; // rax
  struct IDeferredImageElement *v3; // [rsp+30h] [rbp+8h] BYREF

  result = CTileView::_GetDeferredImageElementForTile((CTileView *)((char *)this - 8), a2, &v3);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(struct IDeferredImageElement *))(*(_QWORD *)v3 + 32LL))(v3);
  return result;
}
