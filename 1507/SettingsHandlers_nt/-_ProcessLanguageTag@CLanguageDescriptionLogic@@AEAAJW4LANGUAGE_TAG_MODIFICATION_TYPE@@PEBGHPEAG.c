/*
 * XREFs of ?_ProcessLanguageTag@CLanguageDescriptionLogic@@AEAAJW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEBGHPEAG@Z @ 0x18013FA54
 * Callers:
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013EE58 (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     WPP_SF_sqdS @ 0x18002E840 (WPP_SF_sqdS.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x18020EDAC (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ?ResolveTagFromSpecialCaseTable@CDisplayLanguageLocalData@@SAJPEBGHPEAG@Z @ 0x18020FDB4 (-ResolveTagFromSpecialCaseTable@CDisplayLanguageLocalData@@SAJPEBGHPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageDescriptionLogic::_ProcessLanguageTag(
        char a1,
        int a2,
        const wchar_t *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  int *Value; // rbx
  const char *v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rcx
  int LangDBStringProperty; // eax
  unsigned int v13; // edi
  unsigned int v14; // edx
  __int64 v15; // rsi
  DWORD v17; // [rsp+40h] [rbp-258h] BYREF
  int TlsValue; // [rsp+48h] [rbp-250h] BYREF
  __int64 v19; // [rsp+50h] [rbp-248h]
  int *v20; // [rsp+58h] [rbp-240h]
  unsigned __int16 v21[256]; // [rsp+60h] [rbp-238h] BYREF

  v19 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20 = Value;
  if ( Value )
    ++*Value;
  v9 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sqdS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Eu,
      &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
      &asc_1802745A0[v11],
      a1,
      a2,
      a3);
  }
  if ( a2 == 1 )
    LangDBStringProperty = GetLangDBStringProperty(Bcp47GetMuiForm, a3, 256, v21);
  else
    LangDBStringProperty = CDisplayLanguageLocalData::ResolveTagFromSpecialCaseTable(a3, (int)v9, v21);
  v13 = LangDBStringProperty;
  if ( LangDBStringProperty >= 0 )
    v13 = StringCchCopyW((char *)a5, 256LL, (char *)v21);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    WPP_SF_sqdS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
      &asc_1802745A0[v15],
      a1,
      v13,
      a5);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return v13;
}
