/*
 * XREFs of ?SetVolume@GamingOverlayExperienceManager@@UEAAJHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetVolume@AppList@GamingAudio@@QEAAJHH@Z
 */

__int64 __fastcall GamingOverlayExperienceManager::SetVolume(GamingOverlayExperienceManager *this, int a2)
{
  GamingAudio::AppList *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (GamingAudio::AppList *)*((_QWORD *)this + 161);
  if ( v2 )
  {
    return GamingAudio::AppList::SetVolume(v2, a2);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2536LL,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
