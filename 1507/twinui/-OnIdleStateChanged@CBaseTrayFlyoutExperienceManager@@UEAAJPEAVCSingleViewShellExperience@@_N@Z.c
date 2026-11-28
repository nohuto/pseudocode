/*
 * XREFs of ?OnIdleStateChanged@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x180265930
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnIdleStateChanged(
        CBaseTrayFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        __int64 a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 32);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD, struct CSingleViewShellExperience *, __int64))(*(_QWORD *)v3 + 96LL))(
      *((_QWORD *)this + 32),
      a2,
      a3);
  return 0LL;
}
