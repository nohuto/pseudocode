/*
 * XREFs of ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x18001A8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180016930 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18001A25C (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x18012A180 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DesktopDictionary::Validate(
        DesktopDictionary *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int64 v4; // r12
  unsigned __int64 v6; // r15
  unsigned __int64 i; // rbp
  _QWORD *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 result; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rbp
  DesktopData *v16; // rbx
  __int64 v17; // r14
  int Workspace; // eax
  unsigned int v19; // r15d
  __int64 v20; // rdx
  __int64 v21; // [rsp+30h] [rbp-68h]
  struct WorkspaceData *v23; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = 0LL;
  *a4 = 1;
  v6 = a3;
  if ( *((_QWORD *)this + 7) )
  {
    if ( *((_QWORD *)this + 7) > 0x100uLL )
    {
      v11 = FailValidation(L"DesktopDictionary has too many entries in m_desktops", a2, a3, a4);
      v12 = v11;
      if ( v11 >= 0 )
        goto LABEL_12;
      v20 = 53LL;
    }
    else
    {
      *((_BYTE *)this + 17) = 0;
      for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
      {
        v10 = *(_QWORD **)(*((_QWORD *)this + 6) + 8 * i);
        v10[1] = this;
        v11 = (*(__int64 (__fastcall **)(_QWORD *, unsigned __int16 *, unsigned __int64, bool *))(*v10 + 16LL))(
                v10,
                a2,
                v6,
                a4);
        v12 = v11;
        if ( v11 < 0 )
        {
          v20 = 66LL;
          goto LABEL_28;
        }
        if ( !*a4 )
          goto LABEL_11;
      }
      v11 = DesktopDictionary::WriteIconNameTable(this, 0LL, 0LL);
      v12 = v11;
      if ( v11 < 0 )
      {
        v20 = 76LL;
      }
      else
      {
        v11 = (*(__int64 (__fastcall **)(char *, unsigned __int16 *, unsigned __int64, bool *))(*((_QWORD *)this + 1)
                                                                                              + 16LL))(
                (char *)this + 8,
                a2,
                v6,
                a4);
        v12 = v11;
        if ( v11 >= 0 )
        {
          if ( *a4 )
          {
            v14 = *((_QWORD *)this + 3);
            v15 = 0LL;
            v21 = v14;
            *((_BYTE *)this + 17) = 1;
            while ( v15 < *((_QWORD *)this + 7) )
            {
              v16 = *(DesktopData **)(*((_QWORD *)this + 6) + 8 * v15);
              if ( !*((_QWORD *)v16 + 7) )
              {
                v17 = 0LL;
                while ( 1 )
                {
                  if ( v4 >= *((_QWORD *)v16 + 5) )
                  {
                    v6 = a3;
                    v4 = 0LL;
                    v14 = v21;
                    goto LABEL_21;
                  }
                  v23 = 0LL;
                  Workspace = DesktopData::GetWorkspace(v16, v4, &v23);
                  v19 = Workspace;
                  if ( Workspace < 0 )
                    break;
                  v17 += *((_QWORD *)v23 + 9);
                  ++v4;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x144,
                  (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                  (const char *)(unsigned int)Workspace);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x58,
                  (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
                  (const char *)v19);
                v12 = v19;
                goto LABEL_12;
              }
              v17 = *((_QWORD *)v16 + 9);
LABEL_21:
              if ( v17 != v14 )
              {
                v11 = FailValidation(L"DesktopDictionary has a desktop with the wrong number of icons", a2, v6, a4);
                v12 = v11;
                if ( v11 >= 0 )
                  goto LABEL_12;
                v20 = 91LL;
                goto LABEL_28;
              }
              v11 = (*(__int64 (__fastcall **)(DesktopData *, unsigned __int16 *, unsigned __int64, bool *))(*(_QWORD *)v16 + 16LL))(
                      v16,
                      a2,
                      v6,
                      a4);
              v12 = v11;
              if ( v11 < 0 )
              {
                v20 = 93LL;
                goto LABEL_28;
              }
              if ( !*a4 )
                goto LABEL_11;
              v14 = v21;
              ++v15;
            }
          }
          goto LABEL_11;
        }
        v20 = 77LL;
      }
    }
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_12;
  }
LABEL_11:
  v12 = 0;
LABEL_12:
  result = v12;
  *((_BYTE *)this + 17) = 0;
  return result;
}
