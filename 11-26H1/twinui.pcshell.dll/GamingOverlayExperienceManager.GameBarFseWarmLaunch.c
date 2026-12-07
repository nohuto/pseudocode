/*
 * XREFs of ?GameBarFseWarmLaunch@GamingOverlayExperienceManager@@AEAA?AUfire_and_forget@winrt@@W4GameBarFseWarmLaunchKind@@@Z
 * Callers:
 *     ?ShellReadyCallback@GamingOverlayExperienceManager@@AEAAXXZ
 *     wistd::__function::__func__lambda_81f4da820939b7324c480d01836ec2fd__void___cdecl(void)_::operator()
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     GamingOverlayExperienceManager::GameBarFseWarmLaunch$_ResumeCoro$1
 */

_BYTE *__fastcall GamingOverlayExperienceManager::GameBarFseWarmLaunch(__int64 a1, _BYTE *a2, int a3)
{
  _QWORD *v6; // rax

  v6 = operator new(128LL);
  v6[13] = a1;
  *((_DWORD *)v6 + 28) = a3;
  *v6 = GamingOverlayExperienceManager::GameBarFseWarmLaunch__ResumeCoro_1;
  *((_DWORD *)v6 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v6 + 96) = 0;
  GamingOverlayExperienceManager::GameBarFseWarmLaunch__ResumeCoro_1((char *)v6);
  return a2;
}
