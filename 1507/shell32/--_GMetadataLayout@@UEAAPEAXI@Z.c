/*
 * XREFs of ??_GMetadataLayout@@UEAAPEAXI@Z @ 0x18008CED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1MetadataLayout@@UEAA@XZ @ 0x18008CE98 (--1MetadataLayout@@UEAA@XZ.c)
 */

DirectUI **__fastcall MetadataLayout::`scalar deleting destructor'(DirectUI **this, void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  MetadataLayout::~MetadataLayout(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
