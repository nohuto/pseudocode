/*
 * XREFs of ?SetModelOptions@CTileItemDataSource@@UEAAXW4TILE_MODEL_OPTIONS@@@Z @ 0x180063F40
 * Callers:
 *     ?SetModelOptions@CTileModel@@UEAAXW4TILE_MODEL_OPTIONS@@@Z @ 0x180113760 (-SetModelOptions@CTileModel@@UEAAXW4TILE_MODEL_OPTIONS@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileItemDataSource::SetModelOptions(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 104) = a2;
}
