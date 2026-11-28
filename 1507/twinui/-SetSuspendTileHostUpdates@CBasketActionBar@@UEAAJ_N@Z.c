/*
 * XREFs of ?SetSuspendTileHostUpdates@CBasketActionBar@@UEAAJ_N@Z @ 0x180433B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UITileHostPriv@@@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileHostPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18040EE94 (--$As@UITileHostPriv@@@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBasketActionBar::SetSuspendTileHostUpdates(CBasketActionBar *this, unsigned __int8 a2)
{
  _QWORD *v3; // rcx
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v3 = (_QWORD *)((char *)this + 272);
  if ( *v3 )
    v4 = Microsoft::WRL::ComPtr<IDuiElementProvider>::As<ITileHostPriv>(v3, &v6);
  else
    v4 = -2147467259;
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 56LL))(v6, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
