/*
 * XREFs of ?Save@CPersistContact2@@UEAAJPEAUIStream@@H@Z @ 0x1803D3D80
 * Callers:
 *     ?Save@CPersistContact2@@WBI@EAAJPEAUIStream@@H@Z @ 0x180158D50 (-Save@CPersistContact2@@WBI@EAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPersistContact2::Save(LPUNKNOWN *this, struct IStream *a2)
{
  return CoMarshalInterface(a2, &GUID_f312f365_bb77_4c94_802d_8328cee40c08, this[4], 0, 0LL, 1u);
}
