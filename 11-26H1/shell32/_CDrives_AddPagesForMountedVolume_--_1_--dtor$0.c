/*
 * XREFs of _CDrives_AddPagesForMountedVolume_::_1_::dtor$0 @ 0x1805D53A3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDrives_AddPagesForMountedVolume_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>::~unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>((LPSTGMEDIUM)(a2 + 64));
}
