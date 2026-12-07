/*
 * XREFs of ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?IsLinked@DesktopData@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnLink@DesktopData@@AEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall DesktopData::UnlinkIfEscrowedIconsNecessitate(DesktopData *this)
{
  char v2; // cl
  unsigned __int64 v3; // rdi
  int Workspace; // eax
  unsigned int v5; // esi
  __int64 v6; // r9
  unsigned __int64 j; // rdx
  float v8; // xmm1_4
  float v9; // xmm1_4
  unsigned __int64 i; // rdx
  int v12; // eax
  unsigned int v13; // ebx
  struct WorkspaceData *v14; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !DesktopData::IsLinked(this) )
  {
    return 0LL;
  }
  v2 = 0;
  v3 = 0LL;
  while ( !v2 )
  {
    if ( v3 >= *((_QWORD *)this + 5) )
    {
      return 0LL;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v3) == -1 )
    {
      for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
      {
        if ( *(_DWORD *)(*((_QWORD *)this + 7) + 32 * i + 8) == v3 )
        {
LABEL_15:
          v2 = 1;
          break;
        }
        v2 = 0;
      }
    }
    else
    {
      v14 = 0LL;
      Workspace = DesktopData::GetWorkspace(this, v3, &v14);
      v5 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1095LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace);
        return v5;
      }
      v6 = *((_QWORD *)this + 7);
      for ( j = 0LL; j < *((_QWORD *)this + 9); ++j )
      {
        if ( *(_DWORD *)(v6 + 32 * j + 8) == v3 )
        {
          v8 = *(float *)(v6 + 32 * j);
          if ( v8 < 0.0 )
          {
            goto LABEL_15;
          }
          if ( (float)((float)((float)*((int *)v14 + 6) + *((float *)v14 + 8)) - 1.0) < v8 )
          {
            goto LABEL_15;
          }
          v9 = *(float *)(v6 + 32 * j + 4);
          if ( v9 < 0.0 || (float)((float)((float)*((int *)v14 + 7) + *((float *)v14 + 9)) - 1.0) < v9 )
          {
            goto LABEL_15;
          }
        }
      }
      v2 = 0;
    }
    ++v3;
  }
  v12 = DesktopData::UnLink(this);
  v13 = v12;
  if ( v12 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1111LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
