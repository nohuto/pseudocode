/*
 * XREFs of ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall DesktopData::SetGutters(DesktopData *this, const struct GridWorkspace *a2, unsigned __int64 a3)
{
  unsigned __int64 i; // rbx
  int Workspace; // eax
  unsigned int v9; // edi
  __int64 v10; // rax
  struct WorkspaceData *v11; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a3 == *((_QWORD *)this + 5) )
  {
    for ( i = 0LL; i < a3; ++i )
    {
      v11 = 0LL;
      Workspace = DesktopData::GetWorkspace(this, i, &v11);
      v9 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          638LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace);
        return v9;
      }
      v10 = 5 * i;
      *((_QWORD *)v11 + 4) = *(_QWORD *)((char *)a2 + 4 * v10 + 8);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      634LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
