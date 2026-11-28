/*
 * XREFs of ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x180016B50
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180014C90 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x1801664A4 (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x18059A680 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x18059A8B4 (-LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180016930 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetWorkspaceUtilizationInfo(
        DesktopData *this,
        bool *a2,
        bool *a3,
        unsigned __int64 *a4,
        bool *a5)
{
  DesktopData *v8; // r9
  bool v9; // bl
  bool v10; // r13
  unsigned __int64 v11; // rax
  unsigned __int64 i; // r12
  __int64 v13; // rax
  struct WorkspaceData *v14; // rcx
  int Workspace; // eax
  unsigned int v16; // esi
  bool v18; // [rsp+20h] [rbp-78h]
  unsigned __int64 v19; // [rsp+28h] [rbp-70h]
  struct WorkspaceData *v21; // [rsp+38h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v8 = this;
  if ( a2 || a3 || a4 || a5 )
  {
    v18 = 0;
    v9 = 0;
    v19 = 0LL;
    v10 = 0;
    v11 = 0LL;
    if ( a2 )
      *a2 = 0;
    if ( a3 )
      *a3 = 0;
    if ( a4 )
      *a4 = 0LL;
    if ( a5 )
      *a5 = 0;
    for ( i = 0LL; ; ++i )
    {
      if ( i >= *((_QWORD *)v8 + 5) )
      {
        if ( a2 )
          *a2 = v9;
        if ( a3 )
          *a3 = v10;
        if ( a4 )
          *a4 = v11;
        if ( a5 )
          *a5 = v18;
        return 0LL;
      }
      v13 = *((_QWORD *)v8 + 4);
      v21 = 0LL;
      v14 = *(struct WorkspaceData **)(v13 + 8 * i);
      v21 = v14;
      if ( *((_DWORD *)v14 + 14) || *((_DWORD *)v14 + 15) )
        v18 = 1;
      Workspace = DesktopData::GetWorkspace(v8, i, &v21);
      v16 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x111,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace);
        return v16;
      }
      if ( !*((_QWORD *)v21 + 9) )
      {
        if ( (*((_BYTE *)v21 + 40) & 1) != 0 )
        {
          v9 = 1;
        }
        else if ( (*((_BYTE *)v21 + 40) & 1) == 0 )
        {
          v11 = v19;
          v10 = 1;
          goto LABEL_21;
        }
      }
      v11 = ++v19;
      if ( v10 )
        v9 = 1;
LABEL_21:
      v8 = this;
    }
  }
  return 0LL;
}
