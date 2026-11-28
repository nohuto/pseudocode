/*
 * XREFs of IsItemUnderLibrary @ 0x1805230B0
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18042DD60 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     GetLibraryAncestor @ 0x180522C74 (GetLibraryAncestor.c)
 */

__int64 __fastcall IsItemUnderLibrary(__int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **), __int64 a2)
{
  unsigned int v2; // esi
  IUnknown *v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (int)GetLibraryAncestor(a1, a2, &v4) >= 0 )
  {
    v2 = 1;
    ((void (__fastcall *)(IUnknown *))v4->Release)(v4);
  }
  return v2;
}
