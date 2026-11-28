/*
 * XREFs of ?OnItemsDeleting@CGroupShaper@GridGrouping@@UEAAJ_KPEBI@Z @ 0x1802B9E90
 * Callers:
 *     ?RemoveItems@CTileModel@@UEAAJ_KPEAI@Z @ 0x1802B5D90 (-RemoveItems@CTileModel@@UEAAJ_KPEAI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_OnChange@CRefreshTrigger@CGroupShaper@GridGrouping@@AEAAXPEAV23@@Z @ 0x1802BB84C (-_OnChange@CRefreshTrigger@CGroupShaper@GridGrouping@@AEAAXPEAV23@@Z.c)
 *     ?_OnItemsDeleting@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z @ 0x1802BBBDC (-_OnItemsDeleting@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::OnItemsDeleting(
        GridGrouping::CGroupShaper *this,
        unsigned __int64 a2,
        const unsigned int *a3)
{
  int v4; // ebx

  if ( *((_BYTE *)this + 48) )
  {
    v4 = GridGrouping::CGroupShaper::_OnItemsDeleting(this, a2, a3);
    if ( v4 >= 0 )
      GridGrouping::CGroupShaper::CRefreshTrigger::_OnChange((GridGrouping::CGroupShaper *)((char *)this + 488), this);
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int64, const unsigned int *))(**((_QWORD **)this + 4) + 40LL))(
                           *((_QWORD *)this + 4),
                           a2,
                           a3);
  }
  return (unsigned int)v4;
}
