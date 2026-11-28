/*
 * XREFs of ?GetTileShellItemArray@CTileModel@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802B4A10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::GetTileShellItemArray(CTileModel *this, struct IShellItemArray **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray **))(**((_QWORD **)this + 10) + 48LL))(
           *((_QWORD *)this + 10),
           a2);
}
