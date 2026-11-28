/*
 * XREFs of ?GetAdjacentItemData@CTileLayout@@UEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAV2@@Z @ 0x180594F60
 * Callers:
 *     ?GetAdjacentItemData@CTileLayout@@W7EAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAV2@@Z @ 0x1801617D0 (-GetAdjacentItemData@CTileLayout@@W7EAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIRECTION.c)
 *     ?ForEachItem@CTileLayout@@UEAAX_KP6A_NI_J@Z1@Z @ 0x180594CD0 (-ForEachItem@CTileLayout@@UEAAX_KP6A_NI_J@Z1@Z.c)
 *     ?_FindEdgeTileInTower@CTileLayout@@AEAAJI_NPEAI@Z @ 0x1805972B0 (-_FindEdgeTileInTower@CTileLayout@@AEAAJI_NPEAI@Z.c)
 * Callees:
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ?GetAdjacentItemData@CTileLayoutGroup@@QEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAV2@@Z @ 0x18059B3A8 (-GetAdjacentItemData@CTileLayoutGroup@@QEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIREC.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetAdjacentItemData@CTileLayout@@UEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAV2@@Z @ 0x180594F60
 * Reason: Hex-Rays returned no pseudocode for 0x180594F60
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180594F60: mov     [rsp+arg_8], rbx
 * 0000000180594F65: mov     [rsp+arg_10], rsi
 * 0000000180594F6A: push    rdi
 * 0000000180594F6B: sub     rsp, 20h
 * 0000000180594F6F: mov     esi, r8d
 * 0000000180594F72: mov     rbx, rdx
 * 0000000180594F75: add     rdx, 8
 * 0000000180594F79: lea     r8, [rsp+28h+arg_0]
 * 0000000180594F7E: add     rcx, 40h ; '@'
 * 0000000180594F82: mov     rdi, r9
 * 0000000180594F85: call    ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z; CTileLayoutContainer<CTileLayoutGroup>::Get(unsigned __int64 const &,CTileLayoutGroup * *)
 * 0000000180594F8A: test    eax, eax
 * 0000000180594F8C: js      short loc_180594FA1
 * 0000000180594F8E: mov     rcx, [rsp+28h+arg_0]
 * 0000000180594F93: mov     r9, rdi
 * 0000000180594F96: mov     r8d, esi
 * 0000000180594F99: mov     rdx, rbx
 * 0000000180594F9C: call    ?GetAdjacentItemData@CTileLayoutGroup@@QEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAV2@@Z; CTileLayoutGroup::GetAdjacentItemData(CTileLayoutData const &,GRID_LAYOUT_ENUMERATION_DIRECTION,CTileLayoutData *)
 * 0000000180594FA1: mov     rbx, [rsp+28h+arg_8]
 * 0000000180594FA6: mov     rsi, [rsp+28h+arg_10]
 * 0000000180594FAB: add     rsp, 20h
 * 0000000180594FAF: pop     rdi
 * 0000000180594FB0: retn
 */
