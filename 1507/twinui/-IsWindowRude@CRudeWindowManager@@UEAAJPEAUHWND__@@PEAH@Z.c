/*
 * XREFs of ?IsWindowRude@CRudeWindowManager@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18044B940
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CRudeWindowManager::IsWindowRude(CRudeWindowManager *this, HWND a2, int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, HWND, int *))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
           a2,
           a3);
}
