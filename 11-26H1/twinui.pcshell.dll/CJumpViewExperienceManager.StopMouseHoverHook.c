/*
 * XREFs of ?StopMouseHoverHook@CJumpViewExperienceManager@@AEAAXXZ
 * Callers:
 *     ??1CJumpViewExperienceManager@@UEAA@XZ
 *     ?Close@CJumpViewExperienceManager@@UEAAJXZ
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 *     ?OnViewCloaking@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewHidden@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CJumpViewExperienceManager::StopMouseHoverHook(CJumpViewExperienceManager *this)
{
  HHOOK v2; // rcx
  _BYTE v3[36]; // [rsp+20h] [rbp-38h] BYREF

  v2 = (HHOOK)*((_QWORD *)this + 65);
  if ( v2 )
  {
    UnhookWindowsHookEx(v2);
  }
  memset(v3, 0, sizeof(v3));
  *((_QWORD *)this + 65) = 0LL;
  g_hoverState = *(_OWORD *)v3;
  xmmword_180930258 = *(_OWORD *)&v3[16];
  unk_180930268 = 0u;
}
