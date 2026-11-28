/*
 * XREFs of ?RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1805AB63C
 * Callers:
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@@PEAU2345@@Details@WRL@Microsoft@@YAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@$$QEAPEAU3456@@Z @ 0x1805AA734 (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@.c)
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCReadOnlyRandomAccessStream@@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1805AA7DC (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

HRESULT __fastcall CReadOnlyRandomAccessStream::RuntimeClassInitialize(CReadOnlyRandomAccessStream *this, IUnknown *a2)
{
  IAgileReference **v2; // rbx

  v2 = (IAgileReference **)((char *)this + 80);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  return RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, a2, v2);
}
