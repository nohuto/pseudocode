/*
 * XREFs of _lambda_25088ad30e95fe8f134bb810d944a9e2_::operator() @ 0x180466ACC
 * Callers:
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180469584 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetRawElementProviderFromWindow@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180222188 (-GetRawElementProviderFromWindow@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProvider.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18031004C (-CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?CreateSafeArrayAndPutElement@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAUtagVARIANT@@@Z @ 0x18031010C (-CreateSafeArrayAndPutElement@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAUtagVAR.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_25088ad30e95fe8f134bb810d944a9e2_::operator()(
        struct IRawElementProviderSimple **a1,
        __int64 a2,
        struct IRawElementProviderSimple **a3)
{
  int RawElementProviderFromWindow; // eax
  unsigned int v5; // ebx
  struct IRawElementProviderSimple **v6; // r8
  struct IRawElementProviderSimple *v7; // rcx
  int ListViewProxy; // eax
  struct tagVARIANT *v9; // r8
  __int64 v10; // rdx
  struct IRawElementProviderSimple **v11; // r8
  int v12; // eax
  struct IRawElementProviderSimple *v13; // rax
  VARIANT newValue; // [rsp+20h] [rbp-29h] BYREF
  VARIANT oldValue; // [rsp+40h] [rbp-9h] BYREF
  struct HWND__ v17[2]; // [rsp+60h] [rbp+17h] BYREF
  struct HWND__ ppProvider[2]; // [rsp+68h] [rbp+1Fh] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  pProvider = 0LL;
  RawElementProviderFromWindow = AccessibilityHelpers::GetRawElementProviderFromWindow(
                                   (HWND)(*a1)[161].lpVtbl,
                                   &pProvider,
                                   a3);
  v5 = RawElementProviderFromWindow;
  if ( RawElementProviderFromWindow >= 0 )
  {
    UiaRaiseAutomationEvent(pProvider, 20008);
    v7 = *a1;
    if ( !LOWORD((*a1)[169].lpVtbl) )
    {
      *(_QWORD *)&v17[0].unused = 0LL;
      ListViewProxy = AccessibilityHelpers::CreateListViewProxy((AccessibilityHelpers *)v7[161].lpVtbl, v17, v6);
      v5 = ListViewProxy;
      if ( ListViewProxy < 0 )
      {
        v10 = 3020LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (int)"shell\\shell32\\autocomp.cpp",
          (const char *)(unsigned int)ListViewProxy);
LABEL_7:
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&v17[0].unused);
        goto LABEL_14;
      }
      ListViewProxy = AccessibilityHelpers::CreateSafeArrayAndPutElement(
                        *(AccessibilityHelpers **)&v17[0].unused,
                        *a1 + 169,
                        v9);
      v5 = ListViewProxy;
      if ( ListViewProxy < 0 )
      {
        v10 = 3021LL;
        goto LABEL_6;
      }
      *(_QWORD *)&ppProvider[0].unused = 0LL;
      v12 = AccessibilityHelpers::GetRawElementProviderFromWindow(
              (HWND)(*a1)[141].lpVtbl,
              (IRawElementProviderSimple **)ppProvider,
              v11);
      v5 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBD0,
          (int)"shell\\shell32\\autocomp.cpp",
          (const char *)(unsigned int)v12);
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&ppProvider[0].unused);
        goto LABEL_7;
      }
      v13 = *a1;
      newValue = *(VARIANT *)&(*a1)[169].lpVtbl;
      oldValue = *(VARIANT *)&v13[166].lpVtbl;
      UiaRaiseAutomationPropertyChangedEvent(
        *(IRawElementProviderSimple **)&ppProvider[0].unused,
        30104,
        &oldValue,
        &newValue);
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&ppProvider[0].unused);
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&v17[0].unused);
    }
    v5 = 0;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBC4,
    (int)"shell\\shell32\\autocomp.cpp",
    (const char *)(unsigned int)RawElementProviderFromWindow);
LABEL_14:
  wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&pProvider);
  return v5;
}
