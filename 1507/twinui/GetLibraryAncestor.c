/*
 * XREFs of GetLibraryAncestor @ 0x180522C74
 * Callers:
 *     ?CanAddFolderToTargetLibrary@@YAJPEAUIShellItem@@0@Z @ 0x180413A58 (-CanAddFolderToTargetLibrary@@YAJPEAUIShellItem@@0@Z.c)
 *     IsItemUnderLibrary @ 0x1805230B0 (IsItemUnderLibrary.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetLibraryAncestor(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **),
        __int64 a2,
        IUnknown **a3)
{
  int v4; // esi
  int v5; // ebp
  IUnknown *ppunk; // [rsp+60h] [rbp+8h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+18h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  v4 = (**a1)(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppunk);
  if ( v4 >= 0 )
  {
    v4 = -2147467259;
    v5 = 1;
    while ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))ppunk->__vftable[1].QueryInterface)(
              ppunk,
              0LL,
              &BHID_SFObject,
              &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
              &v9) < 0 )
    {
      if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->__vftable[1].AddRef)(ppunk, &punk) < 0 )
      {
        v5 = 0;
      }
      else
      {
        IUnknown_Set(&ppunk, punk);
        ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
      }
      if ( !v5 )
        goto LABEL_10;
    }
    v4 = 0;
    IUnknown_Set(a3, ppunk);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
LABEL_10:
    ((void (__fastcall *)(IUnknown *))ppunk->Release)(ppunk);
  }
  return (unsigned int)v4;
}
