/*
 * XREFs of ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x18002F450
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804ED830 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18002D7F0 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18002DB00 (-_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     StateRepoNewMenuCache_GetNewMenuEntries @ 0x18002E95C (StateRepoNewMenuCache_GetNewMenuEntries.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18002EFA4 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x18002F800 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18002FA64 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007D75C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_N.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x1801649DC (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1802C57B0 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804ED0D0 (-GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804EF458 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
struct NEWOBJECTINFO *__fastcall CNewMenu::_GetNewInfoOnInvoke(
        CNewMenu *this,
        struct _CMINVOKECOMMANDINFO *a2,
        struct NEWOBJECTINFO *a3,
        struct NEWFILEINFO *a4)
{
  struct NEWFILEINFO *v4; // rdi
  struct NEWOBJECTINFO *v5; // r15
  int v8; // r12d
  struct NEWOBJECTINFO *ItemData; // rbx
  const CHAR *lpVerb; // rcx
  int v11; // edx
  const struct ICIVERBTOIDMAP *v12; // rax
  const WCHAR *hwnd; // rdi
  int *v14; // rax
  int i; // r14d
  PVOID Ptr; // r15
  unsigned int v17; // edx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  char v22; // r14
  int v23; // edi
  __int64 v24; // r15
  const EVENT_DESCRIPTOR *v25; // rcx
  void *ppvOut; // [rsp+48h] [rbp-91h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-89h] BYREF
  __int64 v30; // [rsp+58h] [rbp-81h]
  __int64 v31; // [rsp+60h] [rbp-79h]
  __int64 v32; // [rsp+68h] [rbp-71h]
  WCHAR pwszDst[56]; // [rsp+70h] [rbp-69h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v4 = a4;
  ppvOut = a4;
  v5 = a3;
  v8 = 0;
  if ( a2->lpVerb < (LPCSTR)0x10000 )
  {
    ItemData = CNewMenu::_GetItemData(this, *((HMENU *)this + 7), (int)a3, LODWORD(a2->lpVerb) + *((_DWORD *)this + 16));
  }
  else
  {
    ItemData = 0LL;
    if ( a2->cbSize >= 0x60 && (a2->fMask & 0x4000) != 0 && (lpVerb = (const CHAR *)a2[1].hwnd) != 0LL )
    {
      v11 = 1;
    }
    else
    {
      v11 = 0;
      lpVerb = a2->lpVerb;
    }
    v12 = _CmdIDToMap(lpVerb, v11, (const struct ICIVERBTOIDMAP *)&off_1805E2690);
    if ( v12 )
    {
      if ( *((_DWORD *)v12 + 4) == 1 )
      {
        hwnd = L"Folder";
      }
      else
      {
        if ( *((_DWORD *)v12 + 4) != 2 )
          return ItemData;
        hwnd = L".lnk";
      }
    }
    else if ( a2->cbSize < 0x60 || (a2->fMask & 0x4000) == 0 || (hwnd = (const WCHAR *)a2[1].hwnd) == 0LL )
    {
      if ( !SHAnsiToUnicode(a2->lpVerb, pwszDst, 50) )
        return ItemData;
      hwnd = pwszDst;
      if ( !pwszDst )
        return ItemData;
    }
    pv = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    if ( (int)StateRepoNewMenuCache_GetNewMenuEntries((__int64)&pv) >= 0 )
    {
      CNewMenu::BuildNewObjectInfoCache(this);
      v14 = (int *)*((_QWORD *)this + 11);
      if ( v14 )
        v8 = *v14;
      for ( i = 0; i < v8; ++i )
      {
        Ptr = DPA_GetPtr(*((HDPA *)this + 11), i);
        if ( CompareStringOrdinal((LPCWCH)Ptr + 1508, -1, hwnd, -1, 1) == 2 )
        {
          ItemData = (struct NEWOBJECTINFO *)Ptr;
          if ( Ptr )
            goto LABEL_30;
          break;
        }
      }
      v5 = a3;
    }
    if ( (unsigned int)_HasShellNew(hwnd, 1, (HKEY *)ppvOut + 6, v5) )
    {
      v18 = StringCchCopyW((unsigned __int16 *)v5 + 1508, 0xFFuLL, hwnd);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5CF,
          (int)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v18);
      _GetNewObjectInfoForKey(*((HKEY *)ppvOut + 6), v5);
      ItemData = v5;
    }
LABEL_30:
    FreeNewMenuEntries(&pv, v17);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v30 = 0LL;
    v32 = 0LL;
    v4 = (struct NEWFILEINFO *)ppvOut;
  }
  if ( ItemData )
  {
    if ( *((_WORD *)ItemData + 1248) || *((_WORD *)ItemData + 988) )
    {
      LOBYTE(v19) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
        v19,
        0LL);
      LOBYTE(v20) = 1;
      LOBYTE(v21) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
        v21,
        v20);
      GetNewFileInfoForStateRepositoryNewObjectInfo(ItemData, v4);
    }
    else
    {
      _GetNewFileInfoForNewObjectInfo(ItemData, v4);
    }
    if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_NewMenu_Folder_Info) )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 2),
             &CLSID_ShellDesktop,
             &GUID_000214e2_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
      {
        v22 = 0;
        v23 = 0;
        while ( !v22 )
        {
          v24 = 4LL * v23;
          if ( CompareStringOrdinal((LPCWCH)ItemData + 1508, -1, (&off_180626640)[v24], -1, 1) == 2 )
          {
            v25 = (const EVENT_DESCRIPTOR *)(&off_180626640)[v24 + 1];
            if ( v25 )
            {
              SHTraceSQMCount(v25, *((_DWORD *)&off_180626640 + 2 * v24 + 6));
              v22 = 1;
            }
          }
          if ( (unsigned int)++v23 >= 3 )
          {
            if ( !v22 )
              SHTraceSQMCount(&Shell32_NewMenu_Other_Info, 0x1123u);
            break;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
    if ( (a2->fMask & 0x20000000) != 0 )
      *((_DWORD *)ItemData + 4) |= 0x200u;
  }
  return ItemData;
}
