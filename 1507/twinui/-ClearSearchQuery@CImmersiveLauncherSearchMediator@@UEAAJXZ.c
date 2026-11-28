/*
 * XREFs of ?ClearSearchQuery@CImmersiveLauncherSearchMediator@@UEAAJXZ @ 0x18027C990
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherSearchMediator::ClearSearchQuery(CImmersiveLauncherSearchMediator *this)
{
  return (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *, _QWORD))(**((_QWORD **)this + 14) + 32LL))(
           *((_QWORD *)this + 14),
           &pszStr1,
           &pszStr1,
           0LL);
}
