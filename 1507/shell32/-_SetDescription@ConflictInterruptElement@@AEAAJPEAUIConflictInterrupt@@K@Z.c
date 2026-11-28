/*
 * XREFs of ?_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z @ 0x180341264
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x18033C9C4 (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     SHFormatMessageArgAlloc @ 0x180516338 (SHFormatMessageArgAlloc.c)
 */

__int64 __fastcall ConflictInterruptElement::_SetDescription(
        ConflictInterruptElement *this,
        struct IConflictInterrupt *a2,
        unsigned int a3)
{
  int v6; // edi
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v12; // [rsp+28h] [rbp-51h]
  int v13; // [rsp+30h] [rbp-49h] BYREF
  int v14; // [rsp+38h] [rbp-41h]
  __int64 v15; // [rsp+40h] [rbp-39h]
  HLOCAL hMem; // [rsp+80h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+90h] [rbp+17h] BYREF
  __int64 v19; // [rsp+98h] [rbp+1Fh] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  v6 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
  if ( v6 >= 0 )
  {
    hMem = 0LL;
    if ( a3 <= 1 )
    {
      v19 = 0LL;
      v18 = 0LL;
      memset_0(&v13, 0, 0x50uLL);
      v6 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, _QWORD, int *, __int64 *, __int64 *))(*(_QWORD *)a2 + 72LL))(
             a2,
             0LL,
             &v13,
             &v19,
             &v18);
      if ( v6 >= 0 )
      {
        LocalFree(hMem);
        v6 = SHFormatMessageArgAlloc(1280LL, pv, 0LL, 0LL, &hMem, v15, v13, v14);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v18);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v19);
    }
    else
    {
      LocalFree(0LL);
      v12 = a3;
      v6 = SHFormatMessageArgAlloc(1280LL, pv, 0LL, 0LL, &hMem, v12, v13, v14);
    }
    if ( v6 >= 0 )
    {
      v8 = (const unsigned __int16 *)hMem;
      v9 = StrToID(L"eltConflictInterruptDescription", v7);
      Descendent = DirectUI::Element::FindDescendent(this, v9);
      DirectUI::Element::SetContentString(Descendent, v8);
    }
    LocalFree(hMem);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v6;
}
