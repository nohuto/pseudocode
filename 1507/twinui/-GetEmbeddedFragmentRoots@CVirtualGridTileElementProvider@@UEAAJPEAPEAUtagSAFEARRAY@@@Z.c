/*
 * XREFs of ?GetEmbeddedFragmentRoots@CVirtualGridTileElementProvider@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180305AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIRawElementProviderFragment@@@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRawElementProviderFragment@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030552C (--$As@UIRawElementProviderFragment@@@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEBAJV.c)
 */

__int64 __fastcall CVirtualGridTileElementProvider::GetEmbeddedFragmentRoots(
        CVirtualGridTileElementProvider *this,
        struct tagSAFEARRAY **a2)
{
  _QWORD *v4; // rcx
  int v5; // ebx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    return 2147500035LL;
  v4 = (_QWORD *)((char *)this + 288);
  *a2 = 0LL;
  v5 = -2147467259;
  if ( *v4 )
  {
    v6 = 0LL;
    v5 = Microsoft::WRL::ComPtr<IRawElementProviderSimple>::As<IRawElementProviderFragment>(v4, &v6);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, struct tagSAFEARRAY **))(*(_QWORD *)v6 + 48LL))(v6, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return (unsigned int)v5;
}
