/*
 * XREFs of ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z
 * Callees:
 *     ?FindClosestMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z
 *     ?FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z
 *     ?FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall DesktopIconLayoutMapper::GetMonitorIndexMapForNewDesktop(
        const struct DesktopData *a1,
        const struct DesktopMatchInformation *a2,
        struct MatchingWorkspaceMapping *a3,
        unsigned __int64 a4,
        bool *a5)
{
  char v5; // r13
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  DesktopData *v9; // rax
  bool v10; // zf
  int v11; // ebp
  char v12; // r12
  unsigned __int64 i; // r14
  unsigned __int64 v14; // rsi
  int Workspace; // edi
  const struct MatchingWorkspaceMapping *v16; // r8
  __int64 v17; // r9
  unsigned __int64 j; // rcx
  __int64 v19; // rdx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v23; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int64 v24; // [rsp+38h] [rbp-70h]
  struct DesktopData *v25; // [rsp+40h] [rbp-68h]
  DesktopData *v26; // [rsp+48h] [rbp-60h]
  unsigned __int64 v27; // [rsp+50h] [rbp-58h]
  bool *v28; // [rsp+58h] [rbp-50h]
  struct WorkspaceData *v29; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v5 = 0;
  v25 = a1;
  v6 = 0LL;
  v28 = a5;
  v7 = a4;
  v24 = a4;
  *a5 = 0;
  v9 = (DesktopData *)*((_QWORD *)a2 + 1);
  v10 = *((_BYTE *)a2 + 57) == 0;
  v26 = v9;
  v11 = v10;
  if ( *((_QWORD *)v9 + 5) > a4 )
  {
    v7 = *((_QWORD *)v9 + 5);
  }
  v27 = v7;
LABEL_4:
  v12 = 0;
  for ( i = 0LL; i < v7; ++i )
  {
    v14 = i;
    if ( v11 && (v12 || i >= *((_QWORD *)v9 + 5)) )
    {
      v12 = 1;
      v5 = 1;
      v14 = *((_QWORD *)v9 + 5) - 1LL;
    }
    v29 = 0LL;
    Workspace = DesktopData::GetWorkspace(v9, v14, &v29);
    if ( Workspace < 0 )
    {
      v19 = 169LL;
      goto LABEL_37;
    }
    v23 = 0xFFFFLL;
    if ( !v12 )
    {
      for ( j = 0LL; j < v6; ++j )
      {
        if ( *((_QWORD *)a3 + 3 * j + 1) == v14 )
        {
          goto LABEL_31;
        }
      }
    }
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        Workspace = DesktopIconLayoutMapper::FindExactMatchingMonitor(v29, v25, a3, v6, &v23);
        if ( Workspace < 0 )
        {
          v19 = 180LL;
          goto LABEL_37;
        }
      }
      else
      {
        if ( v11 != 2 )
        {
          goto LABEL_31;
        }
        Workspace = DesktopIconLayoutMapper::FindClosestMatchingMonitor(
                      (const struct WorkspaceData *)(unsigned int)(v11 - 1),
                      v25,
                      a3,
                      v6,
                      &v23);
        if ( Workspace < 0 )
        {
          v19 = 183LL;
LABEL_37:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v19,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
            (const char *)(unsigned int)Workspace);
          return (unsigned int)Workspace;
        }
      }
    }
    else
    {
      Workspace = DesktopIconLayoutMapper::FindPrimaryMonitorMatch(v29, v25, v16, v17, &v23);
      if ( Workspace < 0 )
      {
        v19 = 177LL;
        goto LABEL_37;
      }
    }
    v20 = v23;
    if ( v23 == 0xFFFF )
    {
LABEL_31:
      a4 = v24;
      goto LABEL_32;
    }
    v21 = 3 * v6;
    *((_DWORD *)a3 + 2 * v21 + 4) = 0;
    *((_QWORD *)a3 + v21 + 1) = v14;
    *((_QWORD *)a3 + v21) = v20;
    if ( v12 )
    {
      *((_DWORD *)a3 + 6 * v6 + 4) = (v14 < v20) + 1;
    }
    a4 = v24;
    if ( ++v6 >= v24 )
    {
      goto LABEL_34;
    }
    if ( !v11 )
    {
      v9 = v26;
      v7 = v27;
LABEL_30:
      ++v11;
      goto LABEL_4;
    }
LABEL_32:
    v9 = v26;
    v7 = v27;
  }
  if ( v6 < a4 )
  {
    goto LABEL_30;
  }
LABEL_34:
  *v28 = v5;
  return 0LL;
}
