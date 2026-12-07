/*
 * XREFs of ?FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z
 * Callers:
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall DesktopIconLayoutMapper::FindPrimaryMonitorMatch(
        const struct WorkspaceData *a1,
        const struct DesktopData *a2,
        const struct MatchingWorkspaceMapping *a3,
        __int64 a4,
        unsigned __int64 *a5)
{
  unsigned __int64 v6; // rsi
  unsigned __int64 i; // rbx
  int Workspace; // eax
  unsigned int v9; // edi
  unsigned __int64 v10; // rax
  struct WorkspaceData *v12; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0xFFFFLL;
  if ( (*((_BYTE *)a1 + 40) & 1) != 0 )
  {
    for ( i = 0LL; i < *((_QWORD *)a2 + 5); ++i )
    {
      v12 = 0LL;
      Workspace = DesktopData::GetWorkspace(a2, i, &v12);
      v9 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          52LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
          (const char *)(unsigned int)Workspace);
        return v9;
      }
      v10 = i;
      if ( (*((_DWORD *)v12 + 10) & 1) == 0 )
      {
        v10 = v6;
      }
      v6 = v10;
    }
  }
  *a5 = v6;
  return 0LL;
}
