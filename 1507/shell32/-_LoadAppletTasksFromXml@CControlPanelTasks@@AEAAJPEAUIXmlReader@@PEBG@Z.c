/*
 * XREFs of ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180108CD0
 * Callers:
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x180108A90 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18002EA40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x180031D88 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800DB470 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180107718 (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x18010816C (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z @ 0x180108934 (-_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z.c)
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x1801089E4 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x180109C58 (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x180109CCC (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x18010A9A8 (-Create@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x18010AADC (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z @ 0x18040C0F0 (-_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadAppletTasksFromXml(
        HDSA *this,
        struct IXmlReader *a2,
        const unsigned __int16 *a3)
{
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  HDSA *v8; // r14
  int v9; // r15d
  unsigned __int16 *v10; // r12
  CControlPanelTasks *v11; // rcx
  int i; // edi
  bool v13; // sf
  __int64 v14; // rbx
  int Element; // r14d
  char v16; // al
  int v17; // eax
  bool v18; // si
  int v19; // ecx
  __int64 v20; // rdi
  HRESULT v21; // esi
  int v22; // eax
  int v23; // eax
  CControlPanelTasks *v24; // rcx
  char *v25; // rsi
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // r14
  void *v28; // rax
  int v29; // r15d
  struct IXmlReaderVtbl *lpVtbl; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned __int64 v33; // r9
  int v34; // eax
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rdi
  void *v37; // rax
  int v38; // eax
  int v39; // eax
  int v40; // ecx
  unsigned __int64 v41; // rdi
  unsigned __int64 v42; // rsi
  void *v43; // rax
  int v44; // r14d
  int v45; // eax
  int v46; // eax
  char *v47; // rsi
  unsigned __int64 v48; // rdi
  unsigned __int64 v49; // r14
  void *v50; // rax
  int v51; // r15d
  bool v52; // zf
  CControlPanelTasks *v53; // rcx
  int v54; // ecx
  _QWORD *v55; // rdx
  int v57; // esi
  CControlPanelTasks *v58; // rcx
  int v59; // eax
  HRESULT v60; // eax
  int v61; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  char v63; // [rsp+40h] [rbp-C0h]
  int v64; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 *v65; // [rsp+48h] [rbp-B8h] BYREF
  HDSA *v66; // [rsp+50h] [rbp-B0h]
  HDSA *v67; // [rsp+58h] [rbp-A8h]
  LPCWCH lpString1[2]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD pitem[2]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v70; // [rsp+90h] [rbp-70h]
  LPVOID v71; // [rsp+98h] [rbp-68h]
  LPVOID pv; // [rsp+A0h] [rbp-60h] BYREF
  struct ITaskCondition *v73; // [rsp+A8h] [rbp-58h] BYREF
  char v74; // [rsp+B0h] [rbp-50h]
  char v75; // [rsp+B1h] [rbp-4Fh]
  LPCWCH lpString2; // [rsp+D0h] [rbp-30h] BYREF
  int v77; // [rsp+D8h] [rbp-28h] BYREF
  int v78; // [rsp+DCh] [rbp-24h] BYREF
  BOOL SecuritySet[4]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v80; // [rsp+F0h] [rbp-10h] BYREF
  HDSA hdsa; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v82[13]; // [rsp+108h] [rbp+8h] BYREF
  _OWORD v83[3]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR pszOutBuf[120]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR v85[520]; // [rsp+290h] [rbp+190h] BYREF

  v67 = this;
  if ( !(unsigned int)GUIDFromStringW(a3, SecuritySet) )
    return 2147500037LL;
  v8 = this + 13;
  v66 = this + 13;
  if ( (unsigned int)CDSA_Base<APPLETTASKS>::Search((int)this + 104, v5, v6, v7, (__int64)SecuritySet) != -1 )
    return 2147500037LL;
  hdsa = 0LL;
  `vector constructor iterator'(
    (char *)v82,
    8LL,
    12,
    (void (__fastcall *)(char *))CDSA<MENUIDMAP>::`default constructor closure');
  v9 = 2560;
  v64 = 2560;
  v80 = *(_OWORD *)SecuritySet;
  v10 = (unsigned __int16 *)CoTaskMemAlloc(0x1400uLL);
  v65 = v10;
  for ( i = CPL_MoveToNextElement(a2, L"task"); i < 0; i = CPL_MoveToNextElement(a2, L"task") )
  {
    if ( (int)CControlPanelTasks::_ReachedCategoryOrEndElement(v11, a2, L"application") >= 0 )
      goto LABEL_141;
  }
  v13 = i < 0;
  if ( i )
    goto LABEL_181;
  do
  {
    if ( v10 )
      *v10 = 0;
    LODWORD(v14) = 0;
    if ( ((unsigned int (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
           a2,
           L"id",
           0LL)
      || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString1, 0LL) < 0
      || !hdsa && !(unsigned int)CDSA_Base<TASKWITHOVERRIDE>::Create(&hdsa) )
    {
      goto LABEL_84;
    }
    memset_0(pitem, 0, 0x60uLL);
    if ( (unsigned int)GUIDFromStringW(lpString1[0], pitem) )
    {
      Element = 0;
      if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
              a2,
              L"needsElevation",
              0LL) )
      {
        Element = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                    a2,
                    lpString1,
                    0LL);
        if ( CompareStringOrdinal(lpString1[0], -1, L"true", -1, 1) == 2 )
          v75 = 1;
      }
    }
    else
    {
      Element = -2147467259;
    }
    v16 = 0;
    v63 = 0;
    if ( Element < 0 )
      goto LABEL_177;
    while ( !v16 )
    {
      v17 = 0;
      v77 = 0;
      while ( v17 != 1 && v17 != 15 )
      {
        if ( ((unsigned int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v77) )
          goto LABEL_69;
        v17 = v77;
      }
      v18 = ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v78) >= 0 && v78 == 15;
      Element = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
                  a2,
                  lpString1,
                  0LL);
      if ( Element < 0 )
        goto LABEL_177;
      if ( CompareStringOrdinal(lpString1[0], -1, L"task", -1, 1) == 2 )
      {
        if ( !v18 )
          goto LABEL_177;
        v16 = 1;
        v63 = 1;
      }
      else
      {
        if ( CompareStringOrdinal(lpString1[0], -1, L"name", -1, 1) == 2 && !v18 )
        {
          v40 = 0;
          v77 = 0;
          while ( (unsigned int)(v40 - 3) > 1 && v40 != 15 )
          {
            if ( ((unsigned int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v77) )
              goto LABEL_177;
            v40 = v77;
          }
          if ( v40 == 15 )
            goto LABEL_177;
          if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString1, 0LL) < 0 )
            goto LABEL_177;
          memset_0(pszOutBuf, 0, sizeof(pszOutBuf));
          if ( SHLoadIndirectString(lpString1[0], pszOutBuf, 0x78u, 0LL) < 0 )
            goto LABEL_177;
          v41 = -1LL;
          do
            ++v41;
          while ( pszOutBuf[v41] );
          v70 = 0LL;
          v42 = v41 + 1;
          if ( v41 + 1 < v41 )
            goto LABEL_177;
          v70 = 0LL;
          if ( is_mul_ok(v42, 2uLL) )
          {
            v43 = CoTaskMemAlloc(2 * v42);
            v70 = v43;
            if ( !v43 )
              goto LABEL_177;
            v44 = 0;
            StringCchCopyNExW((char *)v43, v41 + 1, (char *)pszOutBuf, v41, 0LL, 0LL, 0x300u);
          }
          else
          {
            v44 = -2147024362;
          }
          if ( v44 < 0 )
            goto LABEL_177;
          Element = 0;
          v45 = 0;
          v77 = 0;
          while ( v45 != 15 && v45 != 1 )
          {
            v46 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v77);
            Element = v46;
            if ( v46 < 0 )
            {
              Element = 1;
              goto LABEL_120;
            }
            if ( v46 )
              goto LABEL_120;
            v45 = v77;
          }
          goto LABEL_120;
        }
        if ( CompareStringOrdinal(lpString1[0], -1, L"keywords", -1, 1) == 2 && !v18 && v10 )
        {
          v19 = 0;
          v77 = 0;
          while ( (unsigned int)(v19 - 3) > 1 && v19 != 15 )
          {
            if ( ((unsigned int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v77) )
              goto LABEL_177;
            v19 = v77;
          }
          if ( v19 == 15
            || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString1, 0LL) < 0 )
          {
            goto LABEL_177;
          }
          v20 = (int)v14;
          v21 = SHLoadIndirectString(lpString1[0], &v10[v20], v9 - v14, 0LL);
          if ( v21 < 0 )
          {
            while ( ResultFromKnownLastError() == -2147024774 )
            {
              v59 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(v58, &v65, &v64);
              v10 = v65;
              v21 = v59;
              v9 = v64;
              if ( v59 >= 0 )
              {
                v21 = SHLoadIndirectString(lpString1[0], &v65[v20], v64 - v14, 0LL);
                if ( v21 >= 0 )
                  goto LABEL_33;
              }
            }
            if ( v21 < 0 )
              goto LABEL_177;
          }
LABEL_33:
          v14 = -1LL;
          do
            ++v14;
          while ( v10[v14] );
          if ( (int)v14 > 0 && v10[(int)v14 - 1] != 59 )
          {
            LODWORD(v14) = v14 + 1;
            if ( v9 < (int)v14 )
            {
              v60 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer((CControlPanelTasks *)0x3B, &v65, &v64);
              v10 = v65;
              v21 = v60;
              v9 = v64;
            }
            if ( v21 < 0 )
              goto LABEL_177;
            v57 = StringCchCatW(v10, v9, (char *)L";");
            if ( v57 < 0 )
              goto LABEL_177;
          }
          v22 = 0;
          Element = 0;
          v77 = 0;
          while ( v22 != 15 && v22 != 1 )
          {
            v23 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v77);
            Element = v23;
            if ( v23 < 0 )
            {
              Element = 1;
              break;
            }
            if ( v23 )
              break;
            v22 = v77;
          }
          v16 = v63;
        }
        else
        {
          if ( CompareStringOrdinal(lpString1[0], -1, L"command", -1, 1) == 2 && !v18 )
          {
            if ( (int)CControlPanelTasks::_GetElementText(v24, a2, lpString1) < 0 )
              goto LABEL_177;
            v47 = (char *)lpString1[0];
            v48 = -1LL;
            do
              ++v48;
            while ( lpString1[0][v48] );
            v49 = v48 + 1;
            pv = 0LL;
            if ( v48 + 1 < v48 )
              goto LABEL_177;
            pv = 0LL;
            if ( is_mul_ok(v49, 2uLL) )
            {
              v50 = CoTaskMemAlloc(2 * v49);
              pv = v50;
              if ( !v50 )
                goto LABEL_177;
              v51 = 0;
              StringCchCopyNExW((char *)v50, v48 + 1, v47, v48, 0LL, 0LL, 0x300u);
            }
            else
            {
              v51 = -2147024362;
            }
            if ( v51 < 0 )
              goto LABEL_177;
            Element = CPL_MoveToNextElement(a2, 0LL);
LABEL_119:
            v9 = v64;
LABEL_120:
            v16 = v63;
            goto LABEL_40;
          }
          if ( CompareStringOrdinal(lpString1[0], -1, L"controlpanel", -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(lpString1[0], -1, L"conditions", -1, 1) == 2 && !v18 )
            {
              Element = CControlPanelTasks::_LoadTaskCondition(v53, a2, &v73);
              v16 = v63;
              goto LABEL_40;
            }
            goto LABEL_120;
          }
          if ( pv && *(_WORD *)pv )
            goto LABEL_120;
          Element = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                      a2,
                      L"name",
                      0LL);
          if ( Element )
            goto LABEL_120;
          if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString1, 0LL) < 0 )
            goto LABEL_177;
          v25 = (char *)lpString1[0];
          v26 = -1LL;
          do
            ++v26;
          while ( lpString1[0][v26] );
          v27 = v26 + 1;
          pv = 0LL;
          if ( v26 + 1 < v26 )
            goto LABEL_177;
          pv = 0LL;
          if ( is_mul_ok(v27, 2uLL) )
          {
            v28 = CoTaskMemAlloc(2 * v27);
            pv = v28;
            if ( !v28 )
              goto LABEL_177;
            v29 = 0;
            StringCchCopyNExW((char *)v28, v26 + 1, v25, v26, 0LL, 0LL, 0x300u);
          }
          else
          {
            v29 = -2147024362;
          }
          if ( v29 < 0 )
            goto LABEL_177;
          lpVtbl = a2->lpVtbl;
          v74 = 1;
          Element = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))lpVtbl->MoveToAttributeByName)(
                      a2,
                      L"page",
                      0LL);
          if ( Element )
            goto LABEL_119;
          if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString1, 0LL) < 0 )
            goto LABEL_177;
          memset_0(v85, 0, sizeof(v85));
          if ( (int)StringCchCopyW((char *)v85, 520LL, (char *)pv) < 0
            || (int)StringCchCatW(v85, 520LL, (char *)L"\\") < 0
            || (int)StringCchCatW(v85, 520LL, (char *)lpString1[0]) < 0 )
          {
            goto LABEL_177;
          }
          CoTaskMemFree(pv);
          v33 = -1LL;
          do
            ++v33;
          while ( v85[v33] );
          v34 = _AllocStringWorker<CTCoAllocPolicy>(v32, v31, v85, v33, bIgnoreCase, (char **)&pv);
          v9 = v64;
          Element = v34;
          v16 = v63;
        }
      }
LABEL_40:
      if ( Element < 0 )
        goto LABEL_177;
    }
LABEL_69:
    if ( v70 && pv && *(_WORD *)v70 && *(_WORD *)pv )
    {
      if ( v10 && *v10 )
      {
        v35 = -1LL;
        do
          ++v35;
        while ( v10[v35] );
        v36 = v35 + 1;
        v71 = 0LL;
        if ( v35 + 1 >= v35 && (v71 = 0LL, is_mul_ok(v36, 2uLL)) )
        {
          v37 = CoTaskMemAlloc(2 * v36);
          v71 = v37;
          if ( v37 )
          {
            Element = 0;
            StringCchCopyNExW((char *)v37, v35 + 1, (char *)v10, v35, 0LL, 0LL, 0x300u);
          }
          else
          {
            Element = -2147024882;
          }
        }
        else
        {
          Element = -2147024362;
        }
      }
      if ( Element >= 0 )
      {
        pitem[1] = *(_OWORD *)SecuritySet;
        if ( DSA_InsertItem(*v67, 0x7FFFFFFF, pitem) != -1 )
        {
          memset_0(v83, 0, 0x28uLL);
          v83[0] = pitem[0];
          if ( DSA_InsertItem(hdsa, 0x7FFFFFFF, v83) != -1 )
            goto LABEL_84;
        }
        CoTaskMemFree(v71);
      }
    }
LABEL_177:
    SafeRelease<IUpdatableItemSet>((__int64 *)&v73);
    CoTaskMemFree(v70);
    CoTaskMemFree(pv);
    v9 = v64;
LABEL_84:
    v38 = 0;
    v77 = 0;
    while ( v38 != 1 && v38 != 15 )
    {
      v39 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v77);
      i = v39;
      if ( v39 < 0 )
      {
        i = 1;
        goto LABEL_131;
      }
      if ( v39 )
        goto LABEL_131;
      v38 = v77;
    }
    i = -2147467259;
    if ( v38 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString2, 0LL) >= 0
      && CompareStringOrdinal(L"task", -1, lpString2, -1, 1) == 2 )
    {
      i = 0;
    }
LABEL_131:
    v52 = i == 0;
    if ( i < 0 )
    {
      do
      {
        if ( (int)CControlPanelTasks::_ReachedCategoryOrEndElement(v11, a2, L"application") >= 0 )
        {
          v8 = v66;
          goto LABEL_141;
        }
        v61 = CPL_MoveToNextElement(a2, L"task");
        i = v61;
      }
      while ( v61 < 0 );
      v52 = v61 == 0;
    }
  }
  while ( v52 );
  v8 = v66;
  v13 = i < 0;
LABEL_181:
  if ( !v13 )
  {
LABEL_141:
    i = CControlPanelTasks::_LoadCategoryTasks(v11, a2, L"application", v82);
    if ( i >= 0 )
    {
      if ( DSA_InsertItem(*v8, 0x7FFFFFFF, &v80) != -1 )
      {
        i = 0;
        hdsa = 0LL;
        v54 = 0;
        v55 = v82;
        do
        {
          ++v54;
          *v55++ = 0LL;
        }
        while ( (unsigned __int64)v54 < 0xC );
        goto LABEL_145;
      }
      i = -2147024882;
    }
  }
  CControlPanelTasks::_APPLETTASKS_Destroy(v11, (struct APPLETTASKS *)&v80);
LABEL_145:
  if ( v10 )
    CoTaskMemFree(v10);
  `vector destructor iterator'(
    (char *)v82,
    8LL,
    12,
    (void (__fastcall *)(char *))CStateChangeRegistryPackageChangeListener::SetProgressForApp);
  return (unsigned int)i;
}
