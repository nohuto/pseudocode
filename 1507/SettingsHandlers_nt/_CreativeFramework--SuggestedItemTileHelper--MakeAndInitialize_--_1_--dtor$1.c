/*
 * XREFs of _CreativeFramework::SuggestedItemTileHelper::MakeAndInitialize_::_1_::dtor$1 @ 0x180255706
 * Callers:
 *     <none>
 * Callees:
 *     ??1SuggestedItemTileHelper@CreativeFramework@@QEAA@XZ @ 0x1801E6414 (--1SuggestedItemTileHelper@CreativeFramework@@QEAA@XZ.c)
 */

void __fastcall CreativeFramework::SuggestedItemTileHelper::MakeAndInitialize_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    CreativeFramework::SuggestedItemTileHelper::~SuggestedItemTileHelper(*(CreativeFramework::SuggestedItemTileHelper **)(a2 + 56));
  }
}
