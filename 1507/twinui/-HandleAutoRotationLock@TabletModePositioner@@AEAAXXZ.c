/*
 * XREFs of ?HandleAutoRotationLock@TabletModePositioner@@AEAAXXZ @ 0x1804BF354
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1804BCEC0 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall TabletModePositioner::HandleAutoRotationLock(TabletModePositioner *this)
{
  bool v2; // bp

  v2 = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 64LL))(*((_QWORD *)this + 23)) )
  {
    if ( *((_BYTE *)this + 178) )
      return;
    v2 = (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 36) + 40LL))(*((_QWORD *)this + 36)) >= 0;
  }
  else
  {
    if ( !*((_BYTE *)this + 178) )
      return;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 36) + 48LL))(*((_QWORD *)this + 36));
  }
  *((_BYTE *)this + 178) = v2;
}
