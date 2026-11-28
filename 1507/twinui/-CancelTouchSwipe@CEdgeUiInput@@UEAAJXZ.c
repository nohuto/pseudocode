/*
 * XREFs of ?CancelTouchSwipe@CEdgeUiInput@@UEAAJXZ @ 0x18024C0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C2084 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x18024C4B4 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

__int64 __fastcall CEdgeUiInput::CancelTouchSwipe(unsigned __int64 this)
{
  int v1; // ebx
  __int64 (__fastcall ****v3)(__int64, const GUID *, __int64 *); // rsi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( *(_BYTE *)(this + 113) )
  {
    v3 = (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))(this - 16);
    v1 = CEdgeUiInput::_CancelTouchDrag((CEdgeUiInput *)(this - 16));
    if ( v1 >= 0 )
    {
      v5 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))(this - 8),
                  &v5) >= 0 )
        v1 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v5 + 48LL))(
               v5,
               this & -(__int64)(v3 != 0LL));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    }
  }
  return (unsigned int)v1;
}
