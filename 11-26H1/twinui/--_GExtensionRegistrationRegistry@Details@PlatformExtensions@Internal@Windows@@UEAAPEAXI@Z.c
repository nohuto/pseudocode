/*
 * XREFs of ??_GExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z @ 0x18019C900
 * Callers:
 *     ?GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEBAJ_KAEAV?$unique_ptr@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x18019CF50 (-GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEBA.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEAA@XZ @ 0x18019C644 (--1ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEAA@XZ.c)
 */

HKEY *__fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::`scalar deleting destructor'(
        HKEY *this,
        char a2)
{
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::~ExtensionRegistrationRegistry(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x118);
  return this;
}
