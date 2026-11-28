/*
 * XREFs of _Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor$17 @ 0x1803BDD6D
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1800211D0 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor_17(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~0x20u;
    bond::Metadata::~Metadata(*(bond::Metadata **)(a2 + 48));
  }
}
