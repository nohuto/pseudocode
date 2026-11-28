/*
 * XREFs of ?Load@CPersistContact2@@UEAAJPEAUIStream@@@Z @ 0x1803D3880
 * Callers:
 *     ?Load@CPersistContact2@@WBI@EAAJPEAUIStream@@@Z @ 0x180158C60 (-Load@CPersistContact2@@WBI@EAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

HRESULT __fastcall CPersistContact2::Load(CPersistContact2 *this, struct IStream *a2)
{
  LPVOID *v2; // rbx

  v2 = (LPVOID *)((char *)this + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  return CoUnmarshalInterface(a2, &GUID_f312f365_bb77_4c94_802d_8328cee40c08, v2);
}
