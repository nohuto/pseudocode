/*
 * XREFs of ?IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z @ 0x1804B68A8
 * Callers:
 *     ??$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z @ 0x1804B63E4 (--$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z.c)
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x1804B644C (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall IsPropertyVariantValueEqual(struct IUIAutomationElement *a1, unsigned int a2, struct tagVARIANT *a3)
{
  bool v6; // bp
  VARIANT var1; // [rsp+20h] [rbp-38h] BYREF

  var1.vt = 0;
  v6 = 1;
  VariantClear(&var1);
  if ( ((int (__fastcall *)(struct IUIAutomationElement *, _QWORD, VARIANT *))a1->lpVtbl->GetCurrentPropertyValue)(
         a1,
         a2,
         &var1) >= 0 )
    v6 = VariantCompare(&var1, a3) == 0;
  VariantClear(&var1);
  return v6;
}
