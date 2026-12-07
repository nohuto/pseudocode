/*
 * XREFs of ?xxxDWP_SetRedraw@@YAXPEAUtagWND@@H@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     SetOrClrWF
 *     SetRedrawProp
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

void __fastcall xxxDWP_SetRedraw(struct tagWND *a1, int a2)
{
  char v3; // cl

  v3 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
  if ( a2 )
  {
    if ( (v3 & 0x10) == 0 )
    {
      SetRedrawProp((__int64)a1, 0);
      SetVisible(a1, 1LL);
      zzzLockDisplayAreaAndInvalidateDCCache(a1, 1LL, 0LL);
      SetOrClrWF(1, a1, 0x108u, 1);
    }
  }
  else if ( (v3 & 0x10) != 0 )
  {
    SetRedrawProp((__int64)a1, 1);
    SetVisible(a1, 2LL);
    zzzLockDisplayAreaAndInvalidateDCCache(a1, 1LL, 0LL);
  }
}
