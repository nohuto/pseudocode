/*
 * XREFs of ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1800103C0
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18000F0AC (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x18000FAD0 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x1800106B0 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x18059B72C (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x18000FB34 (-ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800169CC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall WorkspaceData::AddIcons(_QWORD *a1, __int64 a2, unsigned __int64 a3, __int64 a4, char a5)
{
  unsigned __int64 v5; // rax
  unsigned __int64 i; // r14
  __int64 v9; // rbx
  __int64 v10; // rsi
  _QWORD *v11; // rax
  const char *v12; // r9
  _QWORD *v13; // rdi
  __int64 v14; // rdx
  void *v15; // rcx
  LPVOID v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  char *v19; // r12
  __int64 v20; // rcx
  char *v21; // rax
  size_t v22; // rsi
  size_t v23; // r15
  char *v24; // rax
  char *v25; // rbx
  int v26; // ebx
  __int64 v27; // rdx
  __int64 v29; // rdx
  LPVOID *v30; // rdi
  int v31; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v34; // [rsp+88h] [rbp+20h]

  v34 = a4;
  v5 = a3;
  for ( i = 0LL; i < v5; ++i )
  {
    v9 = 48 * i;
    v10 = 48 * i + a2;
    if ( *(_DWORD *)(v10 + 16) == a4 )
    {
      v11 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      v13 = v11;
      if ( !v11 )
      {
        v29 = 41LL;
LABEL_26:
        v26 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x8007000ELL,
          v31);
        v27 = 181LL;
        goto LABEL_22;
      }
      v11[1] = 0LL;
      *((_DWORD *)v11 + 4) = 0;
      v11[3] = 0LL;
      *((_DWORD *)v11 + 8) = 0;
      *v11 = &IconGridItemWorker::`vftable';
      v14 = a1[10];
      if ( a1[9] == v14 )
      {
        v15 = (void *)a1[8];
        a1[10] = v14 + 1;
        v16 = CoTaskMemRealloc(v15, 8 * v14 + 8);
        a1[8] = v16;
        if ( !v16 )
        {
          v29 = 46LL;
          goto LABEL_26;
        }
      }
      *(_QWORD *)(a1[8] + 8LL * a1[9]++) = v13;
      v13[1] = *(_QWORD *)((v9 + a2 + 8) & -(__int64)(v10 != 0));
      *((_DWORD *)v13 + 4) = *(_DWORD *)(((v9 + a2 + 8) & -(__int64)(v10 != 0)) + 8);
      v17 = v10 + 32;
      if ( !v10 )
        v17 = 24LL;
      *((_DWORD *)v13 + 8) = *(_DWORD *)v17;
      v18 = v10 + 24;
      if ( !v10 )
        v18 = 16LL;
      v19 = *(char **)v18;
      if ( !*(_QWORD *)v18 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xF72,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v12);
      v20 = 0x7FFFFFFFLL;
      v21 = *(char **)v18;
      do
      {
        if ( !*(_WORD *)v21 )
          break;
        v21 += 2;
        --v20;
      }
      while ( v20 );
      v22 = 2 * ((v21 - v19) >> 1);
      v23 = v22 + 2;
      v24 = (char *)CoTaskMemAlloc(v22 + 2);
      v25 = v24;
      if ( v24 )
      {
        if ( v22 )
        {
          if ( v23 < v22 )
          {
            memset_0(v24, 0, v23);
            *(_DWORD *)_o__errno() = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v24, v19, v22);
          }
        }
        *(_WORD *)&v25[v22] = 0;
      }
      v30 = (LPVOID *)(v13 + 3);
      if ( v30 == (LPVOID *)&v31 )
      {
        if ( v25 )
          CoTaskMemFree(v25);
      }
      else
      {
        if ( *v30 )
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v30);
        *v30 = v25;
      }
      if ( !*v30 )
      {
        v26 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x21,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
          (const char *)0x8007000ELL,
          v31);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x49,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
          (const char *)0x8007000ELL,
          v31);
        v27 = 182LL;
        goto LABEL_22;
      }
      a4 = v34;
    }
    v5 = a3;
  }
  a5 = 0;
  v26 = WorkspaceData::ResolveOffScreenIcons((__int64)a1, (unsigned __int64)&a5);
  if ( v26 < 0 )
  {
    v27 = 187LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v26,
      v31);
    return (unsigned int)v26;
  }
  return 0LL;
}
