/*
 * XREFs of ??_ECNotificationElementFactory@@EEAAPEAXI@Z @ 0x18034E770
 * Callers:
 *     <none>
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CNotificationElementFactory *__fastcall CNotificationElementFactory::`vector deleting destructor'(
        CNotificationElementFactory *this,
        char a2)
{
  bool v2; // zf
  __int64 v5; // rsi

  v2 = *((_BYTE *)this + 24) == 0;
  *(_QWORD *)this = &CNotificationElementFactory::`vftable';
  if ( !v2 )
    CDUIResourceManager::UninitThread(g_DUIresmgrTileUIFactory);
  v5 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
