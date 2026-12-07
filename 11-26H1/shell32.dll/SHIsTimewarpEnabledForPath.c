/*
 * XREFs of SHIsTimewarpEnabledForPath
 * Callers:
 *     ?GetState@CHistoryCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     IsFixedDrive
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
    v5 = (unsigned int)SHGetRestriction(
                         (__int64)L"Software\\Policies\\Microsoft\\PreviousVersions",
                         0LL,
                         (__int64)L"DisableRemotePage") == 1;
  }
  else
  {
    v4 = 1;
    if ( (unsigned int)SHGetRestriction(
                         (__int64)L"Software\\Policies\\Microsoft\\PreviousVersions",
                         0LL,
                         (__int64)L"DisableLocalPage") == 1 )
    {
LABEL_6:
      v4 = 0;
      goto LABEL_9;
    }
    v5 = !IsFixedDrive(a1);
  }
  if ( v5 )
  {
    goto LABEL_6;
  }
  if ( (unsigned int)SHGetRestriction(
                       (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                       0LL,
                       (__int64)L"NoPreviousVersionsPage") == 1 )
  {
    v4 = 0;
  }
LABEL_9:
  result = 0LL;
  *a2 = v4;
  return result;
}
