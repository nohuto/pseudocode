/*
 * XREFs of ?IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z
 * Callers:
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?ForegroundEventProc@CSoftLandingExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 *     ?ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z
 *     ?ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z
 *     ?ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     wcscmp_0
 */

char __fastcall CSoftLandingExperienceManager::IsTaskbarWindow(HWND hWnd)
{
  char v2; // bl
  WCHAR ClassName[64]; // [rsp+20h] [rbp-98h] BYREF

  memset_0(ClassName, 0, sizeof(ClassName));
  GetClassNameW(hWnd, ClassName, 64);
  v2 = 0;
  if ( !wcscmp_0(ClassName, L"Shell_TrayWnd") || !wcscmp_0(ClassName, L"Shell_SecondaryTrayWnd") )
  {
    return 1;
  }
  return v2;
}
