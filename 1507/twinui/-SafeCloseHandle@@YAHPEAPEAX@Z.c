/*
 * XREFs of ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x18033A57C
 * Callers:
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x18033A334 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x18033B144 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x18037BC90 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 *     ??1?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UEAA@XZ @ 0x180400A18 (--1-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UEAA@XZ.c)
 *     ?Close@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAXXZ @ 0x1804040A8 (-Close@-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SafeCloseHandle(void **a1)
{
  void *v1; // rdx
  BOOL result; // eax

  v1 = *a1;
  result = 1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CloseHandle(v1);
  }
  return result;
}
