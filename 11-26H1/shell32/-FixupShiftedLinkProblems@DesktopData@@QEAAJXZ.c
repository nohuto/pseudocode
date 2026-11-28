/*
 * XREFs of ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x180010D60
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800198B4 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x1800106B0 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180011130 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x18001377C (-reset@-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18001A4F4 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18001C9AC (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18001CBCC (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x1800B1870 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180103A78 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x18012DA88 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x18059ACA4 (-UnLink@DesktopData@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::FixupShiftedLinkProblems(DesktopData *this)
{
  unsigned __int64 i; // rcx
  __int64 v4; // rdx
  struct IconGridItem *v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // r9
  __int64 v8; // rdx
  int IconCount; // eax
  unsigned int v10; // ebx
  int Icons; // eax
  unsigned __int64 v12; // r8
  __int64 v13; // rcx
  unsigned __int64 j; // r14
  __int64 v15; // rdi
  int PtrAt; // eax
  unsigned int v17; // r15d
  int v18; // eax
  int v19; // eax
  int v20; // eax
  unsigned __int64 v21; // [rsp+20h] [rbp-30h] BYREF
  __int64 v22; // [rsp+28h] [rbp-28h] BYREF
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  int v24; // [rsp+38h] [rbp-18h]
  struct IconGridItem *v25; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( DesktopData::IsLinked(this) )
  {
    for ( i = 0LL; ; ++i )
    {
      if ( i >= *((_QWORD *)this + 5) )
        return 0LL;
      v4 = *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i);
      if ( *(_DWORD *)(v4 + 56) || *(_DWORD *)(v4 + 60) )
        break;
    }
    v21 = 0LL;
    IconCount = DesktopData::GetIconCount(this, &v21);
    v10 = IconCount;
    if ( IconCount < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D8,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)IconCount,
        v21);
      return v10;
    }
    wil::make_unique_nothrow<IconGridItem [0]>(&v25, v21);
    v5 = v25;
    if ( v25 )
    {
      Icons = DesktopData::GetIcons(this, v25, v21);
      v6 = Icons;
      if ( Icons >= 0 )
      {
        v12 = 0LL;
        v13 = 0LL;
        v22 = 0LL;
        for ( j = 0LL; j < v21; ++j )
        {
          v15 = 32 * j;
          if ( !v13 || *(_DWORD *)((char *)v5 + v15 + 8) != v12 )
          {
            PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((char *)this + 32, j, &v22);
            v17 = PtrAt;
            if ( PtrAt < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1E6,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                (const char *)(unsigned int)PtrAt,
                v21);
              v6 = v17;
              goto LABEL_11;
            }
            v12 = j;
            v13 = v22;
          }
          v23 = *(_QWORD *)((char *)v5 + v15);
          v24 = *(_DWORD *)((char *)v5 + v15 + 8);
          if ( !(unsigned __int8)WorkspaceData::IconIsOnScreen(v13, &v23, v12) )
          {
            *(_QWORD *)(v13 + 56) = 0LL;
            v18 = DesktopData::UnLink(this);
            v6 = v18;
            if ( v18 < 0 )
            {
              v7 = (unsigned int)v18;
              v8 = 494LL;
              goto LABEL_10;
            }
            LODWORD(v22) = 0;
            v19 = DesktopData::SetIcons(this, v5, v21, 0LL);
            v6 = v19;
            if ( v19 < 0 )
            {
              v7 = (unsigned int)v19;
              v8 = 496LL;
              goto LABEL_10;
            }
            v20 = DesktopData::CommitEscrowedIcons(this, (enum SetIconFlags *)&v22);
            v6 = v20;
            if ( v20 < 0 )
            {
              v7 = (unsigned int)v20;
              v8 = 497LL;
              goto LABEL_10;
            }
            break;
          }
        }
        wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v25);
        return 0LL;
      }
      v7 = (unsigned int)Icons;
      v8 = 475LL;
    }
    else
    {
      v6 = -2147024882;
      v7 = 2147942414LL;
      v8 = 474LL;
    }
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v7,
      v21);
LABEL_11:
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v25);
    return v6;
  }
  return 0LL;
}
