/*
 * XREFs of ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x1801F0C84
 * Callers:
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x1801EFE70 (-OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 *     SHOpenWithDialog @ 0x1801F0D80 (SHOpenWithDialog.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCoInitialize @ 0x1800C827C (SHCoInitialize.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHExtCoCreateLocalServerFromRegKey @ 0x1804E8DE0 (SHExtCoCreateLocalServerFromRegKey.c)
 */

__int64 __fastcall _OpenWithDialogImmersive(HWND a1, const struct _openasinfo *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  HRESULT v6; // ebp
  __int64 v7; // r8
  int v8; // ebx
  unsigned int v9; // esi
  IUnknown *pUnk; // [rsp+20h] [rbp-38h] BYREF

  v6 = SHCoInitialize();
  v8 = v6;
  if ( v6 >= 0 )
  {
    v9 = 64;
    LOBYTE(v5) = a2->oaifInFlags & 4;
    if ( !(_BYTE)v5 )
      v9 = 68;
    if ( (a2->oaifInFlags & 0xC0) != 0 )
      v9 |= 8u;
    pUnk = 0LL;
    v8 = SHExtCoCreateLocalServerFromRegKey(v5, v4, v7, &pUnk);
    if ( v8 >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v8 = ((__int64 (__fastcall *)(IUnknown *, HWND, LPCWSTR, _QWORD))pUnk->lpVtbl[1].QueryInterface)(
             pUnk,
             a1,
             a2->pcszFile,
             v9);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pUnk);
  }
  if ( !v6 )
    CoUninitialize();
  return (unsigned int)v8;
}
