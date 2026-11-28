/*
 * XREFs of TBCRegisterObjectParam @ 0x1800C1BC4
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18006D780 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     sub_1800C17F8 @ 0x1800C17F8 (sub_1800C17F8.c)
 *     ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x1800C1CD0 (-Release@CThreadBindCtxLifetime@@UEAAKXZ.c)
 *     ?Release@CThreadBindCtx@@UEAAKXZ @ 0x1800C1DF0 (-Release@CThreadBindCtx@@UEAAKXZ.c)
 *     BindCtx_RegisterObjectParam @ 0x1800C1EF8 (BindCtx_RegisterObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall TBCRegisterObjectParam(__int64 a1, CThreadBindCtx *a2, void **a3)
{
  int v4; // eax
  HRESULT v5; // edi
  LPWSTR *v6; // rax
  LPWSTR *v7; // rbx
  CThreadBindCtx *v8; // rsi
  unsigned int (__fastcall *v9)(CThreadBindCtx *__hidden); // rbx
  CThreadBindCtx *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v4 = sub_1800C17F8(1, &v11);
  *a3 = 0LL;
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (LPWSTR *)DirectUI::HAllocAndZero((DirectUI *)0x20);
    v7 = v6;
    if ( v6 )
    {
      v6[2] = 0LL;
      *v6 = (LPWSTR)&CThreadBindCtxLifetime::`vftable';
      *((_DWORD *)v6 + 2) = 1;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = v11;
    if ( v7 )
    {
      v5 = SHStrDupW(L"SyncShellExecute", v7 + 3);
      if ( v5 >= 0 )
        v5 = BindCtx_RegisterObjectParam(v8, L"SyncShellExecute", 0LL, v7 + 2);
      if ( v5 >= 0 )
        v5 = QISearch(v7, &stru_1806198B8, &GUID_00000000_0000_0000_c000_000000000046, a3);
      CThreadBindCtxLifetime::Release((CThreadBindCtxLifetime *)v7);
    }
    else
    {
      v5 = -2147024882;
    }
    v9 = *(unsigned int (__fastcall **)(CThreadBindCtx *__hidden))(*(_QWORD *)v8 + 16LL);
    if ( v9 == CThreadBindCtx::Release )
      CThreadBindCtx::Release(v8);
    else
      v9(v8);
  }
  return (unsigned int)v5;
}
