/*
 * XREFs of ?GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18027FF40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x18009ADE4 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A0828 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18014AE18 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCopyMoveToItem::GetIcon(CCopyMoveToItem *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rdx
  LPBC v8; // rbx
  void *v9; // rax
  CDummyUnknown *v10; // r8
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, LPBC, const GUID *, GUID *, int *); // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // eax
  unsigned __int16 *v18; // rbx
  int v19; // eax
  HRESULT v20; // edi
  int v21[2]; // [rsp+20h] [rbp-E0h]
  int v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-B8h] BYREF
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+54h] [rbp-ACh] BYREF
  LPVOID pv[3]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v27[528]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *a3 = 0LL;
  ppbc = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
  ppbc = 0LL;
  v5 = CreateBindCtx(0, &ppbc);
  if ( v5 < 0 )
    goto LABEL_4;
  pv[0] = (LPVOID)16;
  pv[1] = 0LL;
  v5 = ((__int64 (__fastcall *)(LPBC, LPVOID *))ppbc->lpVtbl->SetBindOptions)(ppbc, pv);
  if ( v5 < 0 )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
LABEL_4:
    v6 = 937LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\shell32\\unicpp\\cpymovto.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_6;
  }
  v8 = ppbc;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  pv[0] = v9;
  if ( !v9 || (v10 = CDummyUnknown::CDummyUnknown((CDummyUnknown *)v9), (pv[0] = v10) == 0LL) )
  {
    v5 = -2147024882;
    goto LABEL_25;
  }
  v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, CDummyUnknown *))v8->lpVtbl->RegisterObjectParam)(
         v8,
         L"GetAsyncHandler",
         v10);
  SafeRelease<CDummyUnknown>((_DWORD **)pv);
  if ( v5 < 0 )
  {
LABEL_25:
    v6 = 938LL;
    goto LABEL_5;
  }
  *(_QWORD *)v22 = 0LL;
  v11 = *((_QWORD *)this + 2);
  v12 = *(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, int *))(*(_QWORD *)v11 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
  v13 = v12(v11, ppbc, &BHID_SFUIObject, &GUID_000214fa_0000_0000_c000_000000000046, v22);
  v5 = v13;
  if ( v13 < 0 )
  {
    v14 = 941LL;
LABEL_12:
    v15 = (unsigned int)v13;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\shell32\\unicpp\\cpymovto.cpp",
      (const char *)v15);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
    goto LABEL_6;
  }
  v25 = 0;
  v24 = 0;
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, __int64, int *, int *))(**(_QWORD **)v22 + 24LL))(
          *(_QWORD *)v22,
          2LL,
          v27,
          260LL,
          &v25,
          &v24);
  v5 = v13;
  if ( v13 < 0 )
  {
    v14 = 946LL;
    goto LABEL_12;
  }
  if ( (v24 & 8) != 0 )
  {
    v5 = -2147467263;
    v15 = 2147500033LL;
    v14 = 948LL;
    goto LABEL_13;
  }
  pv[0] = 0LL;
  CoTaskMemFree(0LL);
  v17 = _AllocArray<unsigned short,CTCoAllocPolicy>(v16, 1, 0x118uLL, pv);
  v5 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B8,
      (int)"shell\\shell32\\unicpp\\cpymovto.cpp",
      (const char *)(unsigned int)v17);
    CoTaskMemFree(pv[0]);
    goto LABEL_14;
  }
  v21[0] = v25;
  v18 = (unsigned __int16 *)pv[0];
  v19 = StringCchPrintfW((unsigned __int16 *)pv[0], 0x118uLL, L"%s,%d", v27, *(_QWORD *)v21);
  v20 = v19;
  if ( v19 >= 0 )
  {
    *a3 = v18;
    CoTaskMemFree(0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B9,
      (int)"shell\\shell32\\unicpp\\cpymovto.cpp",
      (const char *)(unsigned int)v19);
    CoTaskMemFree(v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
    v5 = v20;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
  return (unsigned int)v5;
}
