/*
 * XREFs of ?IsPowerPointPresenting@CPenWorkspaceExperienceManager@@AEBA_NXZ
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z
 * Callees:
 *     <none>
 */

bool __fastcall CPenWorkspaceExperienceManager::IsPowerPointPresenting(CPenWorkspaceExperienceManager *this)
{
  HANDLE v1; // rax

  v1 = OpenFileMappingW(2u, 0, L"Local\\FullScreenPresentationModeInfo");
  if ( v1 )
  {
    CloseHandle(v1);
    LOBYTE(v1) = 1;
  }
  return (char)v1;
}
