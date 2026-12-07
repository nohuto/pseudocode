/*
 * XREFs of ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall DesktopData::AddUnmappedIcons(DesktopData *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  unsigned int *v10; // rbx
  unsigned __int64 v12; // rdx
  int Workspace; // edi
  __int64 v14; // r8
  const char *v15; // r9
  int v16; // eax
  int v17; // r8d
  unsigned int v18; // ebx
  int v19; // r8d
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int128 v23; // [rsp+20h] [rbp-30h] BYREF
  void *v24[2]; // [rsp+30h] [rbp-20h] BYREF
  struct WorkspaceData *v25; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v4 = *((_QWORD *)a1 + 5);
  v8 = 0LL;
  v9 = v4 - 1;
  while ( 1 )
  {
    if ( v8 >= a4 )
    {
      return 0LL;
    }
    v10 = *(unsigned int **)(a3 + 8 * v8);
    if ( v10 )
    {
      break;
    }
LABEL_4:
    ++v8;
  }
  v12 = v10[2];
  v25 = 0LL;
  if ( v12 >= v4 )
  {
    Workspace = DesktopData::GetWorkspace(a1, v9, &v25);
    if ( Workspace < 0 )
    {
      v22 = 1041LL;
      goto LABEL_20;
    }
    v24[0] = 0LL;
    v24[1] = 0LL;
    v23 = 0LL;
    v16 = IconGridItem::CloneFields((IconGridItem *)&v23, (const struct IconGridItem *)v10, v14, v15);
    v18 = v16;
    if ( v16 < 0 )
    {
      v21 = 1043LL;
      goto LABEL_17;
    }
    DWORD2(v23) = v4 - 1;
    *(float *)&v23 = (float)((float)*((int *)v25 + 6) + *((float *)v25 + 8)) - 1.0;
    v16 = WorkspaceData::AddUnmappedIcon((__int64)v25, (float *)&v23, v17);
    v18 = v16;
    if ( v16 < 0 )
    {
      v21 = 1046LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v16);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v24);
      return v18;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v24);
    goto LABEL_11;
  }
  Workspace = DesktopData::GetWorkspace(a1, v12, &v25);
  if ( Workspace >= 0 )
  {
    v20 = WorkspaceData::AddUnmappedIcon((__int64)v25, (float *)v10, v19);
    v18 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1036LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v20);
      return v18;
    }
LABEL_11:
    v9 = v4 - 1;
    goto LABEL_4;
  }
  v22 = 1035LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v22,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return (unsigned int)Workspace;
}
