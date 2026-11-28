/*
 * XREFs of ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18012BB4C
 * Callers:
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x18012AD9C (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800355A8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x18012B034 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x18012B0B4 (-Create@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z.c)
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18012B0E8 (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x18012B1C0 (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x18012BA64 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z @ 0x18012C5C0 (-_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z.c)
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x180234358 (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1802AA98C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802AAE60 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x180482714 (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 *     ?_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z @ 0x180482934 (-_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelTasks::_LoadAppletTasksFromXml(
        HDSA *this,
        struct IXmlReader *a2,
        const unsigned __int16 *a3)
{
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  char v8; // si
  int CategoryTasks; // r14d
  __int64 v11; // rdx
  int v12; // ebx
  HRESULT v13; // ebx
  __int64 v14; // r12
  int v15; // eax
  int v16; // eax
  CControlPanelTasks *v17; // rcx
  int v18; // eax
  int v19; // ecx
  char v20; // r13
  int v21; // ecx
  int v22; // eax
  int v23; // eax
  int v24; // esi
  int v25; // r12d
  unsigned __int16 *v26; // r15
  __int64 v27; // rdx
  __int64 v28; // rcx
  _QWORD *v29; // r9
  WCHAR *v30; // r8
  int v31; // eax
  CControlPanelTasks *v32; // rcx
  HDSA *v33; // rbx
  CControlPanelTasks *v34; // rcx
  int Element; // eax
  int v36; // eax
  int v37; // eax
  char v38; // cl
  int v39; // eax
  CControlPanelTasks *v40; // rcx
  CControlPanelTasks *v41; // rcx
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  CControlPanelTasks *v47; // rcx
  bool v48; // zf
  int v49; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v50; // [rsp+38h] [rbp-C8h] BYREF
  HDSA *v51; // [rsp+40h] [rbp-C0h]
  HDSA *v52; // [rsp+48h] [rbp-B8h]
  PCWSTR pszSource[2]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD pitem[2]; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v55; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 *v57; // [rsp+90h] [rbp-70h] BYREF
  struct ITaskCondition *v58; // [rsp+98h] [rbp-68h] BYREF
  char v59; // [rsp+A0h] [rbp-60h]
  char v60; // [rsp+A1h] [rbp-5Fh]
  int i; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v62; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD v63[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v64; // [rsp+F8h] [rbp-8h]
  __int128 v65; // [rsp+100h] [rbp+0h] BYREF
  HDSA v66; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v67[13]; // [rsp+118h] [rbp+18h] BYREF
  WCHAR pszOutBuf[520]; // [rsp+180h] [rbp+80h] BYREF

  v51 = this;
  v62 = 0LL;
  v8 = 0;
  if ( !(unsigned int)GUIDFromStringW(a3, &v62) )
    return (unsigned int)-2147467259;
  v33 = this + 13;
  v52 = v33;
  if ( (unsigned int)CDSA_Base<APPLETTASKS>::Search((_DWORD)v33, v5, v6, v7, (__int64)&v62) != -1 )
    return (unsigned int)-2147467259;
  v66 = 0LL;
  `eh vector constructor iterator'(
    v67,
    8uLL,
    0xCuLL,
    (void (*)(void *))CDSA<MENUIDMAP>::`default constructor closure',
    (void (*)(void *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
  v65 = v62;
  v49 = 2560;
  v26 = (unsigned __int16 *)CoTaskMemAlloc(0x1400uLL);
  v50 = v26;
  while ( 1 )
  {
    Element = CPL_MoveToNextElement(a2, L"task");
    if ( Element >= 0 )
      break;
    if ( (int)CControlPanelTasks::_ReachedCategoryOrEndElement(v32, a2, L"application") >= 0 )
      goto LABEL_69;
  }
  if ( !Element )
  {
    while ( 1 )
    {
      if ( v26 )
        *v26 = 0;
      if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
              a2,
              L"id",
              0LL) )
      {
        pszSource[0] = 0LL;
        v36 = ((__int64 (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, pszSource, 0LL);
        if ( v36 >= 0 )
          break;
      }
LABEL_66:
      while ( 1 )
      {
        v31 = CPL_MoveToNextElement(a2, L"task");
        if ( v31 >= 0 )
          break;
        if ( (int)CControlPanelTasks::_ReachedCategoryOrEndElement(v32, a2, L"application") >= 0 )
          goto LABEL_68;
      }
      if ( v31 )
      {
LABEL_68:
        v33 = v52;
        goto LABEL_69;
      }
    }
    if ( !v66 )
    {
      if ( CDSA_Base<TASKWITHOVERRIDE>::Create(&v66) )
        goto LABEL_83;
      v36 = -2147024882;
    }
    if ( v36 < 0 )
      goto LABEL_66;
LABEL_83:
    memset_0(pitem, 0, 0x60uLL);
    if ( !(unsigned int)GUIDFromStringW(pszSource[0], pitem) )
      goto LABEL_65;
    LODWORD(v14) = 0;
    v12 = 0;
    if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
            a2,
            L"needsElevation",
            0LL) )
    {
      v12 = ((__int64 (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, pszSource, 0LL);
      v37 = CompareStringOrdinal(pszSource[0], -1, L"true", -1, 1);
      v38 = v60;
      if ( v37 == 2 )
        v38 = 1;
      v60 = v38;
    }
    v20 = 0;
    if ( v12 < 0 )
      goto LABEL_65;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v20 )
          goto LABEL_36;
        v21 = 0;
        v22 = 0;
        for ( i = 0; ; v22 = i )
        {
          if ( v22 == 1 )
            goto LABEL_18;
          if ( v22 == 15 )
            break;
          v23 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &i);
          v21 = v23;
          if ( v23 < 0 )
            goto LABEL_35;
          if ( v23 )
            break;
        }
        if ( v21 )
        {
LABEL_35:
          if ( v12 >= 0 )
          {
LABEL_36:
            if ( v55
              && v57
              && *(_WORD *)v55
              && *v57
              && (!v26 || !*v26 || (int)_AllocString<CTCoAllocPolicy>((__int64)v55, v11, v26, &pv) >= 0) )
            {
              pitem[1] = v62;
              if ( DSA_InsertItem(*v51, 0x7FFFFFFF, pitem) != -1 )
              {
                v63[1] = 0LL;
                v64 = 0LL;
                v63[0] = pitem[0];
                if ( (int)CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v66, v63) >= 0 )
                  goto LABEL_66;
              }
              CoTaskMemFree(pv);
            }
          }
LABEL_65:
          SafeRelease<IUpdatableItemSet>((__int64 *)&v58);
          CoTaskMemFree(v55);
          CoTaskMemFree(v57);
          goto LABEL_66;
        }
LABEL_18:
        i = 0;
        if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &i) >= 0 && i == 15 )
          v8 = 1;
        v12 = ((__int64 (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetLocalName)(
                a2,
                pszSource,
                0LL);
        if ( v12 < 0 )
        {
LABEL_129:
          v8 = 0;
          goto LABEL_65;
        }
        if ( CompareStringOrdinal(pszSource[0], -1, L"task", -1, 1) != 2 )
          break;
        if ( !v8 )
        {
          v12 = -2147467259;
          v8 = 0;
          goto LABEL_34;
        }
        v20 = 1;
LABEL_95:
        v8 = 0;
      }
      if ( CompareStringOrdinal(pszSource[0], -1, L"name", -1, 1) == 2 && !v8 )
      {
        v8 = 0;
        if ( (int)CControlPanelTasks::_GetElementText(v17, a2, pszSource) < 0 )
          goto LABEL_65;
        memset_0(pszOutBuf, 0, 0xF0uLL);
        if ( SHLoadIndirectString(pszSource[0], pszOutBuf, 0x78u, 0LL) < 0 )
          goto LABEL_65;
        v29 = &v55;
        v30 = pszOutBuf;
LABEL_64:
        if ( (int)_AllocString<CTCoAllocPolicy>(v28, v27, v30, v29) < 0 )
          goto LABEL_65;
        v39 = CPL_MoveToNextElement(a2, 0LL);
LABEL_126:
        v12 = v39;
        goto LABEL_34;
      }
      if ( CompareStringOrdinal(pszSource[0], -1, L"keywords", -1, 1) == 2 && (v18 = 0, !v8) && v26 )
      {
        v8 = 0;
        v19 = 0;
        i = 0;
        do
        {
          if ( v18 == 3 )
            goto LABEL_4;
          if ( v18 == 4 )
            break;
          if ( v18 == 15 )
            break;
          v19 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &i);
          v18 = i;
        }
        while ( !v19 );
        if ( v19 )
        {
LABEL_33:
          v12 = -2147467259;
          goto LABEL_34;
        }
LABEL_4:
        if ( v18 == 15 )
          goto LABEL_33;
        v12 = ((__int64 (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, pszSource, 0LL);
        if ( v12 >= 0 )
        {
          v13 = SHLoadIndirectString(pszSource[0], &v26[(int)v14], v49 - v14, 0LL);
          if ( v13 < 0 )
          {
            while ( ResultFromKnownLastError() == -2147024774 )
            {
              v13 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(v40, &v50, &v49);
              v26 = v50;
              if ( v13 >= 0 )
              {
                v13 = SHLoadIndirectString(pszSource[0], &v50[(int)v14], v49 - v14, 0LL);
                if ( v13 >= 0 )
                  break;
              }
            }
            v8 = 0;
            if ( v13 < 0 )
              goto LABEL_65;
          }
          else
          {
            v8 = 0;
          }
          v14 = -1LL;
          do
            ++v14;
          while ( v26[v14] );
          if ( (int)v14 > 0 && v26[(int)v14 - 1] != 59 )
          {
            v24 = v14 + 1;
            v25 = v49;
            if ( v49 < v24 )
            {
              v13 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer((CControlPanelTasks *)0x3B, &v50, &v49);
              v26 = v50;
              v25 = v49;
            }
            if ( v13 < 0 || (int)StringCchCatW(v26, v25, L";") < 0 )
              goto LABEL_129;
            LODWORD(v14) = v24;
            v8 = 0;
          }
          v12 = 0;
          v15 = 0;
          for ( i = 0; ; v15 = i )
          {
            if ( v15 == 1 || v15 == 15 )
              goto LABEL_34;
            v16 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &i);
            v12 = v16;
            if ( v16 < 0 )
              break;
            if ( v16 )
              goto LABEL_34;
          }
          v12 = 1;
        }
LABEL_34:
        if ( v12 < 0 )
          goto LABEL_35;
      }
      else
      {
        if ( CompareStringOrdinal(pszSource[0], -1, L"command", -1, 1) == 2 && !v8 )
        {
          v8 = 0;
          if ( (int)CControlPanelTasks::_GetElementText(v41, a2, pszSource) < 0 )
            goto LABEL_65;
          v42 = lstrlenW(L"%windir%\\system32\\msdt.exe");
          if ( CompareStringOrdinal(pszSource[0], v42, L"%windir%\\system32\\msdt.exe", v42, 1) == 2 )
          {
            v30 = L"%SystemRoot%\\explorer.exe ms-settings:troubleshoot";
            pszSource[0] = L"%SystemRoot%\\explorer.exe ms-settings:troubleshoot";
            v60 = 0;
          }
          else
          {
            v30 = (WCHAR *)pszSource[0];
          }
          v29 = &v57;
          goto LABEL_64;
        }
        if ( CompareStringOrdinal(pszSource[0], -1, L"controlpanel", -1, 1) == 2 )
        {
          v8 = 0;
          if ( !v57 || !*v57 )
          {
            v12 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                    a2,
                    L"name",
                    0LL);
            if ( !v12 )
            {
              if ( ((int (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, pszSource, 0LL) < 0
                || (int)_AllocString<CTCoAllocPolicy>(v44, v43, pszSource[0], &v57) < 0 )
              {
                goto LABEL_65;
              }
              v59 = 1;
              v12 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                      a2,
                      L"page",
                      0LL);
              if ( !v12 )
              {
                if ( ((int (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetValue)(
                       a2,
                       pszSource,
                       0LL) < 0 )
                  goto LABEL_65;
                memset_0(pszOutBuf, 0, sizeof(pszOutBuf));
                if ( (int)StringCchCopyW(pszOutBuf, 0x208uLL, v57) < 0
                  || (int)StringCchCatW(pszOutBuf, 520LL, L"\\") < 0
                  || (int)StringCchCatW(pszOutBuf, 520LL, (unsigned __int16 *)pszSource[0]) < 0 )
                {
                  goto LABEL_65;
                }
                CoTaskMemFree(v57);
                v39 = _AllocString<CTCoAllocPolicy>(v46, v45, pszOutBuf, &v57);
                goto LABEL_126;
              }
            }
            goto LABEL_34;
          }
        }
        else
        {
          if ( CompareStringOrdinal(pszSource[0], -1, L"conditions", -1, 1) != 2 )
            goto LABEL_95;
          v48 = v8 == 0;
          v8 = 0;
          if ( v48 )
          {
            v39 = CControlPanelTasks::_LoadTaskCondition(v47, a2, &v58);
            goto LABEL_126;
          }
        }
      }
    }
  }
LABEL_69:
  CategoryTasks = CControlPanelTasks::_LoadCategoryTasks(v32, a2, L"application", v67);
  if ( CategoryTasks < 0 )
    goto LABEL_133;
  if ( DSA_InsertItem(*v33, 0x7FFFFFFF, &v65) == -1 )
  {
    CategoryTasks = -2147024882;
LABEL_133:
    CControlPanelTasks::_APPLETTASKS_Destroy(v34, (struct APPLETTASKS *)&v65);
    goto LABEL_72;
  }
  CategoryTasks = 0;
  v66 = 0LL;
  memset_0(v67, 0, 0x60uLL);
LABEL_72:
  if ( v26 )
    CoTaskMemFree(v26);
  `eh vector destructor iterator'(
    v67,
    8uLL,
    0xCuLL,
    (void (*)(void *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
  return (unsigned int)CategoryTasks;
}
