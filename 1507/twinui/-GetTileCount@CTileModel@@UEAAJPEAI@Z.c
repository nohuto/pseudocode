/*
 * XREFs of ?GetTileCount@CTileModel@@UEAAJPEAI@Z @ 0x1802B4950
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::GetTileCount(CTileModel *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 10) + 24LL))(
           *((_QWORD *)this + 10),
           a2);
}
