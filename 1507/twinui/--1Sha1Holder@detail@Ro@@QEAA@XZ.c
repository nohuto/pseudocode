/*
 * XREFs of ??1Sha1Holder@detail@Ro@@QEAA@XZ @ 0x18047B2C4
 * Callers:
 *     ?GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z @ 0x18047BB4C (-GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z.c)
 * Callees:
 *     ??_GSha1@detail@Ro@@QEAAPEAXI@Z @ 0x18047B5F0 (--_GSha1@detail@Ro@@QEAAPEAXI@Z.c)
 */

void __fastcall Ro::detail::Sha1Holder::~Sha1Holder(Ro::detail::Sha1 **this, unsigned int a2)
{
  Ro::detail::Sha1 *v2; // rcx

  v2 = *this;
  if ( v2 )
    Ro::detail::Sha1::`scalar deleting destructor'(v2, a2);
}
