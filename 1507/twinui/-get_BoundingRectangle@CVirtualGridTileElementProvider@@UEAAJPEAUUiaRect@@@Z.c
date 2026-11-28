/*
 * XREFs of ?get_BoundingRectangle@CVirtualGridTileElementProvider@@UEAAJPEAUUiaRect@@@Z @ 0x180306350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIRawElementProviderFragment@@@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRawElementProviderFragment@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030552C (--$As@UIRawElementProviderFragment@@@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEBAJV.c)
 */

__int64 __fastcall CVirtualGridTileElementProvider::get_BoundingRectangle(
        CVirtualGridTileElementProvider *this,
        struct UiaRect *a2)
{
  int v4; // ebx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    return 2147500035LL;
  if ( *((_QWORD *)this + 36) )
  {
    v5 = 0LL;
    v4 = Microsoft::WRL::ComPtr<IRawElementProviderSimple>::As<IRawElementProviderFragment>((_QWORD *)this + 36, &v5);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, struct UiaRect *))(*(_QWORD *)v5 + 40LL))(v5, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  else
  {
    a2->left = (double)*((int *)this + 86);
    a2->top = (double)*((int *)this + 87);
    a2->width = (double)(*((_DWORD *)this + 88) - *((_DWORD *)this + 86));
    v4 = 0;
    a2->height = (double)(*((_DWORD *)this + 89) - *((_DWORD *)this + 87));
  }
  return (unsigned int)v4;
}
