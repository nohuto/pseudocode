/*
 * XREFs of ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@I@Z
 *     ?_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFormatMessageArgAlloc
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellItemLink::SetTarget(ShellItemLink *this, struct IShellItem *a2)
{
  const struct DirectUI::PropertyInfo *v4; // r15
  LPVOID v5; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v7; // esi
  __int64 String; // rbx
  __int64 v9; // r15
  LPVOID v10; // rbx
  HRESULT (__stdcall *v11)(IShellItem *, SIGDN, LPWSTR *); // rbx
  __int64 v12; // rbx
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
    {
      goto LABEL_9;
    }
    v5 = pv;
  }
  if ( v5 )
  {
    hMem = 0LL;
    LocalFree(0LL);
    if ( COperationStatusService::s_fIsRTL )
    {
      hMem = 0LL;
      if ( SHFormatMessageArgAlloc(1024, &unk_180645740, 0, 0, (WCHAR *)&hMem, v5, 0LL) >= 0 )
      {
        v5 = hMem;
      }
    }
    String = DirectUI::Value::CreateString((__int64)v5, 0LL);
    LocalFree(hMem);
  }
  else
  {
    String = DirectUI::Value::CreateString((__int64)&pszStart, 0LL);
  }
  v7 = DirectUI::Element::SetValue((__int64)this, (__int64)v4, 1LL, String);
  if ( String )
  {
    DirectUI::Value::Release(String);
  }
LABEL_9:
  CoTaskMemFree(pv);
  if ( v7 < 0 )
  {
    return (unsigned int)v7;
  }
  v9 = DirectUI::Element::AccDescProp();
  v10 = 0LL;
  pv = 0LL;
  if ( !a2 )
  {
    goto LABEL_13;
  }
  v11 = a2->lpVtbl->GetDisplayName;
  CoTaskMemFree(0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v11)(a2, 2147794944LL, &pv) >= 0 )
  {
    v10 = pv;
LABEL_13:
    if ( v10 )
    {
      hMem = 0LL;
      LocalFree(0LL);
      if ( COperationStatusService::s_fIsRTL )
      {
        hMem = 0LL;
        if ( SHFormatMessageArgAlloc(1024, &unk_180645740, 0, 0, (WCHAR *)&hMem, v10, 0LL) >= 0 )
        {
          v10 = hMem;
        }
      }
      v12 = DirectUI::Value::CreateString((__int64)v10, 0LL);
      LocalFree(hMem);
    }
    else
    {
      v12 = DirectUI::Value::CreateString((__int64)&pszStart, 0LL);
    }
    DirectUI::Element::SetValue((__int64)this, v9, 1LL, v12);
    if ( v12 )
    {
      DirectUI::Value::Release(v12);
    }
  }
  CoTaskMemFree(pv);
  v13 = (_QWORD *)((char *)this + 216);
  if ( this != (ShellItemLink *)-216LL )
  {
    if ( a2 )
    {
      ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
    }
    if ( *v13 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 16LL))(*v13);
    }
    *v13 = a2;
  }
  return (unsigned int)v7;
}
