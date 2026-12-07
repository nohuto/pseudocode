/*
 * XREFs of ?SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_SIGDN@@@Z
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFormatMessageArgAlloc
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SetElementPropertyPathFromItem(
        struct DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        struct IShellItem *a3,
        unsigned int a4)
{
  LPVOID v8; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v10; // edi
  __int64 String; // rbx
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
    {
      goto LABEL_9;
    }
    v8 = pv;
  }
  if ( v8 )
  {
    hMem = 0LL;
    LocalFree(0LL);
    if ( COperationStatusService::s_fIsRTL )
    {
      hMem = 0LL;
      if ( SHFormatMessageArgAlloc(1024, &unk_180645740, 0, 0, (WCHAR *)&hMem, v8, 0LL) >= 0 )
      {
        v8 = hMem;
      }
    }
    String = DirectUI::Value::CreateString((__int64)v8, 0LL);
    LocalFree(hMem);
  }
  else
  {
    String = DirectUI::Value::CreateString((__int64)&pszStart, 0LL);
  }
  v10 = DirectUI::Element::SetValue((__int64)a1, (__int64)a2, 1LL, String);
  if ( String )
  {
    DirectUI::Value::Release(String);
  }
LABEL_9:
  CoTaskMemFree(pv);
  return (unsigned int)v10;
}
