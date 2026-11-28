/*
 * XREFs of ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x1804B644C
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1804B6C60 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z @ 0x1804B63E4 (--$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z.c)
 *     ?IsPropertyStringValueEqual@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@_N@Z @ 0x1804B67F0 (-IsPropertyStringValueEqual@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@_N@Z.c)
 *     ?IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z @ 0x1804B68A8 (-IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z.c)
 */

char __fastcall ElementIsValid(struct ISoftLandingQueryEntry *a1, struct IUIAutomationElement *a2)
{
  __int64 v2; // rax
  char v4; // si
  int v6; // eax
  unsigned __int16 *v7; // rdx
  bool v8; // sf
  __int64 v9; // rax
  int v10; // eax
  unsigned __int16 *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  unsigned __int16 *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  LONG v17; // ecx
  __int64 v18; // rax
  enum PropertyConditionFlags v19; // ebx
  __int64 v20; // r8
  bool v21; // r9
  __int64 v22; // r8
  bool v23; // r9
  bool v25; // [rsp+20h] [rbp-30h]
  bool v26; // [rsp+20h] [rbp-30h]
  bool v27; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v28; // [rsp+30h] [rbp-20h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-18h] BYREF
  LONG v30; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int16 *v31; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 *v32; // [rsp+98h] [rbp+48h] BYREF

  v2 = *(_QWORD *)a1;
  v4 = 0;
  v31 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(v2 + 56))(a1, &v31);
  v7 = v31;
  v8 = v6 < 0;
  v9 = *(_QWORD *)a1;
  if ( v8 )
    v7 = 0LL;
  v32 = 0LL;
  v31 = v7;
  v10 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(v9 + 64))(a1, &v32);
  v11 = v32;
  v8 = v10 < 0;
  v12 = *(_QWORD *)a1;
  if ( v8 )
    v11 = 0LL;
  v28 = 0LL;
  v32 = v11;
  v13 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(v12 + 72))(a1, &v28);
  v14 = v28;
  v8 = v13 < 0;
  v15 = *(_QWORD *)a1;
  if ( v8 )
    v14 = 0LL;
  v30 = 0;
  v28 = v14;
  v16 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *, LONG *))(v15 + 48))(a1, &v30);
  v17 = v30;
  if ( v16 < 0 )
    v17 = 0;
  pvarg.vt = 3;
  v18 = *(_QWORD *)a1;
  v30 = v17;
  pvarg.lVal = v17;
  v19 = (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(v18 + 40))(a1) != 0;
  if ( IsPropertyStringValueEqual(a2, 30005, v31, v19, v25)
    && IsPropertyStringValueEqual(a2, 30012, v32, v19, v26)
    && IsPropertyStringValueEqual(a2, 30011, v28, v19, v27)
    && (!v30 || IsPropertyVariantValueEqual(a2, 30003, &pvarg, v21))
    && IsPropertyValueEqual<bool>(a2, 40013, v20, v21)
    && IsPropertyValueEqual<bool>(a2, 30022, v22, v23) )
  {
    v4 = 1;
  }
  VariantClear(&pvarg);
  return v4;
}
