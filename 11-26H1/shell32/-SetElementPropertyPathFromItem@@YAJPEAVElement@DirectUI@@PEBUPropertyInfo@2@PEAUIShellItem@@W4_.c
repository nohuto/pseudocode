/*
 * XREFs of ?SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_SIGDN@@@Z @ 0x1800CADD4
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1803FA75C (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     SHFormatMessageArgAlloc @ 0x1800CB778 (SHFormatMessageArgAlloc.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SetElementPropertyPathFromItem(
        struct DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        struct IShellItem *a3,
        unsigned int a4)
{
  const unsigned __int16 *v8; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v10; // edi
  struct DirectUI::Value *String; // rbx
  HLOCAL hMem; // [rsp+38h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0LL;
  pv = 0LL;
  if ( a3 )
  {
    GetDisplayName = a3->lpVtbl->GetDisplayName;
    CoTaskMemFree(0LL);
    v10 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))GetDisplayName)(a3, a4, &pv);
    if ( v10 < 0 )
      goto LABEL_9;
    v8 = (const unsigned __int16 *)pv;
  }
  if ( v8 )
  {
    hMem = 0LL;
    LocalFree(0LL);
    if ( COperationStatusService::s_fIsRTL )
    {
      hMem = 0LL;
      if ( (int)SHFormatMessageArgAlloc(1024LL, &unk_180645740, 0LL, 0LL, &hMem, v8) >= 0 )
        v8 = (const unsigned __int16 *)hMem;
    }
    String = DirectUI::Value::CreateString(v8, 0LL);
    LocalFree(hMem);
  }
  else
  {
    String = DirectUI::Value::CreateString(&pszStart, 0LL);
  }
  v10 = DirectUI::Element::SetValue(a1, a2, 1, String);
  if ( String )
    DirectUI::Value::Release(String);
LABEL_9:
  CoTaskMemFree(pv);
  return (unsigned int)v10;
}
