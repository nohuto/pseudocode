/*
 * XREFs of _lambda_890c6f278feaa651120ffbd7da642c9d_::operator() @ 0x18033242C
 * Callers:
 *     ?OnDestroyFilterControl@CDefView@@UEAAJI@Z @ 0x180340120 (-OnDestroyFilterControl@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_890c6f278feaa651120ffbd7da642c9d_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int (__fastcall *v5)(LONGLONG, GUID *, __int64 *); // rbx
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, SID *, GUID *, IRawElementProviderSimple **); // rbx
  __int64 (__fastcall *v8)(LONGLONG, GUID *, IRawElementProviderSimple **); // rbx
  int v9; // eax
  __int64 v10; // rdx
  _BYTE v12[20]; // [rsp+30h] [rbp-39h]
  __int128 v13; // [rsp+50h] [rbp-19h] BYREF
  __int64 v14; // [rsp+60h] [rbp-9h]
  VARIANTARG pvarg; // [rsp+70h] [rbp+7h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v17; // [rsp+90h] [rbp+27h] BYREF
  void *ppvObject; // [rsp+98h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  ppvObject = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  v2 = AccessibleObjectFromWindow(**(HWND **)a1, 0xFFFFFFFC, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject);
  v3 = v2;
  if ( v2 >= 0 )
  {
    VariantInit(&pvarg);
    pvarg.vt = 3;
    pvarg.lVal = 0;
    v4 = (*(__int64 (__fastcall **)(void *, VARIANTARG *))(*(_QWORD *)ppvObject + 144LL))(ppvObject, &pvarg);
    v3 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x400F,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v4);
LABEL_5:
      VariantClear(&pvarg);
      goto LABEL_22;
    }
    if ( pvarg.vt == 3 )
    {
      NotifyWinEvent(0x8005u, **(HWND **)a1, -4, pvarg.lVal);
      **(_BYTE **)(a1 + 8) = 1;
LABEL_21:
      VariantClear(&pvarg);
      v3 = 0;
      goto LABEL_22;
    }
    if ( pvarg.vt != 9 )
      goto LABEL_21;
    v17 = 0LL;
    v5 = **(int (__fastcall ***)(LONGLONG, GUID *, __int64 *))pvarg.llVal;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    if ( v5(pvarg.llVal, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v17) >= 0 )
    {
      pProvider = 0LL;
      v6 = v17;
      v7 = *(int (__fastcall **)(__int64, SID *, GUID *, IRawElementProviderSimple **))(*(_QWORD *)v17 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
      if ( v7(v6, &SID_IsUIAutomationObject, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, &pProvider) >= 0 )
      {
        UiaRaiseAutomationEvent(pProvider, 20005);
        **(_BYTE **)(a1 + 8) = 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
    }
    if ( !**(_BYTE **)(a1 + 8) )
    {
      pProvider = 0LL;
      v8 = **(__int64 (__fastcall ***)(LONGLONG, GUID *, IRawElementProviderSimple **))pvarg.llVal;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
      v9 = v8(pvarg.llVal, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &pProvider);
      v3 = v9;
      if ( v9 < 0 )
      {
        v10 = 16421LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        goto LABEL_5;
      }
      *(_DWORD *)v12 = 3;
      *(_OWORD *)&v12[4] = 0LL;
      v13 = *(_OWORD *)v12;
      v14 = 0LL;
      v9 = ((__int64 (__fastcall *)(IRawElementProviderSimple *, __int64, __int128 *))pProvider->lpVtbl[3].QueryInterface)(
             pProvider,
             1LL,
             &v13);
      v3 = v9;
      if ( v9 < 0 )
      {
        v10 = 16423LL;
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x400B,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    (const char *)(unsigned int)v2);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  return v3;
}
