/*
 * XREFs of ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x18047B828
 * Callers:
 *     ?Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18047B0C0 (-Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18047B2D0 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall COpenCmdPromptAsAdmin::_GetCmdApplicationAndParams(
        COpenCmdPromptAsAdmin *this,
        IUnknown *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  unsigned __int16 *v8; // r8
  int v9; // ebx
  HRESULT (__stdcall *Release)(IShellItem *, SIGDN, LPWSTR *); // rbx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r9
  HANDLE v13; // rdi
  DWORD CurrentProcessId; // eax
  void *p_pszCmdTemplate; // [rsp+20h] [rbp-E0h]
  unsigned int *v17; // [rsp+28h] [rbp-D8h]
  int v18; // [rsp+30h] [rbp-D0h]
  unsigned int v19; // [rsp+40h] [rbp-C0h]
  HANDLE hData; // [rsp+60h] [rbp-A0h] BYREF
  PCWSTR pszCmdTemplate; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v22; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v24[264]; // [rsp+80h] [rbp-80h] BYREF

  memset_0(v24, 0, 0x208uLL);
  v22 = 260;
  v8 = (unsigned __int16 *)*((_QWORD *)this + 11);
  if ( v8 )
  {
    v9 = StringCchCopyW(v24, 0x104uLL, v8);
  }
  else
  {
    pszCmdTemplate = 0LL;
    p_pszCmdTemplate = &pszCmdTemplate;
    v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *))a2->lpVtbl[1].QueryInterface)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57);
    if ( v9 >= 0 )
    {
      v17 = &v22;
      p_pszCmdTemplate = v24;
      v9 = (*(__int64 (__fastcall **)(PCWSTR, _QWORD, __int64, const wchar_t *))(*(_QWORD *)pszCmdTemplate + 32LL))(
             pszCmdTemplate,
             0LL,
             1LL,
             L"cmd");
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pszCmdTemplate);
  }
  if ( v9 < 0 )
    goto LABEL_13;
  pv = 0LL;
  Release = (HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *))a2->lpVtbl[1].Release;
  CoTaskMemFree(0LL);
  v9 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *))Release)(a2, 2147647488LL, &pv);
  if ( v9 >= 0 )
  {
    pszCmdTemplate = 0LL;
    hData = 0LL;
    CoTaskMemFree(0LL);
    v9 = ReplaceParameters(
           (unsigned __int16 *)pv,
           v24,
           v11,
           v12,
           (int)p_pszCmdTemplate,
           v17,
           v18,
           a2,
           v19,
           &hData,
           (unsigned __int16 **)&pszCmdTemplate);
    if ( v9 >= 0 )
    {
      v9 = SHEvaluateSystemCommandTemplate(pszCmdTemplate, a3, 0LL, a4);
      v13 = hData;
      if ( hData )
      {
        CurrentProcessId = GetCurrentProcessId();
        SHFreeShared(v13, CurrentProcessId);
      }
    }
    CoTaskMemFree((LPVOID)pszCmdTemplate);
  }
  CoTaskMemFree(pv);
  if ( v9 < 0 )
  {
LABEL_13:
    *a3 = 0LL;
    *a4 = 0LL;
  }
  return (unsigned int)v9;
}
