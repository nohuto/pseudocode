/*
 * XREFs of ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z
 * Callers:
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 *     ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WorkspaceData::GetIconCopies(
        WorkspaceData *this,
        struct IconGridItemWorker *const a2,
        unsigned __int64 a3,
        const char *a4)
{
  struct IconGridItemWorker *v5; // r8
  unsigned __int64 i; // rsi
  __int64 v8; // rdx
  __int64 v9; // rdi
  _BYTE *v10; // rbx
  __int64 v11; // rcx
  char *v12; // rax
  size_t v13; // rbp
  size_t v14; // r15
  char *v15; // rax
  char *v16; // r14
  char *v18; // rdi
  void *v19; // rbp
  DWORD LastError; // ebx
  char v21; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = a2;
  for ( i = 0LL; i < a3; ++i )
  {
    if ( i >= *((_QWORD *)this + 9) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        82LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        23LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        161LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    v8 = *(_QWORD *)(*((_QWORD *)this + 8) + 8 * i);
    v9 = (__int64)v5 + 48 * i + 8;
    if ( !(struct IconGridItemWorker *)((char *)v5 + 48 * i) )
    {
      v9 = 0LL;
    }
    *(_QWORD *)v9 = *(_QWORD *)(v8 + 8);
    *(_DWORD *)(v9 + 8) = *(_DWORD *)(v8 + 16);
    *(_DWORD *)(v9 + 24) = *(_DWORD *)(v8 + 32);
    v10 = *(_BYTE **)(v8 + 24);
    if ( !v10 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        3954LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        a4);
    }
    v11 = 0x7FFFFFFFLL;
    v12 = *(char **)(v8 + 24);
    do
    {
      if ( !*(_WORD *)v12 )
      {
        break;
      }
      v12 += 2;
      --v11;
    }
    while ( v11 );
    v13 = 2 * ((v12 - v10) >> 1);
    v14 = v13 + 2;
    v15 = (char *)CoTaskMemAlloc(v13 + 2);
    v16 = v15;
    if ( v15 )
    {
      if ( v13 )
      {
        if ( v14 < v13 )
        {
          memset_0(v15, 0, v14);
          *(_DWORD *)_o__errno() = 34;
          invalid_parameter_noinfo();
        }
        else
        {
          memcpy_0(v15, v10, v13);
        }
      }
      *(_WORD *)&v16[v13] = 0;
    }
    v18 = (char *)(v9 + 16);
    if ( v18 == &v21 )
    {
      if ( v16 )
      {
        CoTaskMemFree(v16);
      }
    }
    else
    {
      v19 = *(void **)v18;
      if ( *(_QWORD *)v18 )
      {
        LastError = GetLastError();
        CoTaskMemFree(v19);
        SetLastError(LastError);
      }
      *(_QWORD *)v18 = v16;
    }
    if ( !*(_QWORD *)v18 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        33LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
        (const char *)0x8007000ELL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        79LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)0x8007000ELL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        162LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    v5 = a2;
  }
  return 0LL;
}
