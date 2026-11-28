/*
 * XREFs of ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x18027E558
 * Callers:
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x18027E370 (-OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 *     SHOpenWithDialog @ 0x1802C16A0 (SHOpenWithDialog.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800A6138 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1802C0D1C (-SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _OpenWithDialogImmersive(HWND a1, const struct _openasinfo *a2)
{
  HRESULT v4; // esi
  const struct _GUID *v5; // r8
  unsigned __int64 v6; // rdx
  const unsigned __int16 *v7; // rcx
  unsigned int v8; // ebx
  int LocalServerFromRegKey; // edi
  IUnknown *pUnk; // [rsp+30h] [rbp-28h] BYREF

  v4 = SHCoInitialize();
  if ( v4 < 0 )
  {
    return (unsigned int)v4;
  }
  else
  {
    v6 = a2->oaifInFlags & 4;
    v7 = (const unsigned __int16 *)-(a2->oaifInFlags & 4);
    v8 = (a2->oaifInFlags & 4) != 0 ? 64 : 68;
    if ( (a2->oaifInFlags & 0xC0) != 0 )
    {
      v6 = (unsigned int)-(int)v6;
      v8 = (_DWORD)v6 != 0 ? 72 : 76;
    }
    pUnk = 0LL;
    LocalServerFromRegKey = SHExtCoCreateLocalServerFromRegKey(v7, (const unsigned __int16 *)v6, v5, (void **)&pUnk);
    if ( LocalServerFromRegKey >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      LocalServerFromRegKey = ((__int64 (__fastcall *)(IUnknown *, HWND, LPCWSTR, _QWORD))pUnk->lpVtbl[1].QueryInterface)(
                                pUnk,
                                a1,
                                a2->pcszFile,
                                v8);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pUnk);
    if ( !v4 )
      CoUninitialize();
  }
  return (unsigned int)LocalServerFromRegKey;
}
