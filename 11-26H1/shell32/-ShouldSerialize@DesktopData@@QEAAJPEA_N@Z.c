/*
 * XREFs of ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x18000EBF0
 * Callers:
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x18000EA04 (-RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18000EABC (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180014C90 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z @ 0x180019658 (-ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180016930 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::ShouldSerialize(DesktopData *this, bool *a2)
{
  char v4; // di
  char v5; // r14
  char v6; // r15
  unsigned __int64 v7; // rbp
  bool v8; // r12
  __int64 v9; // rax
  struct WorkspaceData *v10; // rcx
  int Workspace; // eax
  unsigned int v12; // esi
  __int64 v13; // rsi
  unsigned __int64 i; // rbp
  int v15; // eax
  unsigned int v16; // r14d
  bool v17; // al
  struct WorkspaceData *v19; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0LL;
  *a2 = 0;
  v8 = *((_BYTE *)this + 84) == 0;
  while ( v7 < *((_QWORD *)this + 5) )
  {
    v9 = *((_QWORD *)this + 4);
    v19 = 0LL;
    v10 = *(struct WorkspaceData **)(v9 + 8 * v7);
    v19 = v10;
    if ( *((_DWORD *)v10 + 14) || *((_DWORD *)v10 + 15) )
      v6 = 1;
    Workspace = DesktopData::GetWorkspace(this, v7, &v19);
    v12 = Workspace;
    if ( Workspace < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x111,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Workspace,
        (int)v19);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x474,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v12,
        (int)v19);
      return v12;
    }
    if ( !*((_QWORD *)v19 + 9) )
    {
      if ( (*((_BYTE *)v19 + 40) & 1) != 0 )
      {
        v4 = 1;
      }
      else if ( (*((_BYTE *)v19 + 40) & 1) == 0 )
      {
        v5 = 1;
        goto LABEL_12;
      }
    }
    if ( v5 )
      v4 = 1;
LABEL_12:
    ++v7;
  }
  if ( *((_BYTE *)this + 84) )
  {
    v17 = v8;
    if ( v4 )
      v17 = 1;
  }
  else
  {
    if ( *((_QWORD *)this + 7) )
    {
      v13 = *((_QWORD *)this + 9);
    }
    else
    {
      v13 = 0LL;
      for ( i = 0LL; i < *((_QWORD *)this + 5); ++i )
      {
        v19 = 0LL;
        v15 = DesktopData::GetWorkspace(this, i, &v19);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x144,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v15,
            (int)v19);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x479,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)v16,
            (int)v19);
          return v16;
        }
        v13 += *((_QWORD *)v19 + 9);
      }
    }
    if ( !*((_QWORD *)this + 11) || *((DesktopData **)this + 11) == this || v4 )
      v17 = v13 != 0;
    else
      v17 = v6 != 0 && v13 != 0;
  }
  *a2 = v17;
  return 0LL;
}
