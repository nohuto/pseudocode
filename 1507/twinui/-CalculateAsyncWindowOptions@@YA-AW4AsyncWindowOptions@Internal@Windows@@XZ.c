/*
 * XREFs of ?CalculateAsyncWindowOptions@@YA?AW4AsyncWindowOptions@Internal@Windows@@XZ @ 0x1804037C8
 * Callers:
 *     ??$CreateSingleStorageObjectOperation@UIStorageFile@Storage@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@3@@@YAJPEAUIPickerInitializationInfo@@W4ITEM_TYPE@@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803F9320 (--$CreateSingleStorageObjectOperation@UIStorageFile@Storage@Windows@@U-$IAsyncOperation@PEAVStor.c)
 *     ??$CreateSingleStorageObjectOperation@UIStorageFolder@Storage@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@3@@@YAJPEAUIPickerInitializationInfo@@W4ITEM_TYPE@@PEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803F945C (--$CreateSingleStorageObjectOperation@UIStorageFolder@Storage@Windows@@U-$IAsyncOperation@PEAVSt.c)
 *     ?PickMultipleFilesAsync@CFileOpenPicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x180409DD0 (-PickMultipleFilesAsync@CFileOpenPicker@@UEAAJPEAPEAU-$IAsyncOperation@PEAU-$IVectorView@PEAVSto.c)
 * Callees:
 *     ?IsCFDRegistryKeySet@@YA_NXZ @ 0x1804263FC (-IsCFDRegistryKeySet@@YA_NXZ.c)
 */

__int64 CalculateAsyncWindowOptions()
{
  unsigned int v0; // ebx

  v0 = 1;
  if ( IsCFDRegistryKeySet() )
    return 3;
  return v0;
}
