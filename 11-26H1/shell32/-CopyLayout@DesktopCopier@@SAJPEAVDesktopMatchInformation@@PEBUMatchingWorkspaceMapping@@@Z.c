/*
 * XREFs of ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x18059B72C
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18000FFF8 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1800103C0 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1800137D0 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180016930 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x1800961C0 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x18012EA10 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1802AA98C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z @ 0x18059A254 (-GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopCopier::CopyLayout(DesktopData **a1, const struct MatchingWorkspaceMapping *a2)
{
  int Workspace; // ebx
  __int64 v5; // rdx
  unsigned __int64 v7; // r14
  float v8; // xmm6_4
  const char *v9; // r9
  char *v10; // rdi
  int IconCopies; // eax
  unsigned int v12; // esi
  unsigned __int64 i; // rsi
  int Shift; // eax
  unsigned int v15; // r15d
  float v16; // xmm1_4
  int v17; // eax
  char v18; // [rsp+20h] [rbp-50h]
  int v19; // [rsp+30h] [rbp-40h] BYREF
  struct IconGridItemWorker *v20; // [rsp+38h] [rbp-38h] BYREF
  struct WorkspaceData *v21; // [rsp+40h] [rbp-30h] BYREF
  struct WorkspaceData *v22; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v21 = 0LL;
  Workspace = DesktopData::GetWorkspace(a1[4], *(_QWORD *)a2, &v21);
  if ( Workspace < 0 )
  {
    v5 = 189LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)(unsigned int)Workspace);
    return (unsigned int)Workspace;
  }
  v22 = 0LL;
  Workspace = DesktopData::GetWorkspace(a1[1], *((_QWORD *)a2 + 1), &v22);
  if ( Workspace < 0 )
  {
    v5 = 192LL;
    goto LABEL_3;
  }
  *((_BYTE *)a1[1] + 84) = 1;
  v7 = *((_QWORD *)v21 + 9);
  if ( v7 )
  {
    v8 = 0.0;
    if ( *((_QWORD *)v22 + 9) )
    {
      if ( *((_DWORD *)a2 + 4) == 2 )
      {
        v8 = (float)*((int *)v22 + 6) + *((float *)v22 + 8);
      }
      else if ( *((_DWORD *)a2 + 4) == 1 )
      {
        LODWORD(v8) = COERCE_UNSIGNED_INT((float)*((int *)v21 + 6) + *((float *)v21 + 8)) ^ _xmm;
      }
    }
    v19 = 0;
    Workspace = DesktopMatcher::GetCompatibility(v21, v22, (enum IconLayoutCompatibility *)&v19, 0LL);
    if ( Workspace < 0 )
    {
      v5 = 213LL;
      goto LABEL_3;
    }
    wil::make_unique_nothrow<IconGridItemWorker [0]>(&v20, v7);
    v10 = (char *)v20;
    if ( !v20 )
    {
      Workspace = -2147024882;
      v5 = 216LL;
      goto LABEL_3;
    }
    IconCopies = WorkspaceData::GetIconCopies(v21, v20, v7, v9);
    v12 = IconCopies;
    if ( IconCopies < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDA,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)(unsigned int)IconCopies);
      if ( !v10 )
        return v12;
LABEL_17:
      `eh vector destructor iterator'(
        v10,
        48LL,
        *((_QWORD *)v10 - 1),
        (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
      operator delete(v10 - 8, (const struct std::nothrow_t *)((48LL * *((_QWORD *)v10 - 1)) | 8));
      return v12;
    }
    for ( i = 0LL; i < v7; ++i )
    {
      *(_DWORD *)&v10[48 * i + 16] = *((_DWORD *)a2 + 2);
      if ( v8 != 0.0 )
        *(float *)&v10[48 * i + 8] = v8 + *(float *)&v10[48 * i + 8];
      if ( v19 == 2 )
      {
        v20 = 0LL;
        Shift = WorkspaceData::GetShift(v21, v22, (struct SIZEF *)&v20);
        v15 = Shift;
        if ( Shift < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF2,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
            (const char *)(unsigned int)Shift);
          if ( v10 )
          {
            `eh vector destructor iterator'(
              v10,
              48LL,
              *((_QWORD *)v10 - 1),
              (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
            operator delete(v10 - 8, (const struct std::nothrow_t *)((48LL * *((_QWORD *)v10 - 1)) | 8));
          }
          return v15;
        }
        v16 = *(float *)&v10[48 * i + 12] - *((float *)&v20 + 1);
        *(float *)&v10[48 * i + 8] = *(float *)&v10[48 * i + 8] - *(float *)&v20;
        *(float *)&v10[48 * i + 12] = v16;
      }
    }
    v17 = WorkspaceData::AddIcons(v22, (__int64)v10, v7, *((_QWORD *)a2 + 1), v18);
    v12 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFA,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)(unsigned int)v17);
      if ( !v10 )
        return v12;
      goto LABEL_17;
    }
    if ( v10 )
    {
      `eh vector destructor iterator'(
        v10,
        48LL,
        *((_QWORD *)v10 - 1),
        (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
      operator delete(v10 - 8, (const struct std::nothrow_t *)((48LL * *((_QWORD *)v10 - 1)) | 8));
    }
  }
  return 0LL;
}
