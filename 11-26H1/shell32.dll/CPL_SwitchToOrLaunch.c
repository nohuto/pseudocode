/*
 * XREFs of ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z
 * Callers:
 *     Control_RunDLLAsUserW
 *     Control_RunDLLNoFallback
 *     Control_RunDLLW
 *     CPL_Open
 * Callees:
 *     ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z
 *     ?_InitActCtxForCplModule@@YAPEAXPEBG@Z
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z
 *     ?_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnknown@@@Z
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z
 *     ?CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z
 *     ?CPL_SetWindowProps@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z
 *     ?GetModuleTargetArchitecture@@YAKPEBG@Z
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z
 *     ?SHCoInitialize@@YAJXZ
 *     ?SHGetRunLevelFromActCtx@@YAHPEAXPEAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     CPL_ParseCommandLine
 *     DSA_GetItemPtr
 *     memset_0
 *     SHInitLUAVirtualizationFromActCtx
 *     SHIsCurrentAppElevated
 */

__int64 __fastcall CPL_SwitchToOrLaunch(
        HWND a1,
        HINSTANCE a2,
        unsigned __int16 *a3,
        int a4,
        char a5,
        unsigned int *a6,
        struct IUnknown *a7)
{
  BOOL v8; // r13d
  __int64 v12; // rdx
  unsigned int v13; // edi
  const WCHAR *FileNameW; // rbx
  int v15; // r12d
  ACTCTX_REQUESTED_RUN_LEVEL v16; // ebx
  char *inited; // rax
  char *v18; // r15
  struct CPLMODULE *v19; // rbx
  __int64 v20; // r15
  const WCHAR *v21; // r8
  __int64 v22; // rax
  struct _PEB *v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rdx
  int v26; // eax
  int cbMultiByte; // edi
  CHAR *v28; // rax
  CHAR *v29; // r12
  __int64 fuStyle; // [rsp+20h] [rbp-E0h]
  ACTCTX_REQUESTED_RUN_LEVEL v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  int v33; // [rsp+48h] [rbp-B8h]
  struct CPLMODULE *ItemPtr; // [rsp+50h] [rbp-B0h] BYREF
  HRESULT v35; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v36; // [rsp+60h] [rbp-A0h]
  int v37; // [rsp+70h] [rbp-90h] BYREF
  WCHAR String[260]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR v39[262]; // [rsp+27Ch] [rbp+17Ch] BYREF
  LPCWCH lpWideCharStr; // [rsp+488h] [rbp+388h] BYREF
  __int128 v41; // [rsp+490h] [rbp+390h] BYREF
  __int64 v42; // [rsp+4A0h] [rbp+3A0h]
  WCHAR pszMenu[264]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR Filename[264]; // [rsp+6C0h] [rbp+5C0h] BYREF

  v33 = a4;
  v36 = a3;
  v8 = 0;
  v42 = 0LL;
  ItemPtr = 0LL;
  v41 = 0LL;
  if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_NoControlPanel) )
  {
    if ( (unsigned int)SHIsCurrentThreadOnUserDesktop() )
    {
      ShellMessageBoxW(g_hinst, a1, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
    }
    return 0LL;
  }
  v35 = SHCoInitialize();
  memset_0(&v37, 0, 0x420uLL);
  CPL_ParseCommandLine(String, v12, &v37, v39, fuStyle, (unsigned __int16 **)&lpWideCharStr, a3, 0);
  v31 = ACTCTX_RUN_LEVEL_UNSPECIFIED;
  v13 = _VerifyAndLaunchControlPanelAppletIfLegacy(a1, (struct CPLEXECINFO *)&v37, a4, (int *)&v31, a6, a7);
  v32 = v13;
  if ( v31 )
  {
    if ( !GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v13 = 0;
      goto LABEL_14;
    }
    FileNameW = PathFindFileNameW(Filename);
    if ( StrCmpICW(FileNameW, L"rundll32.exe") )
    {
      v15 = 0;
      v8 = StrCmpICW(FileNameW, L"RunLegacyCplElevated.exe") == 0;
    }
    else
    {
      v15 = 1;
    }
    if ( (a5 & 4) != 0
      && (unsigned int)GetModuleTargetArchitecture(String) == 332
      && (unsigned int)CPL_RelaunchOppositeArchitecture(a3, v33, v15) )
    {
      v13 = 1;
      goto LABEL_14;
    }
    WORD1(v41) = 0;
    *((_QWORD *)&v41 + 1) = a1;
    LODWORD(v42) = 0;
    LOWORD(v41) = GlobalAddAtomW(String);
    if ( !(_WORD)v41 )
    {
      goto LABEL_14;
    }
    if ( v39[0] )
    {
      WORD1(v41) = GlobalAddAtomW(v39);
      if ( !WORD1(v41) )
      {
        GlobalDeleteAtom(v41);
        LOWORD(v41) = 0;
        goto LABEL_14;
      }
    }
    else
    {
      LODWORD(v42) = 1;
    }
    if ( (a5 & 2) != 0 && (unsigned int)_SwitchToControlPanelWindowAlreadyShowing(a1, (struct CPLAPPLETID *)&v41) )
    {
      v13 = 1;
LABEL_25:
      if ( (_WORD)v41 )
      {
        GlobalDeleteAtom(v41);
        LOWORD(v41) = 0;
      }
      if ( WORD1(v41) )
      {
        GlobalDeleteAtom(WORD1(v41));
        WORD1(v41) = 0;
      }
      *((_QWORD *)&v41 + 1) = 0LL;
      LODWORD(v42) = 0;
      goto LABEL_14;
    }
    if ( (a5 & 1) == 0 )
    {
      goto LABEL_25;
    }
    v31 = ACTCTX_RUN_LEVEL_UNSPECIFIED;
    if ( (int)SHIsCurrentAppElevated((BOOL *)&v31) < 0 )
    {
      goto LABEL_25;
    }
    if ( v31 == ACTCTX_RUN_LEVEL_UNSPECIFIED )
    {
      if ( !v15 )
      {
LABEL_38:
        v13 = 0;
        goto LABEL_25;
      }
      v16 = ACTCTX_RUN_LEVEL_UNSPECIFIED;
      v31 = ACTCTX_RUN_LEVEL_UNSPECIFIED;
      inited = (char *)_InitActCtxForCplModule(String);
      v18 = inited;
      if ( inited != (char *)-1LL )
      {
        SHGetRunLevelFromActCtx(inited, &v31);
        ReleaseActCtx(v18);
        v16 = v31;
      }
      if ( v16 )
      {
        if ( v16 != ACTCTX_RUN_LEVEL_AS_INVOKER )
        {
          goto LABEL_38;
        }
      }
      else
      {
        if ( !(unsigned int)_HandleUnmarkedLegacyCPL(a1, (const struct CPLEXECINFO *)&v37, v36, v33, &v32) )
        {
          v13 = v32;
          goto LABEL_25;
        }
        v13 = 0;
      }
    }
    v32 = 0;
    if ( !(unsigned int)LoadAndFindApplet(&ItemPtr, 0LL, (unsigned int *)&v32, (const struct CPLEXECINFO *)&v37, 1u) )
    {
      goto LABEL_25;
    }
    v19 = ItemPtr;
    v20 = v32;
    ItemPtr = (struct CPLMODULE *)DSA_GetItemPtr(*((HDSA *)ItemPtr + 70), v32);
    if ( (int)StringCchCopyW(pszMenu, 0x104uLL, *(unsigned __int16 **)ItemPtr) >= 0 )
    {
      SHStripMneumonicW(pszMenu);
      if ( WORD1(v41) )
      {
        if ( !(_DWORD)v20 )
        {
          LODWORD(v42) = v42 | 1;
        }
      }
      else
      {
        LODWORD(v42) = v42 | 1;
        WORD1(v41) = GlobalAddAtomW(pszMenu);
        if ( !WORD1(v41) )
        {
          goto LABEL_72;
        }
      }
      if ( (unsigned int)CPL_SetWindowProps(a1, (struct CPLAPPLETID *)&v41) )
      {
        if ( a1 )
        {
          _SetIconToCPLStubWindow(a1, (HINSTANCE *)v19, (HICON *)ItemPtr, pszMenu);
        }
        if ( v15 && !(unsigned int)SHInitLUAVirtualizationFromActCtx(*((char **)v19 + 72)) )
        {
          if ( (unsigned int)SHIsCurrentThreadOnUserDesktop() )
          {
            ShellMessageBoxW(
              g_hinst,
              a1,
              (LPCWSTR)0x2453,
              (LPCWSTR)0x1041,
              0x30u,
              (char *)v19 + 32,
              L"requestedRunLevel");
          }
          goto LABEL_69;
        }
        v21 = lpWideCharStr;
        if ( lpWideCharStr )
        {
          v22 = CPL_CallEntry((HANDLE *)v19, a1, 0xAu, v20, (__int64)lpWideCharStr);
          v21 = lpWideCharStr;
          v13 = v22 != 0;
        }
        if ( v15 || v8 )
        {
          v23 = NtCurrentPeb();
          v24 = *((_QWORD *)v19 + 1);
          v25 = *(int *)(v24 + 60);
          if ( *(_WORD *)(v25 + v24 + 20) )
          {
            v26 = *(_DWORD *)(v25 + v24 + 76);
            if ( v26 )
            {
              v23->OSMajorVersion = (unsigned __int8)v26;
              v23->OSMinorVersion = *(unsigned __int8 *)(v25 + v24 + 77);
              v23->OSBuildNumber = *(_WORD *)(v25 + v24 + 78);
              v23->OSPlatformId = (*(_DWORD *)(v25 + v24 + 76) ^ 0xBFFFFFFF) >> 30;
            }
          }
          v21 = lpWideCharStr;
        }
        if ( v21 )
        {
          if ( v13 )
          {
            goto LABEL_69;
          }
          cbMultiByte = WideCharToMultiByte(0, 0x400u, v21, -1, 0LL, 0, 0LL, 0LL);
          v28 = (CHAR *)LocalAlloc(0x40u, cbMultiByte);
          v29 = v28;
          if ( !v28 )
          {
LABEL_68:
            CPL_CallEntry((HANDLE *)v19, a1, 5u, v20, *((_QWORD *)ItemPtr + 3));
            v13 = 1;
            goto LABEL_69;
          }
          WideCharToMultiByte(0, 0x400u, lpWideCharStr, -1, v28, cbMultiByte, 0LL, 0LL);
          v13 = CPL_CallEntry((HANDLE *)v19, a1, 9u, v20, (__int64)v29) != 0;
          LocalFree(v29);
        }
        if ( !v13 )
        {
          goto LABEL_68;
        }
LABEL_69:
        if ( (_DWORD)v42 )
        {
          RemovePropW(a1, L"CPLFlags");
        }
        RemovePropW(a1, L"AppletName");
        RemovePropW(a1, L"CPLName");
      }
    }
LABEL_72:
    CPL_ReleaseModuleReference(v19);
    goto LABEL_25;
  }
LABEL_14:
  if ( !v35 )
  {
    CoUninitialize();
  }
  return v13;
}
