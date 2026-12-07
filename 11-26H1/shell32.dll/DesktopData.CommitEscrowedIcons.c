/*
 * XREFs of ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 * Callers:
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?IsLinked@DesktopData@@QEBA_NXZ
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ
 *     __security_check_cookie
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopData::CommitEscrowedIcons(char **this, enum SetIconFlags *a2)
{
  DesktopData *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  bool v9; // cf
  SIZE_T v10; // rax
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
  unsigned int v27; // edi
  unsigned __int64 v28; // rbx
  struct WorkspaceData *v29; // rdi
  int v30; // eax
  LPVOID *v32; // rdi
  __int64 v33; // rcx
  void (*v34)(void *); // [rsp+20h] [rbp-78h]
  bool IsLinked; // [rsp+30h] [rbp-68h]
  char v36; // [rsp+40h] [rbp-58h] BYREF
  struct WorkspaceData *v37; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( a2 )
  {
    *(_DWORD *)a2 = 0;
  }
  IsLinked = DesktopData::IsLinked((DesktopData *)this);
  v5 = DesktopData::UnlinkIfEscrowedIconsNecessitate(v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      411LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    v7 = (unsigned __int64)this[9];
    v8 = 48 * v7;
    if ( !is_mul_ok(v7, 0x30uLL) )
    {
      v8 = -1LL;
    }
    v9 = __CFADD__(v8, 8LL);
    v10 = v8 + 8;
    if ( v9 )
    {
      v10 = -1LL;
    }
    v11 = (char *)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
    v37 = (struct WorkspaceData *)v11;
    if ( v11 )
    {
      *(_QWORD *)v11 = v7;
      v13 = v11 + 8;
      v34 = (void (*)(void *))IconGridItemWorker::~IconGridItemWorker;
      `eh vector constructor iterator'(
        v11 + 8,
        48LL,
        v7,
        (void (__fastcall *)(char *))IconGridItemWorker::IconGridItemWorker);
    }
    else
    {
      v13 = 0LL;
    }
    if ( v13 )
    {
      for ( i = 0LL; ; ++i )
      {
        v15 = (__int64 *)(this + 7);
        if ( i >= (unsigned __int64)this[9] )
        {
          break;
        }
        v16 = (struct WorkspaceData *)(48 * i);
        v37 = v16;
        v17 = *v15;
        *(_QWORD *)&v13[(_QWORD)v16 + 8] = *(_QWORD *)(*v15 + 32 * i);
        *(_DWORD *)&v13[(_QWORD)v16 + 16] = *(_DWORD *)(v17 + 32 * i + 8);
        *(_DWORD *)&v13[(_QWORD)v16 + 32] = *(_DWORD *)(v17 + 32 * i + 24);
        v18 = *(char **)(v17 + 32 * i + 16);
        if ( !v18 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            3954LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v12);
        }
        v19 = 0x7FFFFFFFLL;
        v20 = v18;
        do
        {
          if ( !*(_WORD *)v20 )
          {
            break;
          }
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
              *(_DWORD *)_o__errno(v33) = 34;
              invalid_parameter_noinfo();
            }
            else
            {
              memcpy_0(v23, v18, v21);
            }
          }
          *(_WORD *)&v24[v21] = 0;
        }
        v32 = (LPVOID *)((char *)v37 + (_QWORD)v13 + 24);
        if ( v32 == (LPVOID *)&v36 )
        {
          if ( v24 )
          {
            CoTaskMemFree(v24);
          }
        }
        else
        {
          if ( *v32 )
          {
            wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v32);
          }
          *v32 = v24;
        }
        if ( !*v32 )
        {
          v27 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            33LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
            (const char *)0x8007000ELL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            73LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
            (const char *)0x8007000ELL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            418LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)0x8007000ELL);
          `eh vector destructor iterator'(
            v13,
            48LL,
            *((_QWORD *)v13 - 1),
            (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
          operator delete(v13 - 8, (const struct std::nothrow_t *)((48LL * *((_QWORD *)v13 - 1)) | 8));
          return v27;
        }
      }
      for ( j = 0LL; j < (unsigned __int64)this[5]; ++j )
      {
        v37 = 0LL;
        Workspace = DesktopData::GetWorkspace((DesktopData *)this, j, &v37);
        v27 = Workspace;
        if ( Workspace < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            424LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)Workspace);
          `eh vector destructor iterator'(
            v13,
            48LL,
            *((_QWORD *)v13 - 1),
            (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
          operator delete(v13 - 8, (const struct std::nothrow_t *)((48LL * *((_QWORD *)v13 - 1)) | 8));
          return v27;
        }
        v28 = (unsigned __int64)this[9];
        v29 = v37;
        SimpleList<IconGridItemWorker>::Clear((__int64)v37 + 64);
        v30 = WorkspaceData::AddIcons(v29, (__int64)v13, v28, j, (char)v34);
        v27 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            170LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
            (const char *)(unsigned int)v30);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            425LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)v27);
          `eh vector destructor iterator'(
            v13,
            48LL,
            *((_QWORD *)v13 - 1),
            (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
          operator delete(v13 - 8, (const struct std::nothrow_t *)((48LL * *((_QWORD *)v13 - 1)) | 8));
          return v27;
        }
      }
      wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(this + 7);
      this[9] = 0LL;
      if ( (!IsLinked || *((_BYTE *)this + 84) && !DesktopData::IsLinked((DesktopData *)this))
        && ((_BYTE)this[10] & 1) != 0 )
      {
        *((_BYTE *)this + 84) = 0;
      }
      if ( a2 )
      {
        *(_DWORD *)a2 = *((_DWORD *)this + 20);
      }
      `eh vector destructor iterator'(
        v13,
        48LL,
        *((_QWORD *)v13 - 1),
        (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
      operator delete(v13 - 8, (const struct std::nothrow_t *)((48LL * *((_QWORD *)v13 - 1)) | 8));
      return 0LL;
    }
    else
    {
      v27 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        415LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL);
      return v27;
    }
  }
}
