/*
 * XREFs of ?SetFocus@CVirtualGridTileElementProvider@@UEAAJXZ @ 0x180306110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIRawElementProviderFragment@@@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRawElementProviderFragment@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030552C (--$As@UIRawElementProviderFragment@@@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEBAJV.c)
 */

__int64 __fastcall CVirtualGridTileElementProvider::SetFocus(CVirtualGridTileElementProvider *this)
{
  _QWORD *v1; // rcx
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)((char *)this + 288);
  v2 = -2147467259;
  if ( *v1 )
  {
    v4 = 0LL;
    v2 = Microsoft::WRL::ComPtr<IRawElementProviderSimple>::As<IRawElementProviderFragment>(v1, &v4);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
  return (unsigned int)v2;
}
