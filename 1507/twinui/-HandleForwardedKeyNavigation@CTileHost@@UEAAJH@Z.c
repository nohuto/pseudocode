/*
 * XREFs of ?HandleForwardedKeyNavigation@CTileHost@@UEAAJH@Z @ 0x1802A29E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::HandleForwardedKeyNavigation(CTileHost *this, unsigned int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 568LL))(*((_QWORD *)this + 16), a2);
}
