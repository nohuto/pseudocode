/*
 * XREFs of ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800950C8
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x180012640 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180016930 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x180095264 (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x1800953B0 (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::AddUnmappedIcons(DesktopData *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  unsigned int *v10; // rbx
  unsigned __int64 v12; // rdx
  int Workspace; // edi
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int128 v19; // [rsp+20h] [rbp-30h] BYREF
  void *v20[2]; // [rsp+30h] [rbp-20h] BYREF
  struct WorkspaceData *v21; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v4 = *((_QWORD *)a1 + 5);
  v8 = 0LL;
  v9 = v4 - 1;
  while ( 1 )
  {
    if ( v8 >= a4 )
      return 0LL;
    v10 = *(unsigned int **)(a3 + 8 * v8);
    if ( v10 )
      break;
LABEL_4:
    ++v8;
  }
  v12 = v10[2];
  v21 = 0LL;
  if ( v12 >= v4 )
  {
    Workspace = DesktopData::GetWorkspace(a1, v9, &v21);
    if ( Workspace < 0 )
    {
      v18 = 1041LL;
      goto LABEL_20;
    }
    v20[0] = 0LL;
    v20[1] = 0LL;
    v19 = 0LL;
    v14 = IconGridItem::CloneFields((IconGridItem *)&v19, (const struct IconGridItem *)v10);
    v15 = v14;
    if ( v14 < 0 )
    {
      v17 = 1043LL;
      goto LABEL_17;
    }
    DWORD2(v19) = v4 - 1;
    *(float *)&v19 = (float)((float)*((int *)v21 + 6) + *((float *)v21 + 8)) - 1.0;
    v14 = WorkspaceData::AddUnmappedIcon(v21, &v19);
    v15 = v14;
    if ( v14 < 0 )
    {
      v17 = 1046LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v14);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v20);
      return v15;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v20);
    goto LABEL_11;
  }
  Workspace = DesktopData::GetWorkspace(a1, v12, &v21);
  if ( Workspace >= 0 )
  {
    v16 = WorkspaceData::AddUnmappedIcon(v21, v10);
    v15 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x40C,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v16);
      return v15;
    }
LABEL_11:
    v9 = v4 - 1;
    goto LABEL_4;
  }
  v18 = 1035LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return (unsigned int)Workspace;
}
