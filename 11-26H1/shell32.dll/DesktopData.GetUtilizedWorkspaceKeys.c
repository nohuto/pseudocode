/*
 * XREFs of ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall DesktopData::GetUtilizedWorkspaceKeys(
        DesktopData *this,
        struct GridWorkspace *a2,
        WorkspaceData *a3)
{
  int WorkspaceUtilizationInfo; // ebx
  unsigned __int64 v7; // rsi
  unsigned __int64 i; // rbx
  int Workspace; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // rdx
  WorkspaceData *v15; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v15 = 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(this, 0LL, 0LL, (unsigned __int64 *)&v15, 0LL);
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v14 = 757LL;
  }
  else
  {
    if ( v15 == a3 )
    {
      v7 = 0LL;
      for ( i = 0LL; ; ++i )
      {
        if ( i >= *((_QWORD *)this + 5) )
        {
          return 0LL;
        }
        v15 = 0LL;
        Workspace = DesktopData::GetWorkspace(this, i, &v15);
        v10 = Workspace;
        if ( Workspace < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            763LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)Workspace);
          return v10;
        }
        if ( !WorkspaceData::IsIgnorable(v15) )
        {
          if ( v7 >= (unsigned __int64)a3 )
          {
            WorkspaceUtilizationInfo = -2147483637;
            v14 = 766LL;
            goto LABEL_12;
          }
          v12 = 5 * v7;
          *(_QWORD *)((char *)a2 + 4 * v12) = *(_QWORD *)(v11 + 24);
          ++v7;
          *(_QWORD *)((char *)a2 + 4 * v12 + 8) = *(_QWORD *)(v11 + 32);
          *((_DWORD *)a2 + v12 + 4) = *(_DWORD *)(v11 + 40);
        }
      }
    }
    WorkspaceUtilizationInfo = -2147024809;
    v14 = 758LL;
  }
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)WorkspaceUtilizationInfo);
  return (unsigned int)WorkspaceUtilizationInfo;
}
