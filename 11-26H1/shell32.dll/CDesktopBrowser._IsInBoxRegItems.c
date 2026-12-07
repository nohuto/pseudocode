/*
 * XREFs of ?_IsInBoxRegItems@CDesktopBrowser@@IEAAHPEBGPEAK@Z
 * Callers:
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     IsEqualGUID
 */

__int64 __fastcall CDesktopBrowser::_IsInBoxRegItems(
        CDesktopBrowser *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  unsigned int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0LL;
  v4 = 0;
  if ( (unsigned int)GUIDFromStringW((__int64)(a2 + 2), (__int64)&v6) )
  {
    if ( !IsEqualGUID(&CLSID_RecycleBin, &v6) )
    {
      if ( IsEqualGUID(&CLSID_MyComputer, &v6) )
      {
        *a3 |= 8u;
      }
      else if ( IsEqualGUID(&CLSID_UsersFilesFolder, &v6) )
      {
        *a3 |= 2u;
      }
      else if ( IsEqualGUID(&CLSID_NetworkExplorerFolder, &v6) )
      {
        *a3 |= 4u;
      }
      else
      {
        if ( !IsEqualGUID(&CLSID_ControlPanelRecent, &v6) )
        {
          return v4;
        }
        *a3 |= 0x10u;
      }
      return 1;
    }
    v4 = 1;
    *a3 |= 1u;
  }
  return v4;
}
