/*
 * XREFs of ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18001A4F4
 * Callers:
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x180010D60 (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18001A25C (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1801E56D0 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x18059A438 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x18059A680 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180016930 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x1800953B0 (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::GetIcons(DesktopData *this, struct IconGridItem *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  struct IconGridItem *v4; // r14
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rbp
  int Workspace; // ebx
  const char *v9; // r9
  struct WorkspaceData *v10; // rax
  size_t v11; // rdx
  size_t v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rdi
  void *v15; // rdx
  __int64 v16; // rcx
  char *v17; // rax
  size_t v18; // rbx
  size_t v19; // r14
  char *v20; // rax
  char *v21; // rsi
  __int64 v22; // rdx
  unsigned __int64 i; // rbx
  _QWORD *v25; // rdi
  void *v26; // r14
  DWORD LastError; // ebx
  int v28; // eax
  unsigned int v29; // edi
  char *v31; // [rsp+28h] [rbp-80h]
  void *Src; // [rsp+38h] [rbp-70h]
  size_t v34; // [rsp+40h] [rbp-68h]
  __int64 v35; // [rsp+48h] [rbp-60h]
  char v36; // [rsp+50h] [rbp-58h] BYREF
  struct WorkspaceData *v37; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v3 = a3;
  v4 = a2;
  if ( *((_QWORD *)this + 7) )
  {
    for ( i = 0LL; i < v3; ++i )
    {
      v28 = IconGridItem::CloneFields(
              (struct IconGridItem *)((char *)v4 + 32 * i),
              (const struct IconGridItem *)(32 * i + *((_QWORD *)this + 7)));
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x152,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v28);
        return v29;
      }
      v3 = a3;
    }
    return 0LL;
  }
  v6 = 0LL;
  v7 = 0LL;
LABEL_3:
  if ( v7 >= *((_QWORD *)this + 5) )
    return 0LL;
  v37 = 0LL;
  Workspace = DesktopData::GetWorkspace(this, v7, &v37);
  if ( Workspace < 0 )
  {
    v22 = 347LL;
  }
  else
  {
    v35 = 32 * v6;
    v10 = v37;
    v11 = *((_QWORD *)v37 + 9);
    v34 = v11;
    v12 = 0LL;
    while ( 1 )
    {
      if ( v12 >= v11 )
      {
        qsort((char *)v4 + v35, v11, 0x20uLL, lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
        ++v7;
        goto LABEL_3;
      }
      if ( v12 >= *((_QWORD *)v10 + 9) )
      {
        Workspace = -2147024809;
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
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC1,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)0x80070057LL);
        v22 = 355LL;
        goto LABEL_19;
      }
      if ( v6 >= v3 )
        break;
      v13 = *(_QWORD *)(*((_QWORD *)v10 + 8) + 8 * v12);
      v14 = 32 * v6;
      v31 = (char *)v4 + 32 * v6;
      *(_QWORD *)v31 = *(_QWORD *)(v13 + 8);
      *((_DWORD *)v31 + 2) = *(_DWORD *)(v13 + 16);
      *((_DWORD *)v31 + 6) = *(_DWORD *)(v13 + 32);
      v15 = *(void **)(v13 + 24);
      Src = v15;
      if ( !v15 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xF72,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v9);
      v16 = 0x7FFFFFFFLL;
      v17 = (char *)v15;
      do
      {
        if ( !*(_WORD *)v17 )
          break;
        v17 += 2;
        --v16;
      }
      while ( v16 );
      v18 = 2 * ((v17 - (_BYTE *)v15) >> 1);
      v19 = v18 + 2;
      v20 = (char *)CoTaskMemAlloc(v18 + 2);
      v21 = v20;
      if ( v20 )
      {
        if ( v18 )
        {
          if ( v19 < v18 )
          {
            memset_0(v20, 0, v19);
            *(_DWORD *)_o__errno() = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v20, Src, v18);
          }
        }
        *(_WORD *)&v21[v18] = 0;
      }
      v4 = a2;
      if ( (char *)a2 + (v14 | 0x10) == &v36 )
      {
        v25 = (_QWORD *)((char *)a2 + (v14 | 0x10));
        if ( v21 )
          CoTaskMemFree(v21);
      }
      else
      {
        v25 = v31 + 16;
        v26 = (void *)*((_QWORD *)v31 + 2);
        if ( v26 )
        {
          LastError = GetLastError();
          CoTaskMemFree(v26);
          SetLastError(LastError);
        }
        *v25 = v21;
        v4 = a2;
      }
      if ( !*v25 )
      {
        Workspace = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x21,
          (int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
          (const char *)0x8007000ELL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4F,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
          (const char *)0x8007000ELL);
        v22 = 360LL;
        goto LABEL_19;
      }
      *((_DWORD *)v31 + 2) = v7;
      ++v6;
      ++v12;
      v10 = v37;
      v3 = a3;
      v11 = v34;
    }
    Workspace = -2147483637;
    v22 = 366LL;
  }
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return (unsigned int)Workspace;
}
