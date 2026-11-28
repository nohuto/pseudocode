/*
 * XREFs of ?_s_ShouldGetInnateStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18047B720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CFSPropertyStoreFactory::_s_ShouldGetInnateStore(
        struct CFSPropertyStoreFactory *a1,
        const struct IDFOLDER *a2,
        enum GETPROPERTYSTOREFLAGS a3)
{
  return (a3 & 0x401) == 0;
}
