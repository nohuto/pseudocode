/*
 * XREFs of ?IUnknown_GetFolderEnumMode@@YAJPEAUIUnknown@@PEAW4FOLDER_ENUM_MODE@@@Z @ 0x18047113C
 * Callers:
 *     ?BindCtx_GetFolderEnumMode@@YA?AW4FOLDER_ENUM_MODE@@PEAUIBindCtx@@@Z @ 0x18046FB84 (-BindCtx_GetFolderEnumMode@@YA-AW4FOLDER_ENUM_MODE@@PEAUIBindCtx@@@Z.c)
 *     BindCtx_GetFileOperation @ 0x1805A2A90 (BindCtx_GetFileOperation.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_GetFolderEnumMode(struct IUnknown *a1, enum FOLDER_ENUM_MODE *a2)
{
  int v3; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = FEM_VIEWRESULT;
  v3 = -2147467259;
  if ( a1 )
  {
    lpVtbl = a1->lpVtbl;
    v6 = 0LL;
    v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a1,
           &GUID_6a9d9026_0e6e_464c_b000_42ecc07de673,
           &v6);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, enum FOLDER_ENUM_MODE *))(*(_QWORD *)v6 + 32LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v3;
}
