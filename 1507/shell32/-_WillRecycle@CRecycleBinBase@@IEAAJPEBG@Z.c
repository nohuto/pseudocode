/*
 * XREFs of ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x18002E43C
 * Callers:
 *     ?WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z @ 0x18002E4D0 (-WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z.c)
 *     ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z @ 0x180458AD0 (-RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x18002E414 (-_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180035534 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     PathIsEqualOrSubFolder @ 0x180087FF0 (PathIsEqualOrSubFolder.c)
 */

__int64 __fastcall CRecycleBinBase::_WillRecycle(CRecycleBinBase *this, const unsigned __int16 *a2)
{
  int v4; // ebx

  v4 = CRecycleBinBase::_ValidateRecycleBin(this);
  if ( v4 >= 0 )
  {
    if ( SHRestricted(REST_BITBUCKNUKEONDELETE) )
      return (unsigned int)-2144927690;
    CRecycleBinBase::_CheckAndRefreshSetting((SHGLOBALCOUNTER *)this);
    if ( *((_DWORD *)this + 20) || !*((_QWORD *)this + 11) )
      return (unsigned int)-2144927690;
    if ( !a2 )
      return 0;
    if ( (unsigned int)PathIsEqualOrSubFolder(*((_QWORD *)this + 6), a2)
      || (unsigned int)PathIsEqualOrSubFolder(a2, *((_QWORD *)this + 6)) )
    {
      return (unsigned int)-2144927690;
    }
  }
  return (unsigned int)v4;
}
