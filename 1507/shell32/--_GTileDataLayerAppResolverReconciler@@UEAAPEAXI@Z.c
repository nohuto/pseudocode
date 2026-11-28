/*
 * XREFs of ??_GTileDataLayerAppResolverReconciler@@UEAAPEAXI@Z @ 0x1805AF5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1TileDataLayerAppResolverReconciler@@UEAA@XZ @ 0x1805AD170 (--1TileDataLayerAppResolverReconciler@@UEAA@XZ.c)
 */

TileDataLayerAppResolverReconciler *__fastcall TileDataLayerAppResolverReconciler::`scalar deleting destructor'(
        TileDataLayerAppResolverReconciler *this,
        char a2)
{
  TileDataLayerAppResolverReconciler::~TileDataLayerAppResolverReconciler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
