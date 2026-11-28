/*
 * XREFs of ?_LanguageIsCurrentUI@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013F1B4
 * Callers:
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013EE58 (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     WPP_SF_sqdl @ 0x18002E938 (WPP_SF_sqdl.c)
 *     ?_IsGroupPolicyEnabled@CLanguageDescriptionLogic@@AEAA_NXZ @ 0x18013F188 (-_IsGroupPolicyEnabled@CLanguageDescriptionLogic@@AEAA_NXZ.c)
 *     ?_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DISPLAY_LANGUAGE_STATE@@1PEBGPEAW43@@Z @ 0x18013FC3C (-_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DIS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageDescriptionLogic::_LanguageIsCurrentUI(
        CLanguageDescriptionLogic *this,
        const unsigned __int16 *a2,
        enum DISPLAY_LANGUAGE_STATE *a3)
{
  CLanguageDescriptionLogic *v6; // rcx
  int *Value; // rbx
  unsigned int v8; // ecx
  __int64 v9; // rcx
  unsigned int v10; // esi
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v14; // [rsp+28h] [rbp-60h]
  __int64 v15; // [rsp+30h] [rbp-58h]
  int TlsValue; // [rsp+40h] [rbp-48h] BYREF
  __int64 v17; // [rsp+48h] [rbp-40h]
  int *v18; // [rsp+50h] [rbp-38h]
  DWORD v19; // [rsp+A8h] [rbp+20h] BYREF

  v17 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x16u,
      &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
      &asc_1802745A0[v9],
      (char)this,
      a2);
  }
  v10 = 0;
  if ( CLanguageDescriptionLogic::_IsGroupPolicyEnabled(v6) )
  {
    *(_DWORD *)a3 = 0;
  }
  else
  {
    HIDWORD(v15) = HIDWORD(a3);
    HIDWORD(v14) = HIDWORD(a2);
    v10 = CLanguageDescriptionLogic::_ProcessOverrideConditions(this, 5LL, 8LL);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = (unsigned int)(5 * *Value);
    if ( (unsigned int)v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479 - v11;
    LODWORD(v15) = *(_DWORD *)a3;
    LODWORD(v14) = v10;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
      &asc_1802745A0[v12],
      this,
      v14,
      v15);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return v10;
}
