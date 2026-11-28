/*
 * XREFs of ?RefreshAllTileData@CTileModel@@UEAAJXZ @ 0x1802B5AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::RefreshAllTileData(CTileModel *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 160LL))(*((_QWORD *)this + 10));
}
