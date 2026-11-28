/*
 * XREFs of ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x18011CAEC
 * Callers:
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18011CA28 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180039130 (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18011BFE8 (-_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x18011D5D8 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall _TerminateCPLModule(struct CPLMODULE *a1)
{
  int *v2; // rax
  int v3; // esi
  int i; // edi
  LPWSTR *ItemPtr; // rax
  LPWSTR FileNameW; // rax
  __int64 v7; // r9
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  ULONG_PTR Cookie; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)a1 + 1) )
  {
    if ( *((_QWORD *)a1 + 69) )
    {
      v2 = (int *)*((_QWORD *)a1 + 70);
      if ( v2 )
      {
        v3 = *v2;
        for ( i = 0; i < v3; ++i )
        {
          ItemPtr = (LPWSTR *)g_pfn_DSA_GetItemPtr(*((HDSA *)a1 + 70), i);
          _TerminateControl(a1, ItemPtr);
        }
        g_pfn_DSA_DeleteAllItems(*((HDSA *)a1 + 70));
        DSA_Destroy(*((HDSA *)a1 + 70));
        *((_QWORD *)a1 + 70) = 0LL;
      }
      CPL_CallEntry(a1, 0LL, 7u, 0LL, 0LL);
      *((_QWORD *)a1 + 69) = 0LL;
    }
    FileNameW = PathFindFileNameW((LPCWSTR)a1 + 16);
    LODWORD(Cookie) = 0;
    if ( !FileNameW
      || !*FileNameW
      || (SHRegGetBOOLWithREGSAM(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\DoNotUnload",
            FileNameW,
            v7,
            &Cookie),
          !(_DWORD)Cookie) )
    {
      v8 = (void *)*((_QWORD *)a1 + 71);
      Cookie = 0LL;
      ActivateActCtx(v8, &Cookie);
      FreeLibrary(*((HMODULE *)a1 + 1));
      if ( Cookie )
        DeactivateActCtx(0, Cookie);
    }
    *((_QWORD *)a1 + 1) = 0LL;
  }
  *((_DWORD *)a1 + 4) = -1;
  v9 = (void *)*((_QWORD *)a1 + 72);
  if ( v9 )
  {
    if ( v9 != *((void **)a1 + 71) )
      ReleaseActCtx(v9);
    *((_QWORD *)a1 + 72) = 0LL;
  }
  v10 = (void *)*((_QWORD *)a1 + 71);
  if ( v10 )
  {
    ReleaseActCtx(v10);
    *((_QWORD *)a1 + 71) = 0LL;
  }
  v11 = (void *)*((_QWORD *)a1 + 3);
  if ( v11 )
  {
    CloseHandle(v11);
    *((_QWORD *)a1 + 3) = 0LL;
  }
}
