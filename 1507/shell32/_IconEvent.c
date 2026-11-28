/*
 * XREFs of _IconEvent @ 0x1800CA318
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     IconCacheHandleAssociationChanged @ 0x1800BCD40 (IconCacheHandleAssociationChanged.c)
 *     FlushFileClass @ 0x1800BE998 (FlushFileClass.c)
 *     PurgeSystemIcon @ 0x18014EE34 (PurgeSystemIcon.c)
 *     SHHandleUpdateImage @ 0x180155B50 (SHHandleUpdateImage.c)
 */

__int64 __fastcall IconEvent(int a1, __int64 a2, const ITEMIDLIST *a3)
{
  int updated; // eax
  HWND DesktopWindow; // rbx

  if ( a1 == 0x8000000 )
  {
    SHGlobalCounterIncrement(GLOBALCOUNTER_QUERYASSOCIATIONS);
    FlushFileClass();
    IconCacheHandleAssociationChanged();
    DesktopWindow = GetDesktopWindow();
    if ( IsWindow(DesktopWindow) )
      PostMessageW(DesktopWindow, 0x45Au, 0LL, 0LL);
  }
  else if ( a1 == 0x8000 )
  {
    if ( a3 )
    {
      updated = SHHandleUpdateImage(a3);
    }
    else
    {
      if ( !a2 )
        return 0LL;
      updated = *(_DWORD *)(a2 + 2);
    }
    if ( updated != -1 )
      PurgeSystemIcon(updated);
  }
  return 0LL;
}
