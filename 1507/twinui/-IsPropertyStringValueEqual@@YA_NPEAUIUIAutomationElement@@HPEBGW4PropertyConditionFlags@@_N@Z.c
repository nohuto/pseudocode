/*
 * XREFs of ?IsPropertyStringValueEqual@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@_N@Z @ 0x1804B67F0
 * Callers:
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x1804B644C (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall IsPropertyStringValueEqual(
        struct IUIAutomationElement *a1,
        unsigned int a2,
        const WCHAR *a3,
        enum PropertyConditionFlags a4)
{
  char v4; // bp
  bool v8; // di
  int v9; // eax
  VARIANTARG pvarg; // [rsp+20h] [rbp-38h] BYREF

  v4 = a4;
  pvarg.vt = 0;
  v8 = 1;
  if ( a3 )
  {
    VariantClear(&pvarg);
    if ( ((int (__fastcall *)(struct IUIAutomationElement *, _QWORD, VARIANTARG *))a1->lpVtbl->GetCurrentPropertyValue)(
           a1,
           a2,
           &pvarg) >= 0 )
    {
      if ( (v4 & 1) != 0 )
        v9 = StrCmpIW(a3, pvarg.bstrVal);
      else
        v9 = StrCmpW(a3, pvarg.bstrVal);
      v8 = v9 == 0;
    }
  }
  VariantClear(&pvarg);
  return v8;
}
