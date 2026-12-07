/*
 * XREFs of ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ
 */

LRESULT __fastcall HostAppEnvironment::s_LowLevelKeyboardProc(int code, WPARAM wParam, LPARAM lParam)
{
  HostAppEnvironment *Instance; // rax

  Instance = HostAppEnvironment::GetInstance();
  return HostAppEnvironment::_LowLevelKeyboardProc(Instance, code, wParam, lParam);
}
