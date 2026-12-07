/*
 * XREFs of ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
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
  SIZE_T v14; // rdi
  void *v15; // rax
  const char *v16; // r9
  __int64 v17; // rsi
  struct WorkspaceData *v18; // rdi
  int Icons; // eax
  unsigned int v20; // ebx
  int v21; // eax
  __int64 v23; // rdx
  struct WorkspaceData *v24; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)this + 7) )
    {
      v20 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        132LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)0x80070057LL);
      return v20;
    }
    v7 = *(DesktopData **)(*((_QWORD *)this + 6) + 8 * i);
    if ( *((DesktopData **)v7 + 11) == v7 || !*((_QWORD *)v7 + 11) )
    {
      break;
    }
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
      v24 = 0LL;
      Workspace = DesktopData::GetWorkspace(v7, j, &v24);
      v11 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          324LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          122LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)v11);
        return v11;
      }
      v8 += *((_QWORD *)v24 + 9);
    }
  }
  v12 = 32 * v8;
  if ( !is_mul_ok(v8, 0x20uLL) )
  {
    v12 = -1LL;
  }
  v13 = __CFADD__(v12, 8LL);
  v14 = v12 + 8;
  if ( v13 )
  {
    v14 = -1LL;
  }
  v15 = operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
  v17 = (__int64)v15;
  if ( v15 )
  {
    memset_0(v15, 0, v14);
    *(_QWORD *)v17 = v8;
    v18 = (struct WorkspaceData *)(v17 + 8);
    `eh vector constructor iterator'(
      (char *)(v17 + 8),
      32LL,
      v8,
      (void (__fastcall *)(char *))IconGridItem::IconGridItem);
  }
  else
  {
    v18 = 0LL;
    v17 = -8LL;
  }
  v24 = v18;
  Icons = DesktopData::GetIcons(v7, v18, v8, v16);
  v20 = Icons;
  if ( Icons < 0 )
  {
    v23 = 124LL;
    goto LABEL_29;
  }
  Icons = IconNameTable::SetIcons((DesktopDictionary *)((char *)this + 8), v18, v8);
  v20 = Icons;
  if ( Icons < 0 )
  {
    v23 = 125LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)Icons);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset((char **)&v24);
    return v20;
  }
  v21 = (**((__int64 (__fastcall ***)(char *, struct IStream *, unsigned __int16 *))this + 1))((char *)this + 8, a2, a3);
  v20 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      126LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v21);
    if ( v18 )
    {
      `eh vector destructor iterator'(
        (char *)v18,
        32LL,
        *(_QWORD *)v17,
        (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
      operator delete((void *)v17, (const struct std::nothrow_t *)((32LL * *(_QWORD *)v17) | 8));
    }
    return v20;
  }
  if ( v18 )
  {
    `eh vector destructor iterator'(
      (char *)v18,
      32LL,
      *(_QWORD *)v17,
      (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
    operator delete((void *)v17, (const struct std::nothrow_t *)((32LL * *(_QWORD *)v17) | 8));
  }
  return 0LL;
}
