/*
 * XREFs of ?OnQuickAccessCancelled@CNavigationBar@@UEAAJXZ @ 0x1804417F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CNavigationBar::OnQuickAccessCancelled(CNavigationBar *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 11);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 168LL))(*((_QWORD *)this + 11));
  return 0LL;
}
