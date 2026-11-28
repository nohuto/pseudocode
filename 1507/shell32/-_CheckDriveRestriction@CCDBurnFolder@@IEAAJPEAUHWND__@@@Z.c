/*
 * XREFs of ?_CheckDriveRestriction@CCDBurnFolder@@IEAAJPEAUHWND__@@@Z @ 0x18039BBEC
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18039AE90 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 */

__int64 __fastcall CCDBurnFolder::_CheckDriveRestriction(CCDBurnFolder *this, HWND a2)
{
  unsigned int v4; // ebx
  DWORD v5; // edx
  unsigned int v6; // eax

  v4 = 0;
  v5 = SHRestricted(REST_NOVIEWONDRIVE);
  if ( v5 )
  {
    v6 = *((_DWORD *)this + 52);
    if ( v6 != -1 )
    {
      if ( _bittest((const int *)&v5, v6) )
      {
        if ( a2 )
        {
          ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
          return (unsigned int)-2147023673;
        }
        else
        {
          return (unsigned int)-2147024891;
        }
      }
    }
  }
  return v4;
}
