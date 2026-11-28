/*
 * XREFs of ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z @ 0x1805223A0
 * Callers:
 *     IsValidLibraryLocation @ 0x18052355C (IsValidLibraryLocation.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     GetKnownFolderId @ 0x180522AEC (GetKnownFolderId.c)
 */

__int64 __fastcall IsLibrariesFolder(struct IShellItem *a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ecx
  __int64 v3; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]

  GetKnownFolderId(a1, &v5);
  v1 = v5 - *(_QWORD *)&FOLDERID_Libraries.Data1;
  if ( v5 == *(_QWORD *)&FOLDERID_Libraries.Data1 )
    v1 = v6 - *(_QWORD *)FOLDERID_Libraries.Data4;
  v2 = 0;
  if ( !v1 )
    return 1;
  v3 = v5 - *(_QWORD *)&FOLDERID_UsersLibraries.Data1;
  if ( v5 == *(_QWORD *)&FOLDERID_UsersLibraries.Data1 )
    v3 = v6 - *(_QWORD *)FOLDERID_UsersLibraries.Data4;
  if ( !v3 )
    return 1;
  return v2;
}
