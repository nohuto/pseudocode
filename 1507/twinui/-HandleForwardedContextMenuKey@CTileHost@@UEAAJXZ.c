/*
 * XREFs of ?HandleForwardedContextMenuKey@CTileHost@@UEAAJXZ @ 0x1802A29A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::HandleForwardedContextMenuKey(CTileHost *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 576LL))(*((_QWORD *)this + 16));
}
