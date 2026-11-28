/*
 * XREFs of ?GetMaximumRowCount@CTileHost@@UEAAHXZ @ 0x1802A2670
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::GetMaximumRowCount(CTileHost *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 136LL))(*((_QWORD *)this + 23));
}
