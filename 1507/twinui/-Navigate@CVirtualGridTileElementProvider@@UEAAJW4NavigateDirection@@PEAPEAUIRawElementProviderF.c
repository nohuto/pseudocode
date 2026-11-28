/*
 * XREFs of ?Navigate@CVirtualGridTileElementProvider@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x180305FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIRawElementProviderFragment@@@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRawElementProviderFragment@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030552C (--$As@UIRawElementProviderFragment@@@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEBAJV.c)
 */

__int64 __fastcall CVirtualGridTileElementProvider::Navigate(
        CVirtualGridTileElementProvider *this,
        unsigned int a2,
        struct IRawElementProviderFragment **a3)
{
  _QWORD *v6; // rcx
  int v7; // ebx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  if ( !a3 )
    return 2147500035LL;
  v6 = (_QWORD *)((char *)this + 288);
  *a3 = 0LL;
  v7 = -2147467259;
  if ( *v6 )
  {
    v8 = 0LL;
    v7 = Microsoft::WRL::ComPtr<IRawElementProviderSimple>::As<IRawElementProviderFragment>(v6, &v8);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IRawElementProviderFragment **))(*(_QWORD *)v8 + 24LL))(
             v8,
             a2,
             a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  return (unsigned int)v7;
}
