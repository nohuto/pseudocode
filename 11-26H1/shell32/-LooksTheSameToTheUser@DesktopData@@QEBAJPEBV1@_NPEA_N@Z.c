/*
 * XREFs of ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x18059A8B4
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18000F0AC (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x18000D01C (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180011130 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180016930 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x180016B50 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x1801664A4 (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopData::LooksTheSameToTheUser(
        DesktopData *this,
        const struct DesktopData *a2,
        char a3,
        bool *a4)
{
  unsigned __int64 v6; // r12
  int WorkspaceUtilizationInfo; // ebx
  __int64 v8; // rdx
  WorkspaceData *v10; // rsi
  unsigned __int64 v11; // r14
  char *v12; // rbx
  struct GridWorkspace *v13; // rdi
  int Workspace; // r15d
  struct WorkspaceData *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int64 v19; // r8
  unsigned __int64 i; // rcx
  unsigned __int64 v21; // rdx
  unsigned __int64 j; // rcx
  unsigned __int64 v23; // rdx
  unsigned __int64 k; // rcx
  int v25; // eax
  void *lpMem; // [rsp+38h] [rbp-38h] BYREF
  struct GridWorkspace *v28; // [rsp+40h] [rbp-30h] BYREF
  DesktopData *v29; // [rsp+48h] [rbp-28h]
  bool *v30; // [rsp+50h] [rbp-20h]
  struct WorkspaceData *v31; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v30 = a4;
  v29 = a2;
  v6 = 0LL;
  *a4 = 0;
  if ( DesktopData::IsLinked(a2) )
    return 0LL;
  v31 = 0LL;
  lpMem = 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(this, 0LL, 0LL, (unsigned __int64 *)&v31, 0LL);
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v8 = 1199LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)WorkspaceUtilizationInfo);
    return (unsigned int)WorkspaceUtilizationInfo;
  }
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(a2, 0LL, 0LL, (unsigned __int64 *)&lpMem, 0LL);
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v8 = 1200LL;
    goto LABEL_4;
  }
  v10 = (WorkspaceData *)lpMem;
  if ( v31 != lpMem )
    return 0LL;
  v11 = *((_QWORD *)this + 5);
  wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, v11);
  v12 = (char *)lpMem;
  if ( !lpMem )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C2,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  wil::make_unique_nothrow<GridWorkspace [0]>(&v28, (unsigned __int64)v10);
  v13 = v28;
  if ( !v28 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C4,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    if ( v12 )
      CZeroInitNew::operator delete(v12);
    return 2147942414LL;
  }
  while ( v6 < v11 )
  {
    v31 = 0LL;
    Workspace = DesktopData::GetWorkspace(this, v6, &v31);
    if ( Workspace < 0 )
    {
      v17 = 1226LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Workspace);
      if ( v13 )
        CZeroInitNew::operator delete(v13);
      if ( v12 )
        CZeroInitNew::operator delete(v12);
      return (unsigned int)Workspace;
    }
    v15 = v31;
    v16 = 5 * v6;
    *(_QWORD *)&v12[4 * v16] = *((_QWORD *)v31 + 3);
    *(_QWORD *)&v12[4 * v16 + 8] = *((_QWORD *)v15 + 4);
    *(_DWORD *)&v12[4 * v16 + 16] = *((_DWORD *)v15 + 10);
    ++v6;
  }
  Workspace = DesktopData::GetUtilizedWorkspaceKeys(v29, v13, v10);
  if ( Workspace < 0 )
  {
    v17 = 1230LL;
    goto LABEL_18;
  }
  v18 = 0LL;
  if ( a3 )
  {
    v19 = v11 + 1;
    for ( i = 0LL; i < v11; ++i )
    {
      if ( (v12[20 * i + 16] & 1) != 0 )
      {
        v19 = i;
        break;
      }
    }
    v21 = (unsigned __int64)v10 + 1;
    for ( j = 0LL; j < (unsigned __int64)v10; ++j )
    {
      if ( (*((_BYTE *)v13 + 20 * j + 16) & 1) != 0 )
      {
        v21 = j;
        break;
      }
    }
    if ( v19 > v11
      || v21 > (unsigned __int64)v10
      || *(_DWORD *)&v12[20 * v19] != *((_DWORD *)v13 + 5 * v21)
      || *(_DWORD *)&v12[20 * v19 + 4] != *((_DWORD *)v13 + 5 * v21 + 1) )
    {
      goto LABEL_51;
    }
    *(_DWORD *)&v12[20 * v19] = 0;
    *((_DWORD *)v13 + 5 * v21) = 0;
    v18 = 1LL;
  }
  v23 = 0LL;
  if ( v10 )
  {
    do
    {
      for ( k = 0LL; k < v11; ++k )
      {
        if ( *(_DWORD *)&v12[20 * k] )
        {
          v25 = *((_DWORD *)v13 + 5 * v23);
          if ( v25 )
          {
            if ( *(_DWORD *)&v12[20 * k] == v25 && *(_DWORD *)&v12[20 * k + 4] == *((_DWORD *)v13 + 5 * v23 + 1) )
            {
              *(_DWORD *)&v12[20 * k] = 0;
              *((_DWORD *)v13 + 5 * v23) = 0;
              ++v18;
            }
          }
        }
      }
      ++v23;
    }
    while ( v23 < (unsigned __int64)v10 );
  }
  *v30 = v18 == (_QWORD)v10;
LABEL_51:
  if ( v13 )
    CZeroInitNew::operator delete(v13);
  if ( v12 )
    CZeroInitNew::operator delete(v12);
  return 0LL;
}
