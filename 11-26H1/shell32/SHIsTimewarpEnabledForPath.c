/*
 * XREFs of SHIsTimewarpEnabledForPath @ 0x18053CF28
 * Callers:
 *     ?GetState@CHistoryCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803017F0 (-GetState@CHistoryCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     IsFixedDrive @ 0x1802BDCC4 (IsFixedDrive.c)
 */

__int64 __fastcall SHIsTimewarpEnabledForPath(const WCHAR *a1, int *a2)
{
  int v4; // ebx
  bool v5; // zf
  __int64 result; // rax

  *a2 = 0;
  if ( PathIsNetworkPathW(a1) )
  {
    v4 = 1;
    v5 = (unsigned int)SHGetRestriction(L"Software\\Policies\\Microsoft\\PreviousVersions", 0LL, L"DisableRemotePage") == 1;
  }
  else
  {
    v4 = 1;
    if ( (unsigned int)SHGetRestriction(L"Software\\Policies\\Microsoft\\PreviousVersions", 0LL, L"DisableLocalPage") == 1 )
    {
LABEL_6:
      v4 = 0;
      goto LABEL_9;
    }
    v5 = !IsFixedDrive(a1);
  }
  if ( v5 )
    goto LABEL_6;
  if ( (unsigned int)SHGetRestriction(
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                       0LL,
                       L"NoPreviousVersionsPage") == 1 )
    v4 = 0;
LABEL_9:
  result = 0LL;
  *a2 = v4;
  return result;
}
