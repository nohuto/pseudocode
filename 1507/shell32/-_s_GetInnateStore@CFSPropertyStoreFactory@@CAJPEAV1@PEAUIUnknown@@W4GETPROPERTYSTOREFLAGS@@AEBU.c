/*
 * XREFs of ?_s_GetInnateStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18047B6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFSPropertyStoreFactory::_s_GetInnateStore(
        struct CFSPropertyStoreFactory *this,
        struct IUnknown *a2,
        unsigned int a3,
        const struct _tagpropertykey *a4,
        struct IUnknown **a5)
{
  return CFSPropertyStoreFactory::_GetInnateStore(this, a2, a3, a4, a5);
}
