/*
 * XREFs of DwmNotifyChildrenAddRemove
 * Callers:
 *     ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     xxxCreateDesktopEx
 *     xxxDwmStopRedirection
 * Callees:
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?DwmNotifyChildrenLinkUnlink@@YAHPEBUtagDESKTOP@@H@Z
 */

void __fastcall DwmNotifyChildrenAddRemove(struct tagDESKTOP *a1, int a2, __int64 a3)
{
  __int64 v4; // r8

  if ( a2 )
  {
    DwmNotifyChildrenCreateDestroy(a1, 1, a3);
    DwmNotifyChildrenLinkUnlink(a1, 1);
  }
  else
  {
    DwmNotifyChildrenLinkUnlink(a1, 0);
    DwmNotifyChildrenCreateDestroy(a1, 0, v4);
  }
}
