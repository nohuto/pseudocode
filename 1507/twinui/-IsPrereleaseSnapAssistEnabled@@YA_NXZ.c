/*
 * XREFs of ?IsPrereleaseSnapAssistEnabled@@YA_NXZ @ 0x18052BF7C
 * Callers:
 *     ?_OnWindowArrangementCompleted@CShellSnapComponent@@AEAAXPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x18049D048 (-_OnWindowArrangementCompleted@CShellSnapComponent@@AEAAXPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RES.c)
 * Callees:
 *     <none>
 */

char IsPrereleaseSnapAssistEnabled(void)
{
  int v0; // eax
  char v1; // bl
  DWORD v3; // [rsp+50h] [rbp+8h] BYREF
  int v4; // [rsp+58h] [rbp+10h] BYREF

  v0 = dword_1807321D8;
  v1 = 1;
  if ( dword_1807321D8 )
  {
LABEL_7:
    if ( v0 == 1 )
      return v1;
    return 0;
  }
  v3 = 4;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\SnapAssistView",
         L"Enabled",
         0x10u,
         0LL,
         &v4,
         &v3) )
  {
    v0 = 1;
    dword_1807321D8 = 1;
    goto LABEL_7;
  }
  if ( !v4 )
  {
    dword_1807321D8 = 2;
    return 0;
  }
  dword_1807321D8 = 1;
  return v1;
}
