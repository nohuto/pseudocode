/*
 * XREFs of ?GetSizeMax@CPersistContact2@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1803D3540
 * Callers:
 *     ?GetSizeMax@CPersistContact2@@WBI@EAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180158C30 (-GetSizeMax@CPersistContact2@@WBI@EAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPersistContact2::GetSizeMax(LPUNKNOWN *this, union _ULARGE_INTEGER *a2)
{
  a2->QuadPart = 0LL;
  return CoGetMarshalSizeMax((ULONG *)a2, &GUID_f312f365_bb77_4c94_802d_8328cee40c08, this[4], 0, 0LL, 1u);
}
