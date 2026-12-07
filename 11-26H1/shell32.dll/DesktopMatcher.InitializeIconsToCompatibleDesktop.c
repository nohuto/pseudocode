/*
 * XREFs of ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z
 *     ?IsLinked@DesktopData@@QEBA_NXZ
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopMatcher::InitializeIconsToCompatibleDesktop(
        struct DesktopDictionary *a1,
        struct DesktopData *a2,
        __int64 a3,
        const struct DesktopData *a4,
        bool *a5,
        bool *a6)
{
  DesktopData *v6; // rsi
  __int64 v8; // rdi
  unsigned __int64 i; // rbx
  int Workspace; // eax
  unsigned int v11; // r15d
  int v12; // r12d
  int j; // r13d
  int v14; // r15d
  char v15; // di
  unsigned __int64 k; // rbx
  __int64 v17; // rdx
  int Compatibility; // eax
  unsigned int v19; // esi
  int v20; // edx
  void *v22; // rcx
  int v23; // edx
  int v24; // eax
  unsigned int v25; // ebx
  bool *v26; // r15
  void *v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  int IsDesktopLinkTarget; // eax
  int v31; // eax
  bool v32; // [rsp+30h] [rbp-69h] BYREF
  char v33; // [rsp+31h] [rbp-68h]
  bool *v34; // [rsp+38h] [rbp-61h]
  bool *v35; // [rsp+40h] [rbp-59h]
  struct WorkspaceData *v36; // [rsp+48h] [rbp-51h] BYREF
  DesktopDictionary *v37; // [rsp+50h] [rbp-49h] BYREF
  DesktopData *v38; // [rsp+58h] [rbp-41h]
  __int64 v39; // [rsp+60h] [rbp-39h]
  __int64 v40; // [rsp+68h] [rbp-31h]
  void *lpMem[2]; // [rsp+70h] [rbp-29h]
  __int64 v42; // [rsp+80h] [rbp-19h]
  bool v43; // [rsp+88h] [rbp-11h]
  char v44; // [rsp+89h] [rbp-10h]
  __int64 v45; // [rsp+90h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  v33 = a3;
  v6 = a2;
  v35 = a5;
  v34 = a6;
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( a6 )
  {
    *a6 = 0;
  }
  if ( *((_QWORD *)a2 + 7) )
  {
    v8 = *((_QWORD *)a2 + 9);
  }
  else
  {
    v8 = 0LL;
    for ( i = 0LL; i < *((_QWORD *)v6 + 5); ++i )
    {
      v36 = 0LL;
      Workspace = DesktopData::GetWorkspace(v6, i, &v36);
      v11 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          324LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          256LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)v11);
        return v11;
      }
      v8 += *((_QWORD *)v36 + 9);
    }
  }
  v37 = a1;
  v38 = v6;
  v39 = 100LL;
  v40 = 16LL;
  *(_OWORD *)lpMem = 0LL;
  v42 = 0LL;
  v44 = 1;
  v45 = 0LL;
  v43 = v8 != 0;
  v12 = 4;
LABEL_12:
  if ( v12 < 0 )
  {
    LODWORD(v39) = 0;
  }
  else
  {
    for ( j = 0; ; ++j )
    {
      if ( j > 4 )
      {
        --v12;
        goto LABEL_12;
      }
      HIDWORD(v39) = j;
      v44 = 1;
      v14 = 0;
LABEL_16:
      if ( v14 < 2 )
      {
        break;
      }
    }
    LODWORD(v36) = 0;
    v15 = 0;
    for ( k = 0LL; k < *((_QWORD *)a1 + 7); ++k )
    {
      v17 = *(_QWORD *)(*((_QWORD *)a1 + 6) + 8 * k);
      if ( (DesktopData *)v17 != v6 && !*(_BYTE *)(v17 + 100) )
      {
        v32 = 0;
        Compatibility = DesktopMatcher::GetCompatibility(
                          (struct DesktopMatchInformation *)&v37,
                          (struct DesktopData **)v17,
                          a3,
                          (enum IconLayoutCompatibility *)&v36,
                          &v32);
        v19 = Compatibility;
        if ( Compatibility < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            344LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
            (const char *)(unsigned int)Compatibility);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            228LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
            (const char *)v19);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            267LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
            (const char *)v19);
          v22 = lpMem[1];
          lpMem[1] = 0LL;
          if ( v22 )
          {
            CZeroInitNew::operator delete(v22);
          }
          return v19;
        }
        v15 |= v32;
        v6 = v38;
      }
    }
    v20 = v39;
    if ( v15 )
    {
      if ( v39 == 3 )
      {
        v20 = 4;
        LODWORD(v39) = 4;
      }
      if ( v20 == 3 && v44 )
      {
        v20 = 4;
        LODWORD(v39) = 4;
      }
    }
    if ( !v15 || v20 != v12 )
    {
      v44 = 0;
      ++v14;
      goto LABEL_16;
    }
  }
  if ( v43 )
  {
    if ( !DesktopData::IsLinked(v6) && !*((_BYTE *)v6 + 84) )
    {
      if ( v23 > 2 )
      {
        v32 = 0;
        IsDesktopLinkTarget = DesktopDictionary::IsDesktopLinkTarget(v37, (const struct DesktopData **)v6, &v32);
        v25 = IsDesktopLinkTarget;
        if ( IsDesktopLinkTarget < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            281LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
            (const char *)(unsigned int)IsDesktopLinkTarget);
          v29 = lpMem[1];
          lpMem[1] = 0LL;
          if ( v29 )
          {
            CZeroInitNew::operator delete(v29);
          }
          return v25;
        }
        if ( v32 )
        {
          if ( v34 )
          {
            *v34 = 1;
          }
          goto LABEL_49;
        }
        LODWORD(v39) = 5;
      }
      else
      {
        LODWORD(v39) = 7;
      }
      v24 = DesktopCopier::CopyDesktop(&v37);
      v25 = v24;
      if ( v24 >= 0 )
      {
        v26 = v35;
        if ( v35 )
        {
          *v26 = DesktopData::IsLinked(v38);
        }
        goto LABEL_49;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        303LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)v24);
      v28 = lpMem[1];
      lpMem[1] = 0LL;
      if ( v28 )
      {
LABEL_55:
        CZeroInitNew::operator delete(v28);
        return v25;
      }
      return v25;
    }
  }
  else
  {
    v31 = DesktopCopier::CopyDesktop(&v37);
    v25 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        314LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)v31);
      v28 = lpMem[1];
      lpMem[1] = 0LL;
      if ( v28 )
      {
        goto LABEL_55;
      }
      return v25;
    }
  }
LABEL_49:
  if ( v33 )
  {
    DesktopMatchInformation::LogPossibleDesktopMatch((DesktopMatchInformation *)&v37);
  }
  v27 = lpMem[1];
  lpMem[1] = 0LL;
  if ( v27 )
  {
    CZeroInitNew::operator delete(v27);
  }
  return 0LL;
}
