/*
 * XREFs of ?GetDelayedPropertyStore@CFSPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x180479830
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18047A33C (-_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropert.c)
 */

int __fastcall CFSPropertyStoreFactory::GetDelayedPropertyStore(
        CFSPropertyStoreFactory *this,
        enum GETPROPERTYSTOREFLAGS a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  return CFSPropertyStoreFactory::_GetDelayedPropertyStore(this, a2, &PKEY_Null, a3, a4, a5);
}
