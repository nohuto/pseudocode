/*
 * XREFs of ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z
 * Callees:
 *     ??$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix@@@details@wil@@QEAA_NXZ
 *     ?IsPropertyStringValueEqual@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@_N@Z
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z
 *     ?IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
bool __fastcall ElementIsValid(struct ISoftLandingQueryEntry *a1, struct IUIAutomationElement *a2)
{
  bool v4; // bl
  LONG v5; // eax
  enum PropertyConditionFlags v6; // r14d
  char v7; // al
  __int64 v8; // rdx
  enum PropertyConditionFlags v9; // r9d
  unsigned __int16 *v10; // r8
  struct IUIAutomationElement *v11; // rcx
  bool v12; // al
  __int64 v13; // rdx
  unsigned __int16 *v15; // [rsp+30h] [rbp-20h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-18h] BYREF
  LONG v17; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int16 *v18; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 *v19; // [rsp+98h] [rbp+48h] BYREF

  v4 = 0;
  v19 = 0LL;
  if ( (*(int (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(*(_QWORD *)a1 + 64LL))(a1, &v19) < 0 )
  {
    v19 = 0LL;
  }
  v15 = 0LL;
  if ( (*(int (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(*(_QWORD *)a1 + 72LL))(a1, &v15) < 0 )
  {
    v15 = 0LL;
  }
  v18 = 0LL;
  if ( (*(int (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(*(_QWORD *)a1 + 80LL))(a1, &v18) < 0 )
  {
    v18 = 0LL;
  }
  v17 = 0;
  if ( (*(int (__fastcall **)(struct ISoftLandingQueryEntry *, LONG *))(*(_QWORD *)a1 + 56LL))(a1, &v17) >= 0 )
  {
    v5 = v17;
  }
  else
  {
    v5 = 0;
    v17 = 0;
  }
  pvarg.vt = 3;
  pvarg.lVal = v5;
  v6 = (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)a1 + 40LL))(a1) != 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix>::GetImpl'::`2'::impl) )
  {
    if ( IsPropertyStringValueEqual(a2, 0x7535u, v19, v6)
      && IsPropertyStringValueEqual(a2, 0x753Cu, v15, v6)
      && (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)a1 + 48LL))(a1) )
    {
      v4 = IsPropertyStringValueRegExMatch(a2, v13, v18, v6);
      goto LABEL_27;
    }
    v9 = v6;
    v10 = v18;
    v11 = a2;
LABEL_20:
    v12 = IsPropertyStringValueEqual(v11, 0x753Bu, v10, v9);
    goto LABEL_21;
  }
  if ( !IsPropertyStringValueEqual(a2, 0x7535u, v19, v6) || !IsPropertyStringValueEqual(a2, 0x753Cu, v15, v6) )
  {
    goto LABEL_27;
  }
  v7 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)a1 + 48LL))(a1);
  v9 = v6;
  v10 = v18;
  v11 = a2;
  if ( !v7 )
  {
    goto LABEL_20;
  }
  v12 = IsPropertyStringValueRegExMatch(a2, v8, v18, v6);
LABEL_21:
  if ( v12
    && (!v17 || IsPropertyVariantValueEqual(a2, 0x7533u, &pvarg))
    && IsPropertyValueEqual<bool>(a2, 0x9C4Du)
    && IsPropertyValueEqual<bool>(a2, 0x7546u) )
  {
    v4 = 1;
  }
LABEL_27:
  VariantClear(&pvarg);
  return v4;
}
