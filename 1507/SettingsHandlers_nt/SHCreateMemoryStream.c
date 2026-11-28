/*
 * XREFs of SHCreateMemoryStream @ 0x1801EE8CC
 * Callers:
 *     MakeMemStreamCopyOfStream @ 0x1801EE7D8 (MakeMemStreamCopyOfStream.c)
 *     ??$SetPerViewTypedShellProperty@H@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@H@Z @ 0x18024C8C4 (--$SetPerViewTypedShellProperty@H@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerVie.c)
 *     ??$_SetSimpleProperty@_N@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG_N@Z @ 0x18024FEC8 (--$_SetSimpleProperty@_N@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHCreateMemoryStream(const BYTE *a1, UINT a2, IStream **a3)
{
  IStream *v4; // rax

  v4 = SHCreateMemStream(a1, a2);
  *a3 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
