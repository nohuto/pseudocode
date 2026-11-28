/*
 * XREFs of ?_GetPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18047B094
 * Callers:
 *     ?GetPropertyStore@CFSPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180479980 (-GetPropertyStore@CFSPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID.c)
 *     ?GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804799B0 (-GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREF.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18047AD00 (-_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_t.c)
 *     ?_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18047AE64 (-_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagprope.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetPropertyStore(
        CFSPropertyStoreFactory *this,
        enum GETPROPERTYSTOREFLAGS a2,
        const struct _tagpropertykey *a3,
        struct IUnknown *a4,
        const struct _GUID *a5,
        void **a6)
{
  enum GETPROPERTYSTOREFLAGS v8; // esi
  unsigned int v10; // ebx
  unsigned int MultiplexDelayedPropertyStore; // eax
  IShellFolder *psf; // [rsp+30h] [rbp-58h] BYREF

  psf = 0LL;
  v8 = a2;
  *a6 = 0LL;
  if ( (a2 & 0xFFFFF800) != 0 && a2 != -2147483646 )
    goto LABEL_16;
  if ( (a2 & 2) != 0 && (a2 & 0x400) == 0 )
    v8 = a2 | 1;
  if ( (v8 & 8) != 0 )
    v8 &= ~0x20u;
  if ( (v8 & 1) != 0 && (v8 & 0x408) != 0
    || (v8 & 8) != 0 && (v8 & 0x400) != 0
    || (v8 & 2) != 0 && (v8 & 0x40) != 0
    || (v8 & 3) != 0 && (v8 & 0x20) != 0 )
  {
LABEL_16:
    v10 = -2147024809;
  }
  else if ( (v8 & 2) != 0
         && (*(int (__fastcall **)(_QWORD, GUID *, IShellFolder **))(**((_QWORD **)this + 3) + 32LL))(
              *((_QWORD *)this + 3),
              &GUID_000214e6_0000_0000_c000_000000000046,
              &psf) >= 0
         && (unsigned int)SHGetAttributesWithBindCtx(psf, *((const ITEMIDLIST **)this + 4), (__int64)a3, 0x40000) )
  {
    v10 = -2147287035;
  }
  else
  {
    if ( (v8 & 0x20) != 0 )
      MultiplexDelayedPropertyStore = CFSPropertyStoreFactory::_GetMultiplexDelayedPropertyStore(
                                        (IDelayedPropertyStoreFactory *)this,
                                        (enum GETPROPERTYSTOREFLAGS)(v8 & 0xFFFFFFDF),
                                        a3,
                                        a5,
                                        a6);
    else
      MultiplexDelayedPropertyStore = CFSPropertyStoreFactory::_GetMultiplexPropertyStore(this, v8, a3, a4, a5, a6);
    v10 = MultiplexDelayedPropertyStore;
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)&psf);
  return v10;
}
