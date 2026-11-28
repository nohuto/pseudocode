/*
 * XREFs of ?GetTileID@CTileModel@@UEAAJPEBGPEAI@Z @ 0x1802B49A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::GetTileID(CTileModel *this, const unsigned __int16 *a2, unsigned int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, unsigned int *))(**((_QWORD **)this + 12) + 24LL))(
           *((_QWORD *)this + 12),
           a2,
           a3);
}
