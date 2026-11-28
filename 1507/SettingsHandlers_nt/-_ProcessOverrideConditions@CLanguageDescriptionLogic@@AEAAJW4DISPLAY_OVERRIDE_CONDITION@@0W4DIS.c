/*
 * XREFs of ?_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DISPLAY_LANGUAGE_STATE@@1PEBGPEAW43@@Z @ 0x18013FC3C
 * Callers:
 *     ?_LanguageIsCurrentUI@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013F1B4 (-_LanguageIsCurrentUI@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013F360 (-_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013F594 (-_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     WPP_SF_sqdl @ 0x18002E938 (WPP_SF_sqdl.c)
 *     WPP_SF_sqddddS @ 0x18013FF78 (WPP_SF_sqddddS.c)
 *     ?_GetDisplayOverrideBcp47Tag@CDisplayLanguageLocalData@@IEAAJHPEA_NPEAG@Z @ 0x1802104E8 (-_GetDisplayOverrideBcp47Tag@CDisplayLanguageLocalData@@IEAAJHPEA_NPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageDescriptionLogic::_ProcessOverrideConditions(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        const WCHAR *a6,
        _DWORD *a7)
{
  char v7; // r14
  char v8; // r12
  __int64 v9; // r15
  CDisplayLanguageLocalData *v10; // rcx
  __int64 *Value; // rbx
  int v12; // edx
  int DisplayOverrideBcp47Tag; // eax
  __int64 v14; // rsi
  char v15; // cl
  int v16; // r15d
  bool v17; // r12
  int v18; // ebx
  unsigned int v19; // r14d
  int v20; // edx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  unsigned int v26; // edx
  __int64 v27; // rdi
  __int64 v29; // [rsp+30h] [rbp-D8h]
  __int64 v30; // [rsp+38h] [rbp-D0h]
  bool v31[4]; // [rsp+58h] [rbp-B0h] BYREF
  char v32[4]; // [rsp+5Ch] [rbp-ACh]
  DWORD v33; // [rsp+60h] [rbp-A8h] BYREF
  int v34; // [rsp+64h] [rbp-A4h]
  int v35; // [rsp+68h] [rbp-A0h]
  __int64 TlsValue; // [rsp+70h] [rbp-98h] BYREF
  LPCWCH lpString2; // [rsp+78h] [rbp-90h]
  __int64 *p_TlsValue; // [rsp+80h] [rbp-88h]
  __int64 v39; // [rsp+88h] [rbp-80h]
  __int64 v40; // [rsp+90h] [rbp-78h]
  __int64 v41; // [rsp+98h] [rbp-70h]
  __int64 *v42; // [rsp+A0h] [rbp-68h]
  WCHAR String1[96]; // [rsp+2A8h] [rbp+1A0h] BYREF

  v41 = -2LL;
  v7 = a4;
  v35 = a4;
  v8 = a3;
  v34 = a3;
  *(_DWORD *)v32 = a2;
  v9 = a1;
  v39 = a1;
  lpString2 = a6;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v33 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    LODWORD(TlsValue) = 0;
    v33 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v42 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  v12 = (int)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sqddddS(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v32[0], v8, v7, a5, (__int64)a6);
  *a7 = 20;
  DisplayOverrideBcp47Tag = CDisplayLanguageLocalData::_GetDisplayOverrideBcp47Tag(
                              v10,
                              v12,
                              v31,
                              (unsigned __int16 *)String1);
  v14 = DisplayOverrideBcp47Tag;
  if ( DisplayOverrideBcp47Tag >= 0 )
  {
    v15 = 0;
    v16 = 0;
    v40 = DisplayOverrideBcp47Tag;
    v17 = v31[0];
    v18 = v35;
    while ( 1 )
    {
      if ( v15 || v14 < 0 )
        goto LABEL_35;
      v19 = 1;
      v20 = *(_DWORD *)v32;
      while ( 1 )
      {
        v21 = v34;
        if ( !v16 )
          v21 = v20;
        v22 = (v19 & v21) - 1;
        if ( !v22 )
          break;
        v23 = v22 - 1;
        if ( !v23 )
        {
          v15 = v17;
          goto LABEL_27;
        }
        v24 = v23 - 2;
        if ( !v24 )
        {
          if ( CompareStringOrdinal(String1, -1, lpString2, -1, 1) != 2 )
            goto LABEL_20;
          goto LABEL_21;
        }
        if ( v24 == 4 )
        {
          if ( CompareStringOrdinal(String1, -1, lpString2, -1, 1) == 2 )
          {
LABEL_20:
            if ( v17 )
              goto LABEL_30;
          }
LABEL_21:
          v15 = 0;
          v20 = *(_DWORD *)v32;
        }
LABEL_28:
        v19 *= 2;
        if ( v19 >= 9 )
          goto LABEL_34;
      }
      if ( v17 )
        break;
LABEL_30:
      v15 = 1;
LABEL_31:
      v25 = a5;
      if ( !v16 )
        v25 = v18;
      *a7 = v25;
LABEL_34:
      if ( (unsigned int)++v16 >= 2 )
      {
LABEL_35:
        Value = p_TlsValue;
        v9 = v39;
        goto LABEL_36;
      }
    }
    v15 = 0;
LABEL_27:
    if ( v15 )
      goto LABEL_31;
    goto LABEL_28;
  }
LABEL_36:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v26 = 5 * *(_DWORD *)Value;
    if ( v26 > 0x1E1 )
      v27 = 0LL;
    else
      v27 = 479LL - v26;
    LODWORD(v30) = *a7;
    LODWORD(v29) = v14;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
      &asc_1802745A0[v27],
      v9,
      v29,
      v30);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v33);
  return (unsigned int)v14;
}
