/*
 * XREFs of xxxSetSystemMenu
 * Callers:
 *     NtUserSetSystemMenu
 * Callees:
 *     ?LockWndMenuWorker@@YAPEAXPEAUtagWND@@_NAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     _DestroyMenu
 *     MNPositionSysMenu
 *     UserSetLastError
 */

__int64 __fastcall xxxSetSystemMenu(_QWORD *a1, _QWORD ***a2)
{
  struct _HEAD *v4; // rsi
  _QWORD *v5; // rdx

  if ( (*(_BYTE *)(a1[5] + 30LL) & 8) != 0 )
  {
    v4 = (struct _HEAD *)a1[20];
    if ( LockWndMenuWorker(a1, 1u, a2) )
    {
      DestroyMenu(v4);
    }
    v5 = a2[2];
    if ( !v5 )
    {
      v5 = **a2;
    }
    MNPositionSysMenu((__int64)a1, v5);
    return 1LL;
  }
  else
  {
    UserSetLastError(1437);
    return 0LL;
  }
}
