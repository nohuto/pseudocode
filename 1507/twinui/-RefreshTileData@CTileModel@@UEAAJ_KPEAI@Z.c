/*
 * XREFs of ?RefreshTileData@CTileModel@@UEAAJ_KPEAI@Z @ 0x1802B5AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::RefreshTileData(CTileModel *this, __int64 a2, unsigned int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**((_QWORD **)this + 10) + 168LL))(
           *((_QWORD *)this + 10),
           a2,
           a3);
}
