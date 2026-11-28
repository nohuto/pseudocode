/*
 * XREFs of ?_s_ShouldGetFileStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18047B710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
char __fastcall CFSPropertyStoreFactory::_s_ShouldGetFileStore(
        struct CFSPropertyStoreFactory *this,
        const struct IDFOLDER *a2,
        enum GETPROPERTYSTOREFLAGS a3)
{
  return CFSPropertyStoreFactory::_ShouldGetFileStore(this, a2, a3);
}
