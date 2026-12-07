/*
 * XREFs of ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z
 *     ??$make_unique_nothrow@$$BY0A@UMatchingWorkspaceMapping@@@wil@@YA?AV?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@_K@Z
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopCopier::GenerateBaseDesktopIfNeeded(struct DesktopMatchInformation *a1)
{
  DesktopData *v2; // r15
  unsigned __int64 v3; // r13
  char v4; // r12
  WorkspaceData *v5; // rbx
  unsigned __int64 i; // r14
  int Workspace; // eax
  unsigned int v8; // edi
  char v9; // cl
  unsigned __int64 j; // rdi
  DesktopDictionary *v11; // rcx
  int Desktop; // r14d
  DesktopData *v13; // rcx
  WorkspaceData *v14; // r15
  int v16; // ebx
  __int64 v17; // rdx
  const char *v18; // r9
  char *v19; // r14
  int IconCopies; // eax
  unsigned int v21; // r15d
  unsigned __int64 m; // rcx
  int v23; // eax
  int v24; // eax
  unsigned __int64 k; // r12
  DesktopData *v26; // rcx
  __int64 v27; // rcx
  unsigned __int64 v28; // rbx
  struct DesktopData *v29; // rcx
  __int64 v30; // rdx
  const struct GridWorkspace *v31; // rdi
  __int64 v32; // rdx
  WorkspaceData *v33; // r15
  __int64 v34; // rdx
  __int64 *unique; // rax
  __int64 v36; // rdx
  void *v37; // rcx
  char v38; // [rsp+20h] [rbp-58h]
  WCHAR v39[4]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 *v40; // [rsp+38h] [rbp-40h] BYREF
  struct IconGridItemWorker *v41; // [rsp+40h] [rbp-38h] BYREF
  void *lpMem; // [rsp+48h] [rbp-30h] BYREF
  WorkspaceData *v43; // [rsp+50h] [rbp-28h] BYREF
  struct DesktopData *v44; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  if ( *((_DWORD *)a1 + 4) != 7 )
  {
    return 0LL;
  }
  v2 = (DesktopData *)*((_QWORD *)a1 + 1);
  v3 = 0LL;
  v4 = 0;
  v5 = 0LL;
  for ( i = 0LL; i < *((_QWORD *)v2 + 5); ++i )
  {
    v43 = 0LL;
    v43 = *(WorkspaceData **)(*((_QWORD *)v2 + 4) + 8 * i);
    Workspace = DesktopData::GetWorkspace(v2, i, &v43);
    v8 = Workspace;
    if ( Workspace < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        273LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Workspace);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        83LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)v8);
      return v8;
    }
    if ( *((_QWORD *)v43 + 9) || (*((_BYTE *)v43 + 40) & 1) != 0 )
    {
      v9 = 0;
    }
    else
    {
      v9 = 1;
      v4 = 1;
    }
    if ( !v9 )
    {
      v5 = (WorkspaceData *)((char *)v5 + 1);
    }
  }
  if ( !v4 )
  {
    return 0LL;
  }
  for ( j = 0LL; ; ++j )
  {
    v11 = *(DesktopDictionary **)a1;
    if ( j >= *(_QWORD *)(*(_QWORD *)a1 + 56LL) )
    {
      break;
    }
    v43 = 0LL;
    Desktop = DesktopDictionary::GetDesktop(v11, j, &v43);
    if ( Desktop < 0 )
    {
      v30 = 92LL;
LABEL_62:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v30,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)(unsigned int)Desktop);
      return (unsigned int)Desktop;
    }
    v13 = (DesktopData *)*((_QWORD *)a1 + 1);
    v14 = v43;
    if ( v43 != v13 )
    {
      LOBYTE(v39[0]) = 0;
      Desktop = DesktopData::LooksTheSameToTheUser(v13, v43, *((_BYTE *)a1 + 57), (bool *)v39);
      if ( Desktop < 0 )
      {
        v30 = 96LL;
        goto LABEL_62;
      }
      if ( LOBYTE(v39[0]) )
      {
        SimpleList<WorkspaceData>::Clear((__int64)v14 + 32);
      }
    }
  }
  wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, (unsigned __int64)v5);
  v31 = (const struct GridWorkspace *)lpMem;
  if ( lpMem )
  {
    Desktop = DesktopData::GetUtilizedWorkspaceKeys(*((DesktopData **)a1 + 1), (struct GridWorkspace *)lpMem, v5);
    if ( Desktop < 0 )
    {
      v32 = 106LL;
LABEL_68:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v32,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)(unsigned int)Desktop);
      goto LABEL_25;
    }
    v43 = 0LL;
    Desktop = DesktopDictionary::AddDesktop(*(void ***)a1, &v43);
    if ( Desktop < 0 )
    {
      v32 = 110LL;
      goto LABEL_68;
    }
    v33 = v43;
    Desktop = DesktopData::Init(v43, v31, (unsigned __int64)v5);
    if ( Desktop < 0 )
    {
      v32 = 111LL;
      goto LABEL_68;
    }
    DesktopData::GetDesktopKey((__int64)v33, (LPVOID *)&v40);
    v43 = 0LL;
    LOBYTE(v39[0]) = 0;
    Desktop = DesktopDictionary::FindDesktopIndex(*(DesktopDictionary **)a1, v40, v33, (unsigned __int64 *)&v43, v39);
    if ( Desktop < 0 )
    {
      v34 = 119LL;
LABEL_75:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v34,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)(unsigned int)Desktop);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v40);
LABEL_25:
      if ( v31 )
      {
        CZeroInitNew::operator delete(v31);
      }
      return (unsigned int)Desktop;
    }
    if ( LOBYTE(v39[0]) )
    {
      v44 = 0LL;
      Desktop = DesktopDictionary::GetDesktop(*(DesktopDictionary **)a1, (unsigned __int64)v43, &v44);
      if ( Desktop < 0 )
      {
        v34 = 123LL;
        goto LABEL_75;
      }
      SimpleList<WorkspaceData>::Clear((__int64)v44 + 32);
    }
    *((_QWORD *)a1 + 4) = v33;
    unique = wil::make_unique_nothrow<MatchingWorkspaceMapping [0]>(&v44, (unsigned __int64)v5);
    v36 = *unique;
    *unique = 0LL;
    v37 = (void *)*((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = v36;
    if ( v37 )
    {
      CZeroInitNew::operator delete(v37);
    }
    v29 = v44;
    v44 = 0LL;
    if ( v29 )
    {
      CZeroInitNew::operator delete(v29);
    }
    *((_QWORD *)a1 + 6) = v5;
    for ( k = 0LL; ; ++k )
    {
      v26 = (DesktopData *)*((_QWORD *)a1 + 1);
      if ( k >= *((_QWORD *)v26 + 5) )
      {
        break;
      }
      v43 = 0LL;
      v16 = DesktopData::GetWorkspace(v26, k, &v43);
      if ( v16 < 0 )
      {
        v17 = 146LL;
        goto LABEL_29;
      }
      if ( !WorkspaceData::IsIgnorable(v43) )
      {
        v27 = 3 * v3;
        *(_QWORD *)(*((_QWORD *)a1 + 5) + 8 * v27) = v3;
        *(_QWORD *)(*((_QWORD *)a1 + 5) + 8 * v27 + 8) = k;
        *(_DWORD *)(*((_QWORD *)a1 + 5) + 8 * v27 + 16) = 0;
        v44 = 0LL;
        v16 = DesktopData::GetWorkspace(*((DesktopData **)a1 + 4), v3, &v44);
        if ( v16 < 0 )
        {
          v17 = 154LL;
          goto LABEL_29;
        }
        v28 = *((_QWORD *)v43 + 9);
        if ( v28 )
        {
          wil::make_unique_nothrow<IconGridItemWorker [0]>(&v41, *((_QWORD *)v43 + 9));
          v19 = (char *)v41;
          if ( !v41 )
          {
            v16 = -2147024882;
            v17 = 160LL;
            goto LABEL_29;
          }
          IconCopies = WorkspaceData::GetIconCopies(v43, v41, v28, v18);
          v21 = IconCopies;
          if ( IconCopies < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              162LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
              (const char *)(unsigned int)IconCopies);
            if ( !v19 )
            {
              goto LABEL_34;
            }
LABEL_33:
            `eh vector destructor iterator'(
              v19,
              48LL,
              *((_QWORD *)v19 - 1),
              (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
            operator delete(v19 - 8, (const struct std::nothrow_t *)((48LL * *((_QWORD *)v19 - 1)) | 8));
            goto LABEL_34;
          }
          for ( m = 0LL; m < v28; ++m )
          {
            *(_DWORD *)&v19[48 * m + 16] = v3;
          }
          v23 = WorkspaceData::AddIcons(v44, (__int64)v19, v28, v3, v38);
          v21 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              170LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
              (const char *)(unsigned int)v23);
            if ( v19 )
            {
              goto LABEL_33;
            }
LABEL_34:
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v40);
            if ( v31 )
            {
              CZeroInitNew::operator delete(v31);
            }
            return v21;
          }
          v24 = WorkspaceData::SetIcons(v43, (__int64)v19, 0LL, k);
          v21 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              172LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
              (const char *)(unsigned int)v24);
            if ( !v19 )
            {
              goto LABEL_34;
            }
            goto LABEL_33;
          }
          v41 = 0LL;
          if ( v19 )
          {
            `eh vector destructor iterator'(
              v19,
              48LL,
              *((_QWORD *)v19 - 1),
              (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
            operator delete(v19 - 8, (const struct std::nothrow_t *)((48LL * *((_QWORD *)v19 - 1)) | 8));
          }
        }
        ++v3;
      }
    }
    v16 = DesktopData::LinkTo(v26, *((const struct DesktopData **)a1 + 4), a1);
    if ( v16 < 0 )
    {
      v17 = 180LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)(unsigned int)v16);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v40);
      if ( v31 )
      {
        CZeroInitNew::operator delete(v31);
      }
      return (unsigned int)v16;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v40);
    if ( v31 )
    {
      CZeroInitNew::operator delete(v31);
    }
    return 0LL;
  }
  v16 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    105LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)0x8007000ELL);
  return (unsigned int)v16;
}
