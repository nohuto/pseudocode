/*
 * XREFs of ?ShowUntilDismissed@CSecondaryTilePopup@@UEAAJXZ @ 0x1804E7200
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RunMessageLoop@CSecondaryTilePopup@@AEAAXXZ @ 0x1804E8050 (-_RunMessageLoop@CSecondaryTilePopup@@AEAAXXZ.c)
 */

__int64 __fastcall CSecondaryTilePopup::ShowUntilDismissed(CSecondaryTilePopup *this)
{
  DirectUI::SimpleTimer *v2; // rcx
  __int64 result; // rax

  v2 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 32);
  if ( v2 )
    DirectUI::SimpleTimer::Stop(v2);
  if ( *((_BYTE *)this + 66)
    || (result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 272LL))(*((_QWORD *)this + 5)),
        (int)result >= 0) )
  {
    CSecondaryTilePopup::_RunMessageLoop((CSecondaryTilePopup *)((char *)this - 8));
    result = *((unsigned int *)this + 17);
    if ( (int)result >= 0 )
    {
      if ( *((_BYTE *)this + 65) )
        return 2147943623LL;
    }
  }
  return result;
}
