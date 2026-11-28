/*
 * XREFs of ?ShouldUseItemNameForDisplayName@CTileModel@@UEAAHPEBG@Z @ 0x1802B6260
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetPlaceholder@CPlaceholderTiles@@QEAAJIPEAPEAUIShellItem@@PEAPEAGPEAVCTileLayoutData@@@Z @ 0x1802B4770 (-GetPlaceholder@CPlaceholderTiles@@QEAAJIPEAPEAUIShellItem@@PEAPEAGPEAVCTileLayoutData@@@Z.c)
 */

__int64 __fastcall CTileModel::ShouldUseItemNameForDisplayName(CTileModel *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebp
  unsigned int v5; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(_QWORD, const unsigned __int16 *, unsigned int *))(**((_QWORD **)this + 10) + 24LL))(
         *((_QWORD *)this + 10),
         a2,
         &v5) >= 0 )
    return CPlaceholderTiles::GetPlaceholder((CTileModel *)((char *)this + 136), v5, 0LL, 0LL, 0LL) >= 0;
  return v3;
}
