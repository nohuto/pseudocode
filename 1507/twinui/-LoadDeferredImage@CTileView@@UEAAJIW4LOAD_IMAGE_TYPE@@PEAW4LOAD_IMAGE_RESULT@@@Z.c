/*
 * XREFs of ?LoadDeferredImage@CTileView@@UEAAJIW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z @ 0x1802CF4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetDeferredImageElementForTile@CTileView@@AEAAJIPEAPEAUIDeferredImageElement@@@Z @ 0x1802D4F78 (-_GetDeferredImageElementForTile@CTileView@@AEAAJIPEAPEAUIDeferredImageElement@@@Z.c)
 */

__int64 __fastcall CTileView::LoadDeferredImage(__int64 a1, unsigned int a2, unsigned int a3, _DWORD *a4)
{
  __int64 result; // rax
  struct IDeferredImageElement *v7; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0;
  result = CTileView::_GetDeferredImageElementForTile((CTileView *)(a1 - 8), a2, &v7);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(struct IDeferredImageElement *, _QWORD, _DWORD *))(*(_QWORD *)v7 + 16LL))(
             v7,
             a3,
             a4);
  return result;
}
