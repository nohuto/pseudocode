/*
 * XREFs of ?GetUserOOBEExitReason@@YA?AW4UserOOBEExitReason@@XZ
 * Callers:
 *     ?v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 GetUserOOBEExitReason()
{
  unsigned int v0; // ebx
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v2 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
         L"ExitReason",
         &v2) >= 0 )
  {
    if ( v2 )
    {
      return v2 == 1;
    }
    else
    {
      return 2;
    }
  }
  return v0;
}
