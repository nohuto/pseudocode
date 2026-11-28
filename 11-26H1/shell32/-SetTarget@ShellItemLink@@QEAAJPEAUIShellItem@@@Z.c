/*
 * XREFs of ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1800CB44C
 * Callers:
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x1800CAF60 (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 *     ?_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z @ 0x1800CD7A8 (-_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@I@Z @ 0x1804BDF50 (-_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVE.c)
 * Callees:
 *     SHFormatMessageArgAlloc @ 0x1800CB778 (SHFormatMessageArgAlloc.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellItemLink::SetTarget(ShellItemLink *this, struct IShellItem *a2)
{
  const struct DirectUI::PropertyInfo *v4; // r15
  const unsigned __int16 *v5; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v7; // esi
  struct DirectUI::Value *String; // rbx
  const struct DirectUI::PropertyInfo *v9; // r15
  const unsigned __int16 *v10; // rbx
  HRESULT (__stdcall *v11)(IShellItem *, SIGDN, LPWSTR *); // rbx
  struct DirectUI::Value *v12; // rbx
  _QWORD *v13; // rbx
  HLOCAL hMem; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  v4 = DirectUI::Element::ContentProp();
  v5 = 0LL;
  pv = 0LL;
  if ( a2 )
  {
    GetDisplayName = a2->lpVtbl->GetDisplayName;
    CoTaskMemFree(0LL);
    v7 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))GetDisplayName)(a2, 2148007937LL, &pv);
    if ( v7 < 0 )
      goto LABEL_9;
    v5 = (const unsigned __int16 *)pv;
  }
  if ( v5 )
  {
    hMem = 0LL;
    LocalFree(0LL);
    if ( COperationStatusService::s_fIsRTL )
    {
      hMem = 0LL;
      if ( (int)SHFormatMessageArgAlloc(1024LL, &unk_180645740, 0LL, 0LL, &hMem, v5) >= 0 )
        v5 = (const unsigned __int16 *)hMem;
    }
    String = DirectUI::Value::CreateString(v5, 0LL);
    LocalFree(hMem);
  }
  else
  {
    String = DirectUI::Value::CreateString(&pszStart, 0LL);
  }
  v7 = DirectUI::Element::SetValue(this, v4, 1, String);
  if ( String )
    DirectUI::Value::Release(String);
LABEL_9:
  CoTaskMemFree(pv);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v9 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccDescProp();
  v10 = 0LL;
  pv = 0LL;
  if ( !a2 )
    goto LABEL_13;
  v11 = a2->lpVtbl->GetDisplayName;
  CoTaskMemFree(0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v11)(a2, 2147794944LL, &pv) >= 0 )
  {
    v10 = (const unsigned __int16 *)pv;
LABEL_13:
    if ( v10 )
    {
      hMem = 0LL;
      LocalFree(0LL);
      if ( COperationStatusService::s_fIsRTL )
      {
        hMem = 0LL;
        if ( (int)SHFormatMessageArgAlloc(1024LL, &unk_180645740, 0LL, 0LL, &hMem, v10) >= 0 )
          v10 = (const unsigned __int16 *)hMem;
      }
      v12 = DirectUI::Value::CreateString(v10, 0LL);
      LocalFree(hMem);
    }
    else
    {
      v12 = DirectUI::Value::CreateString(&pszStart, 0LL);
    }
    DirectUI::Element::SetValue(this, v9, 1, v12);
    if ( v12 )
      DirectUI::Value::Release(v12);
  }
  CoTaskMemFree(pv);
  v13 = (_QWORD *)((char *)this + 216);
  if ( this != (ShellItemLink *)-216LL )
  {
    if ( a2 )
      ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
    if ( *v13 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 16LL))(*v13);
    *v13 = a2;
  }
  return (unsigned int)v7;
}
