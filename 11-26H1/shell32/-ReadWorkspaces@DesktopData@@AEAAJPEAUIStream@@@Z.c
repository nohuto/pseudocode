/*
 * XREFs of ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x180142810
 * Callers:
 *     ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z @ 0x180142690 (-Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ @ 0x1801424F0 (--1-$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ.c)
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x180142A68 (-Alloc@-$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x180142C1C (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ??4?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x180142C98 (--4-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x180142CCC (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::ReadWorkspaces(DesktopData *this, struct IStream *a2)
{
  int v4; // eax
  int v5; // edi
  unsigned __int64 i; // rdi
  _QWORD *v7; // rcx
  int v8; // eax
  unsigned int v9; // esi
  __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  void **v14; // rdi
  __int64 unique; // rax
  void *v16; // rcx
  unsigned __int64 j; // rbx
  int v18; // eax
  unsigned __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v19 = 0LL;
  LODWORD(lpMem) = 0;
  v4 = ((__int64 (__fastcall *)(struct IStream *, unsigned __int64 *, __int64, void **))a2->lpVtbl->Read)(
         a2,
         &v19,
         8LL,
         &lpMem);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v4);
    v11 = 967LL;
    goto LABEL_13;
  }
  if ( v19 > 0x10 )
    return 2147942487LL;
  v5 = SimpleList<WorkspaceData>::Alloc((char *)this + 32);
  if ( v5 < 0 )
  {
    v11 = 969LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  for ( i = 0LL; ; ++i )
  {
    if ( i >= v19 )
    {
      if ( *((int *)this + 24) >= 65538 && *((_QWORD *)this + 2) )
      {
        v14 = (void **)((char *)this + 64);
        unique = wil::make_unique_nothrow<int [0]>(&lpMem, v19);
        wistd::unique_ptr<int [0],wistd::default_delete<int [0]>>::operator=((char *)this + 64, unique);
        v16 = lpMem;
        lpMem = 0LL;
        if ( v16 )
          CZeroInitNew::operator delete(v16);
        if ( !*v14 )
        {
          v12 = -2147024882;
          v13 = 984LL;
          goto LABEL_16;
        }
        for ( j = 0LL; j < v19; ++j )
        {
          LODWORD(lpMem) = 0;
          v18 = StreamHelper_Read<int>(&lpMem, a2);
          v9 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3E0,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
              (const char *)(unsigned int)v18);
            wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::~unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>(v14);
            return v9;
          }
          *((_DWORD *)*v14 + j) = (_DWORD)lpMem;
        }
      }
      return 0LL;
    }
    if ( i >= *((_QWORD *)this + 5) )
    {
      v12 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      v13 = 973LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v12);
      return v12;
    }
    v7 = *(_QWORD **)(*((_QWORD *)this + 4) + 8 * i);
    v7[1] = *((_QWORD *)this + 1);
    v8 = (*(__int64 (__fastcall **)(_QWORD *, struct IStream *))(*v7 + 8LL))(v7, a2);
    v9 = v8;
    if ( v8 < 0 )
      break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3D1,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
