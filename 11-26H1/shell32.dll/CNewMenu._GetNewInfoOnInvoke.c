/*
 * XREFs of ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 *     ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 *     StateRepoNewMenuCache_GetNewMenuEntries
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
  const WCHAR *lpVerb; // rcx
  int v11; // edx
  const struct ICIVERBTOIDMAP *v12; // rax
  WCHAR *hwnd; // rdi
  int *v14; // rax
  int i; // r14d
  PVOID Ptr; // r15
  int v17; // eax
  char v18; // r14
  int v19; // edi
  __int64 v20; // r15
  const EVENT_DESCRIPTOR *v21; // rcx
  void *ppvOut; // [rsp+48h] [rbp-91h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-89h] BYREF
  __int64 v26; // [rsp+58h] [rbp-81h]
  __int64 v27; // [rsp+60h] [rbp-79h]
  __int64 v28; // [rsp+68h] [rbp-71h]
  WCHAR pwszDst[56]; // [rsp+70h] [rbp-69h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v4 = a4;
  ppvOut = a4;
  v5 = a3;
  v8 = 0;
  if ( a2->lpVerb < (LPCSTR)0x10000 )
  {
    ItemData = CNewMenu::_GetItemData(
                 this,
                 *((HMENU *)this + 7),
                 (__int64)a3,
                 LODWORD(a2->lpVerb) + *((_DWORD *)this + 16));
  }
  else
  {
    ItemData = 0LL;
    if ( a2->cbSize >= 0x60 && (a2->fMask & 0x4000) != 0 && (lpVerb = (const WCHAR *)a2[1].hwnd) != 0LL )
    {
      v11 = 1;
    }
    else
    {
      v11 = 0;
      lpVerb = (const WCHAR *)a2->lpVerb;
    }
    v12 = _CmdIDToMap(lpVerb, v11, (const struct ICIVERBTOIDMAP *)&off_1805E2690);
    if ( v12 )
    {
      if ( *((_DWORD *)v12 + 4) == 1 )
      {
        hwnd = (WCHAR *)L"Folder";
      }
      else
      {
        if ( *((_DWORD *)v12 + 4) != 2 )
        {
          return ItemData;
        }
        hwnd = (WCHAR *)L".lnk";
      }
    }
    else if ( a2->cbSize < 0x60 || (a2->fMask & 0x4000) == 0 || (hwnd = (WCHAR *)a2[1].hwnd) == 0LL )
    {
      if ( !SHAnsiToUnicode(a2->lpVerb, pwszDst, 50) )
      {
        return ItemData;
      }
      hwnd = pwszDst;
      if ( !pwszDst )
      {
        return ItemData;
      }
    }
    pv = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    if ( (int)StateRepoNewMenuCache_GetNewMenuEntries(&pv) >= 0 )
    {
      CNewMenu::BuildNewObjectInfoCache((LPCITEMIDLIST *)this, (__int64)&pv);
      v14 = (int *)*((_QWORD *)this + 11);
      if ( v14 )
      {
        v8 = *v14;
      }
      for ( i = 0; i < v8; ++i )
      {
        Ptr = DPA_GetPtr(*((HDPA *)this + 11), i);
        if ( CompareStringOrdinal((LPCWCH)Ptr + 1508, -1, hwnd, -1, 1) == 2 )
        {
          ItemData = (struct NEWOBJECTINFO *)Ptr;
          if ( Ptr )
          {
            goto LABEL_30;
          }
          break;
        }
      }
      v5 = a3;
    }
    if ( (unsigned int)_HasShellNew(hwnd, 1, (HKEY *)ppvOut + 6, v5) )
    {
      v17 = StringCchCopyW((unsigned __int16 *)v5 + 1508, 0xFFuLL, hwnd);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1487LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v17);
      }
      _GetNewObjectInfoForKey(*((HKEY *)ppvOut + 6), v5);
      ItemData = v5;
    }
LABEL_30:
    FreeNewMenuEntries(&pv);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v26 = 0LL;
    v28 = 0LL;
    v4 = (struct NEWFILEINFO *)ppvOut;
  }
  if ( ItemData )
  {
    if ( *((_WORD *)ItemData + 1248) || *((_WORD *)ItemData + 988) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
        1u,
        0);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
        1u,
        1u);
      GetNewFileInfoForStateRepositoryNewObjectInfo((const WCHAR *)ItemData, v4);
    }
    else
    {
      _GetNewFileInfoForNewObjectInfo((const WCHAR *)ItemData, v4);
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
        v18 = 0;
        v19 = 0;
        while ( !v18 )
        {
          v20 = 4LL * v19;
          if ( CompareStringOrdinal((LPCWCH)ItemData + 1508, -1, (&off_180626640)[v20], -1, 1) == 2 )
          {
            v21 = (const EVENT_DESCRIPTOR *)(&off_180626640)[v20 + 1];
            if ( v21 )
            {
              SHTraceSQMCount(v21, *((_DWORD *)&off_180626640 + 2 * v20 + 6));
              v18 = 1;
            }
          }
          if ( (unsigned int)++v19 >= 3 )
          {
            if ( !v18 )
            {
              SHTraceSQMCount(&Shell32_NewMenu_Other_Info, 4387);
            }
            break;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
    if ( (a2->fMask & 0x20000000) != 0 )
    {
      *((_DWORD *)ItemData + 4) |= 0x200u;
    }
  }
  return ItemData;
}
