/*
 * XREFs of MiBackgroundZeroPage
 * Callers:
 *     MiBackgroundZeroNodePages
 * Callees:
 *     memset_0
 *     MiInitializeBackgroundZeroingContext
 *     MiLockPageToZero
 *     MiMarkZeroedPageCold
 *     MiMoveZeroedPage
 *     MiTryZeroMemory
 *     MiUnlockZeroedPage
 *     MiUnmapZeroedPage
 */

__int64 __fastcall MiBackgroundZeroPage(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  unsigned __int8 v6[72]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v7; // [rsp+80h] [rbp+18h] BYREF

  v7 = 0LL;
  memset_0(v6, 0, 0x40uLL);
  MiInitializeBackgroundZeroingContext(a2, a1, v6);
  v4 = MiTryZeroMemory(a2);
  if ( (unsigned int)MiLockPageToZero((__int64)v6) )
  {
    MiUnmapZeroedPage(a2, (__int64)v6);
    MiMoveZeroedPage((signed __int64)v6);
    MiUnlockZeroedPage(v6, &v7);
    if ( v7 )
    {
      MiMarkZeroedPageCold((__int64)v6, &v7);
    }
  }
  return v4;
}
