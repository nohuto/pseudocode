/*
 * XREFs of ?OnViewDestroyed@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180265B50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnViewDestroyed(
        CBaseTrayFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 32);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, struct CSingleViewShellExperience *))(*(_QWORD *)v2 + 8LL))(
      *((_QWORD *)this + 32),
      a2);
  return 0LL;
}
