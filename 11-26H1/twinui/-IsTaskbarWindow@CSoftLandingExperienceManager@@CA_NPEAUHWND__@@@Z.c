/*
 * XREFs of ?IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z @ 0x180201C8C
 * Callers:
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802005F4 (-EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?ForegroundEventProc@CSoftLandingExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180200990 (-ForegroundEventProc@CSoftLandingExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 *     ?ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x180202DE0 (-ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@.c)
 *     ?ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z @ 0x180202F20 (-ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z.c)
 *     ?ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180203060 (-ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     wcscmp_0 @ 0x1803BD450 (wcscmp_0.c)
 */

char __fastcall CSoftLandingExperienceManager::IsTaskbarWindow(HWND hWnd)
{
  char v2; // bl
  WCHAR ClassName[64]; // [rsp+20h] [rbp-98h] BYREF

  memset_0(ClassName, 0, sizeof(ClassName));
  GetClassNameW(hWnd, ClassName, 64);
  v2 = 0;
  if ( !wcscmp_0((const wchar_t *)ClassName, (const wchar_t *)L"Shell_TrayWnd")
    || !wcscmp_0((const wchar_t *)ClassName, (const wchar_t *)L"Shell_SecondaryTrayWnd") )
  {
    return 1;
  }
  return v2;
}
