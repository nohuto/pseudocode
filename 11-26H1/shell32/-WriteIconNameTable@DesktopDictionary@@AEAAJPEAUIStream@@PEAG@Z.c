/*
 * XREFs of ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18001A25C
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x18000E7C0 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x18001A8C0 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x18001377C (-reset@-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180016930 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z @ 0x180018A20 (-SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18001A4F4 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1802AA98C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802AAE60 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopDictionary::WriteIconNameTable(
        DesktopDictionary *this,
        struct IStream *a2,
        unsigned __int16 *a3)
{
  unsigned __int64 i; // rdx
  DesktopData *v7; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 j; // rdi
  int Workspace; // eax
  unsigned int v11; // esi
  __int64 v12; // rdi
  bool v13; // cf
  unsigned __int64 v14; // rdi
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rsi
  struct WorkspaceData *v17; // rdi
  int Icons; // eax
  unsigned int v19; // ebx
  int v20; // eax
  __int64 v22; // rdx
  struct WorkspaceData *v23; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)this + 7) )
    {
      v19 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x84,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)0x80070057LL);
      return v19;
    }
    v7 = *(DesktopData **)(*((_QWORD *)this + 6) + 8 * i);
    if ( *((DesktopData **)v7 + 11) == v7 || !*((_QWORD *)v7 + 11) )
      break;
  }
  *((_QWORD *)v7 + 1) = this;
  if ( *((_QWORD *)v7 + 7) )
  {
    v8 = *((_QWORD *)v7 + 9);
  }
  else
  {
    v8 = 0LL;
    for ( j = 0LL; j < *((_QWORD *)v7 + 5); ++j )
    {
      v23 = 0LL;
      Workspace = DesktopData::GetWorkspace(v7, j, &v23);
      v11 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x144,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7A,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)v11);
        return v11;
      }
      v8 += *((_QWORD *)v23 + 9);
    }
  }
  v12 = 32 * v8;
  if ( !is_mul_ok(v8, 0x20uLL) )
    v12 = -1LL;
  v13 = __CFADD__(v12, 8LL);
  v14 = v12 + 8;
  if ( v13 )
    v14 = -1LL;
  v15 = (unsigned __int64 *)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v15;
  if ( v15 )
  {
    memset_0(v15, 0, v14);
    *v16 = v8;
    v17 = (struct WorkspaceData *)(v16 + 1);
    `eh vector constructor iterator'(
      v16 + 1,
      0x20uLL,
      v8,
      (void (*)(void *))IconGridItem::IconGridItem,
      (void (*)(void *))IconGridItem::~IconGridItem);
  }
  else
  {
    v17 = 0LL;
    v16 = (unsigned __int64 *)-8LL;
  }
  v23 = v17;
  Icons = DesktopData::GetIcons(v7, v17, v8);
  v19 = Icons;
  if ( Icons < 0 )
  {
    v22 = 124LL;
    goto LABEL_29;
  }
  Icons = IconNameTable::SetIcons((DesktopDictionary *)((char *)this + 8), v17, v8);
  v19 = Icons;
  if ( Icons < 0 )
  {
    v22 = 125LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)Icons);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset((void **)&v23);
    return v19;
  }
  v20 = (**((__int64 (__fastcall ***)(char *, struct IStream *, unsigned __int16 *))this + 1))((char *)this + 8, a2, a3);
  v19 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7E,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v20);
    if ( v17 )
    {
      `eh vector destructor iterator'(v17, 0x20uLL, *v16, (void (*)(void *))IconGridItem::~IconGridItem);
      operator delete(v16, (const struct std::nothrow_t *)((32 * *v16) | 8));
    }
    return v19;
  }
  if ( v17 )
  {
    `eh vector destructor iterator'(v17, 0x20uLL, *v16, (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete(v16, (const struct std::nothrow_t *)((32 * *v16) | 8));
  }
  return 0LL;
}
