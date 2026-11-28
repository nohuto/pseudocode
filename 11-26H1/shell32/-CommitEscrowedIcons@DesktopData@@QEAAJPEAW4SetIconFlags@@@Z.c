/*
 * XREFs of ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x1800106B0
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x180010164 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x180010D60 (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x18059A438 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x180010308 (-Clear@-$SimpleList@VIconGridItemWorker@@@@QEAAXXZ.c)
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1800103C0 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x180010F8C (-UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180011130 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x18001377C (-reset@-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180016930 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800169CC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1802AA98C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802AAE60 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopData::CommitEscrowedIcons(DesktopData *this, enum SetIconFlags *a2)
{
  DesktopData *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  bool v9; // cf
  unsigned __int64 v10; // rax
  char *v11; // rax
  const char *v12; // r9
  char *v13; // rbp
  unsigned __int64 i; // r14
  __int64 *v15; // rax
  struct WorkspaceData *v16; // r8
  __int64 v17; // rcx
  char *v18; // r13
  __int64 v19; // rcx
  char *v20; // rax
  size_t v21; // rdi
  size_t v22; // r12
  char *v23; // rax
  char *v24; // rbx
  unsigned __int64 j; // r14
  int Workspace; // eax
  unsigned int v27; // edx
  unsigned int v28; // edi
  unsigned __int64 v29; // rbx
  struct WorkspaceData *v30; // rdi
  int v31; // eax
  LPVOID *v33; // rdi
  int v34; // [rsp+20h] [rbp-78h]
  int v35; // [rsp+20h] [rbp-78h]
  int v36; // [rsp+20h] [rbp-78h]
  int v37; // [rsp+20h] [rbp-78h]
  bool IsLinked; // [rsp+30h] [rbp-68h]
  char v39; // [rsp+40h] [rbp-58h] BYREF
  struct WorkspaceData *v40; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( a2 )
    *(_DWORD *)a2 = 0;
  IsLinked = DesktopData::IsLinked(this);
  v5 = DesktopData::UnlinkIfEscrowedIconsNecessitate(v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19B,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v5,
      v34);
    return v6;
  }
  else
  {
    v7 = *((_QWORD *)this + 9);
    v8 = 48 * v7;
    if ( !is_mul_ok(v7, 0x30uLL) )
      v8 = -1LL;
    v9 = __CFADD__(v8, 8LL);
    v10 = v8 + 8;
    if ( v9 )
      v10 = -1LL;
    v11 = (char *)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
    v40 = (struct WorkspaceData *)v11;
    if ( v11 )
    {
      *(_QWORD *)v11 = v7;
      v13 = v11 + 8;
      `eh vector constructor iterator'(
        v11 + 8,
        0x30uLL,
        v7,
        (void (*)(void *))IconGridItemWorker::IconGridItemWorker,
        (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    }
    else
    {
      v13 = 0LL;
    }
    if ( v13 )
    {
      for ( i = 0LL; ; ++i )
      {
        v15 = (__int64 *)((char *)this + 56);
        if ( i >= *((_QWORD *)this + 9) )
          break;
        v16 = (struct WorkspaceData *)(48 * i);
        v40 = v16;
        v17 = *v15;
        *(_QWORD *)&v13[(_QWORD)v16 + 8] = *(_QWORD *)(*v15 + 32 * i);
        *(_DWORD *)&v13[(_QWORD)v16 + 16] = *(_DWORD *)(v17 + 32 * i + 8);
        *(_DWORD *)&v13[(_QWORD)v16 + 32] = *(_DWORD *)(v17 + 32 * i + 24);
        v18 = *(char **)(v17 + 32 * i + 16);
        if ( !v18 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xF72,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v12);
        v19 = 0x7FFFFFFFLL;
        v20 = v18;
        do
        {
          if ( !*(_WORD *)v20 )
            break;
          v20 += 2;
          --v19;
        }
        while ( v19 );
        v21 = 2 * ((v20 - v18) >> 1);
        v22 = v21 + 2;
        v23 = (char *)CoTaskMemAlloc(v21 + 2);
        v24 = v23;
        if ( v23 )
        {
          if ( v21 )
          {
            if ( v22 < v21 )
            {
              memset_0(v23, 0, v22);
              *(_DWORD *)_o__errno() = 34;
              invalid_parameter_noinfo();
            }
            else
            {
              memcpy_0(v23, v18, v21);
            }
          }
          *(_WORD *)&v24[v21] = 0;
        }
        v33 = (LPVOID *)((char *)v40 + (_QWORD)v13 + 24);
        if ( v33 == (LPVOID *)&v39 )
        {
          if ( v24 )
            CoTaskMemFree(v24);
        }
        else
        {
          if ( *v33 )
            wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v33);
          *v33 = v24;
        }
        if ( !*v33 )
        {
          v28 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x21,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
            (const char *)0x8007000ELL,
            v34);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x49,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
            (const char *)0x8007000ELL,
            v36);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1A2,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)0x8007000ELL,
            v37);
          `eh vector destructor iterator'(
            v13,
            0x30uLL,
            *((_QWORD *)v13 - 1),
            (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
          operator delete(v13 - 8, (const struct std::nothrow_t *)((48LL * *((_QWORD *)v13 - 1)) | 8));
          return v28;
        }
      }
      for ( j = 0LL; j < *((_QWORD *)this + 5); ++j )
      {
        v40 = 0LL;
        Workspace = DesktopData::GetWorkspace(this, j, &v40);
        v28 = Workspace;
        if ( Workspace < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1A8,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)Workspace,
            v34);
          `eh vector destructor iterator'(
            v13,
            0x30uLL,
            *((_QWORD *)v13 - 1),
            (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
          operator delete(v13 - 8, (const struct std::nothrow_t *)((48LL * *((_QWORD *)v13 - 1)) | 8));
          return v28;
        }
        v29 = *((_QWORD *)this + 9);
        v30 = v40;
        SimpleList<IconGridItemWorker>::Clear((__int64)v40 + 64, v27);
        v31 = WorkspaceData::AddIcons(v30, (__int64)v13, v29, j, v34);
        v28 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAA,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
            (const char *)(unsigned int)v31,
            v34);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1A9,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)v28,
            v35);
          `eh vector destructor iterator'(
            v13,
            0x30uLL,
            *((_QWORD *)v13 - 1),
            (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
          operator delete(v13 - 8, (const struct std::nothrow_t *)((48LL * *((_QWORD *)v13 - 1)) | 8));
          return v28;
        }
      }
      wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset((char *)this + 56);
      *((_QWORD *)this + 9) = 0LL;
      if ( (!IsLinked || *((_BYTE *)this + 84) && !DesktopData::IsLinked(this)) && (*((_BYTE *)this + 80) & 1) != 0 )
        *((_BYTE *)this + 84) = 0;
      if ( a2 )
        *(_DWORD *)a2 = *((_DWORD *)this + 20);
      `eh vector destructor iterator'(
        v13,
        0x30uLL,
        *((_QWORD *)v13 - 1),
        (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
      operator delete(v13 - 8, (const struct std::nothrow_t *)((48LL * *((_QWORD *)v13 - 1)) | 8));
      return 0LL;
    }
    else
    {
      v28 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19F,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL,
        v34);
      return v28;
    }
  }
}
