/*
 * XREFs of ?Destroy@CSnapAssistControllerBase@@UEAAJXZ @ 0x1800FB620
 * Callers:
 *     ?UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FB410 (-UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?UnregisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJK@Z @ 0x1800FB690 (-UnregisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSnapAssistControllerBase::Destroy(CSnapAssistControllerBase *this)
{
  unsigned int v1; // edi
  int (*v3)(TabletModePositionerManager *__hidden, unsigned int); // rbp

  v1 = *((_DWORD *)this + 26);
  if ( v1 )
  {
    v3 = *(int (**)(TabletModePositionerManager *__hidden, unsigned int))(**((_QWORD **)this + 11) + 32LL);
    if ( v3 == TabletModePositionerManager::UnregisterForAppLayoutChanges )
      TabletModePositionerManager::UnregisterForAppLayoutChanges(*((TabletModePositionerManager **)this + 11), v1);
    else
      ((void (__fastcall *)(_QWORD, _QWORD))v3)(*((_QWORD *)this + 11), v1);
    *((_DWORD *)this + 26) = 0;
  }
  return 0LL;
}
