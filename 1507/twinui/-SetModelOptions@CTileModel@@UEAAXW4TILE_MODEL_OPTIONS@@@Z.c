/*
 * XREFs of ?SetModelOptions@CTileModel@@UEAAXW4TILE_MODEL_OPTIONS@@@Z @ 0x180113760
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?SetModelOptions@CTileItemDataSource@@UEAAXW4TILE_MODEL_OPTIONS@@@Z @ 0x180063F40 (-SetModelOptions@CTileItemDataSource@@UEAAXW4TILE_MODEL_OPTIONS@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileModel::SetModelOptions(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  void (__fastcall *v3)(__int64, int); // rsi

  v2 = *(_QWORD *)(a1 + 80);
  *(_DWORD *)(a1 + 188) = a2;
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(__int64, int))(*(_QWORD *)v2 + 176LL);
    if ( v3 == CTileItemDataSource::SetModelOptions )
      CTileItemDataSource::SetModelOptions(v2, a2);
    else
      v3(v2, a2);
  }
}
