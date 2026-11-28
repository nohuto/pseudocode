/*
 * XREFs of CloseHandle_0 @ 0x1801575A8
 * Callers:
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x180014E5C (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1800A4014 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     ?PeekAndCloseDirectoryHandle@FindDataStack@@QEAAHPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x180553708 (-PeekAndCloseDirectoryHandle@FindDataStack@@QEAAHPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x18058358C (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 *     ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z @ 0x180583984 (-WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
