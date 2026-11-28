/*
 * XREFs of ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z @ 0x1803A5B10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x1803A223C (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 */

LRESULT __fastcall HostAppEnvironment::s_LowLevelKeyboardProc(int a1, WPARAM a2, LPARAM a3)
{
  HostAppEnvironment *Instance; // rax

  Instance = HostAppEnvironment::GetInstance();
  return HostAppEnvironment::_LowLevelKeyboardProc(Instance, a1, a2, a3);
}
