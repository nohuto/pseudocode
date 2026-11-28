/*
 * XREFs of ?ILIsEqualOrBothNull@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x18014BEC0
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800CE810 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 * Callees:
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 */

BOOL __fastcall ILIsEqualOrBothNull(ITEMIDLIST *Buf1, ITEMIDLIST *Buf2, int a3)
{
  int v3; // ebx
  unsigned int v6; // ebp
  _DWORD *v7; // rdx

  v3 = 0;
  if ( !Buf1 || !Buf2 )
  {
    LOBYTE(v3) = Buf1 == Buf2;
    return v3;
  }
  if ( a3 )
  {
    v6 = ILGetSizeAndDepth(Buf1, 0LL);
    if ( v6 == (unsigned int)ILGetSizeAndDepth(Buf2, v7) )
      return memcmp_0(Buf1, Buf2, v6) == 0;
    return v3;
  }
  return ILIsEqual(Buf1, Buf2);
}
