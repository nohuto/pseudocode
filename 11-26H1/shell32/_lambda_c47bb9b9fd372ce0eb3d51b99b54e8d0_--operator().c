/*
 * XREFs of _lambda_c47bb9b9fd372ce0eb3d51b99b54e8d0_::operator() @ 0x180221FEC
 * Callers:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18022DD5C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetRawElementProviderFromWindow@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180222188 (-GetRawElementProviderFromWindow@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProvider.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_c47bb9b9fd372ce0eb3d51b99b54e8d0_::operator()(
        __int64 *a1,
        __int64 a2,
        struct IRawElementProviderSimple **a3)
{
  int RawElementProviderFromWindow; // eax
  unsigned int v5; // ebx
  struct IRawElementProviderSimple **v7; // r8
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rbx
  VARIANT newValue; // [rsp+20h] [rbp-29h] BYREF
  VARIANT oldValue; // [rsp+40h] [rbp-9h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+60h] [rbp+17h] BYREF
  struct HWND__ ppProvider[2]; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  pProvider = 0LL;
  RawElementProviderFromWindow = AccessibilityHelpers::GetRawElementProviderFromWindow(
                                   *(HWND *)(*a1 + 1288),
                                   (HWND)&pProvider,
                                   a3);
  v5 = RawElementProviderFromWindow;
  if ( RawElementProviderFromWindow < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB36,
      (int)"shell\\shell32\\autocomp.cpp",
      (const char *)(unsigned int)RawElementProviderFromWindow);
    if ( pProvider )
      ((void (__fastcall *)(IRawElementProviderSimple *))pProvider->lpVtbl->Release)(pProvider);
    return v5;
  }
  UiaRaiseAutomationEvent(pProvider, 20008);
  v8 = *a1;
  if ( *(_WORD *)(*a1 + 1352) )
  {
    *(_QWORD *)&ppProvider[0].unused = 0LL;
    v9 = AccessibilityHelpers::GetRawElementProviderFromWindow(*(HWND *)(v8 + 1128), ppProvider, v7);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB3D,
        (int)"shell\\shell32\\autocomp.cpp",
        (const char *)(unsigned int)v9);
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&ppProvider[0].unused);
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&pProvider);
      return v5;
    }
    v10 = *a1;
    newValue = *(VARIANT *)(*a1 + 1328);
    oldValue = *(VARIANT *)(v10 + 1352);
    UiaRaiseAutomationPropertyChangedEvent(
      *(IRawElementProviderSimple **)&ppProvider[0].unused,
      30104,
      &oldValue,
      &newValue);
    v11 = *a1;
    VariantClear((VARIANTARG *)(*a1 + 1352));
    VariantInit((VARIANTARG *)(v11 + 1352));
    wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&ppProvider[0].unused);
  }
  if ( pProvider )
    ((void (__fastcall *)(IRawElementProviderSimple *))pProvider->lpVtbl->Release)(pProvider);
  return 0LL;
}
