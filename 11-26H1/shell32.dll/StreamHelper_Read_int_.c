/*
 * XREFs of ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z
 * Callers:
 *     ?Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z
 *     ?ReadShift@WorkspaceData@@AEAAJPEAUIStream@@@Z
 *     ?ReadVersionInfo@DesktopData@@AEAAJPEAUIStream@@@Z
 *     ?ReadVersionInfo@IconNameTable@@AEAAJPEAUIStream@@@Z
 *     ?ReadVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAH@Z
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall StreamHelper_Read<int>(__int64 a1, struct IStream *a2)
{
  struct IStreamVtbl *lpVtbl; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  lpVtbl = a2->lpVtbl;
  v6 = 0;
  v3 = ((__int64 (__fastcall *)(struct IStream *, __int64, __int64, int *))lpVtbl->Read)(a2, a1, 4LL, &v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    60LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v3);
  return v4;
}
