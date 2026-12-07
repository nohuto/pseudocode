/*
 * XREFs of ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z
 * Callers:
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::GetIcons(DesktopData *this, struct IconGridItem *a2, __int64 a3, const char *a4)
{
  unsigned __int64 v4; // rdi
  struct IconGridItem *v5; // r14
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rbp
  int Workspace; // ebx
  const char *v10; // r9
  struct WorkspaceData *v11; // rax
  size_t v12; // rdx
  size_t v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rdi
  void *v16; // rdx
  __int64 v17; // rcx
  char *v18; // rax
  size_t v19; // rbx
  size_t v20; // r14
  char *v21; // rax
  char *v22; // rsi
  __int64 v23; // rdx
  unsigned __int64 i; // rbx
  _QWORD *v26; // rdi
  void *v27; // r14
  DWORD LastError; // ebx
  int v29; // eax
  unsigned int v30; // edi
  char *v32; // [rsp+28h] [rbp-80h]
  void *Src; // [rsp+38h] [rbp-70h]
  size_t v35; // [rsp+40h] [rbp-68h]
  __int64 v36; // [rsp+48h] [rbp-60h]
  char v37; // [rsp+50h] [rbp-58h] BYREF
  struct WorkspaceData *v38; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = a3;
  v5 = a2;
  if ( *((_QWORD *)this + 7) )
  {
    for ( i = 0LL; i < v4; ++i )
    {
      v29 = IconGridItem::CloneFields(
              (struct IconGridItem *)((char *)v5 + 32 * i),
              (const struct IconGridItem *)(32 * i + *((_QWORD *)this + 7)),
              a3,
              a4);
      v30 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          338LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v29);
        return v30;
      }
      v4 = a3;
    }
    return 0LL;
  }
  v7 = 0LL;
  v8 = 0LL;
LABEL_3:
  if ( v8 >= *((_QWORD *)this + 5) )
  {
    return 0LL;
  }
  v38 = 0LL;
  Workspace = DesktopData::GetWorkspace(this, v8, &v38);
  if ( Workspace < 0 )
  {
    v23 = 347LL;
  }
  else
  {
    v36 = 32 * v7;
    v11 = v38;
    v12 = *((_QWORD *)v38 + 9);
    v35 = v12;
    v13 = 0LL;
    while ( 1 )
    {
      if ( v13 >= v12 )
      {
        qsort((char *)v5 + v36, v12, 0x20uLL, lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
        ++v8;
        goto LABEL_3;
      }
      if ( v13 >= *((_QWORD *)v11 + 9) )
      {
        Workspace = -2147024809;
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
          193LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)0x80070057LL);
        v23 = 355LL;
        goto LABEL_19;
      }
      if ( v7 >= v4 )
      {
        break;
      }
      v14 = *(_QWORD *)(*((_QWORD *)v11 + 8) + 8 * v13);
      v15 = 32 * v7;
      v32 = (char *)v5 + 32 * v7;
      *(_QWORD *)v32 = *(_QWORD *)(v14 + 8);
      *((_DWORD *)v32 + 2) = *(_DWORD *)(v14 + 16);
      *((_DWORD *)v32 + 6) = *(_DWORD *)(v14 + 32);
      v16 = *(void **)(v14 + 24);
      Src = v16;
      if ( !v16 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          3954LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v10);
      }
      v17 = 0x7FFFFFFFLL;
      v18 = (char *)v16;
      do
      {
        if ( !*(_WORD *)v18 )
        {
          break;
        }
        v18 += 2;
        --v17;
      }
      while ( v17 );
      v19 = 2 * ((v18 - (_BYTE *)v16) >> 1);
      v20 = v19 + 2;
      v21 = (char *)CoTaskMemAlloc(v19 + 2);
      v22 = v21;
      if ( v21 )
      {
        if ( v19 )
        {
          if ( v20 < v19 )
          {
            memset_0(v21, 0, v20);
            *(_DWORD *)_o__errno() = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v21, Src, v19);
          }
        }
        *(_WORD *)&v22[v19] = 0;
      }
      v5 = a2;
      if ( (char *)a2 + (v15 | 0x10) == &v37 )
      {
        v26 = (_QWORD *)((char *)a2 + (v15 | 0x10));
        if ( v22 )
        {
          CoTaskMemFree(v22);
        }
      }
      else
      {
        v26 = v32 + 16;
        v27 = (void *)*((_QWORD *)v32 + 2);
        if ( v27 )
        {
          LastError = GetLastError();
          CoTaskMemFree(v27);
          SetLastError(LastError);
        }
        *v26 = v22;
        v5 = a2;
      }
      if ( !*v26 )
      {
        Workspace = -2147024882;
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
        v23 = 360LL;
        goto LABEL_19;
      }
      *((_DWORD *)v32 + 2) = v8;
      ++v7;
      ++v13;
      v11 = v38;
      v4 = a3;
      v12 = v35;
    }
    Workspace = -2147483637;
    v23 = 366LL;
  }
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v23,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return (unsigned int)Workspace;
}
