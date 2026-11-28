/*
 * XREFs of ?ResetSQMParams@CTileHost@@UEAAJXZ @ 0x1802A3A90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::ResetSQMParams(CTileHost *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 29) + 48LL))(*((_QWORD *)this + 29));
  return 0LL;
}
