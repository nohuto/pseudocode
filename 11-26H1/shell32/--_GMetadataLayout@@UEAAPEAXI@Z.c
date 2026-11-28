/*
 * XREFs of ??_GMetadataLayout@@UEAAPEAXI@Z @ 0x180116430
 * Callers:
 *     <none>
 * Callees:
 *     ??1MetadataLayout@@UEAA@XZ @ 0x180116470 (--1MetadataLayout@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

MetadataLayout *__fastcall MetadataLayout::`scalar deleting destructor'(MetadataLayout *this, char a2)
{
  MetadataLayout::~MetadataLayout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
