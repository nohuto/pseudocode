/*
 * XREFs of ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x180153E58
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x180153C40 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x180153E10 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x18015453C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 */

void __fastcall CLowDiskSpaceUI::CheckDiskSpace(CLowDiskSpaceUI *this)
{
  if ( (unsigned int)CLowDiskSpaceUI::_GetCurrentState(this, 0LL) != 10 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( !(unsigned int)SHQueueUserWorkItem(CLowDiskSpaceUI::s_ThreadProc, this, 0LL, 0LL, 0LL, 0LL, 0) )
      CLowDiskSpaceUI::Release(this);
  }
}
