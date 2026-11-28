/*
 * XREFs of ?GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@PEAPEBG@Z @ 0x1801128F4
 * Callers:
 *     ?_UpdateLanguageDescription@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800F9E78 (-_UpdateLanguageDescription@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180111164 (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180111C00 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     ?GetDescriptionResourceId@CLanguageDescriptionLogic@@QEAAPEBGW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013E4EC (-GetDescriptionResourceId@CLanguageDescriptionLogic@@QEAAPEBGW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013E67C (-GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageLogicSingleton::GetLanguageDescriptionResourceId(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2,
        enum DISPLAY_LANGUAGE_STATE *a3,
        const unsigned __int16 **a4)
{
  int *Value; // rbx
  unsigned int v8; // ecx
  __int64 v9; // rcx
  int DisplayLanguageState; // esi
  unsigned int v11; // edx
  __int64 v12; // rdi
  __int64 v14; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  int TlsValue; // [rsp+38h] [rbp-30h] BYREF
  __int64 v17; // [rsp+40h] [rbp-28h]
  int *v18; // [rsp+48h] [rbp-20h]
  CLanguageLogicSingleton *v19; // [rsp+70h] [rbp+8h] BYREF

  v19 = this;
  v17 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v15) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v15) = __g_tracingTlsSlot;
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
      0x13u,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v9],
      (char)&g_LanguageLogicSingleton,
      a2);
  }
  DisplayLanguageState = CLanguageDescriptionLogic::GetDisplayLanguageState(
                           qword_180372BA8,
                           a2,
                           (enum DISPLAY_LANGUAGE_STATE *)&v19);
  if ( DisplayLanguageState >= 0 )
  {
    *(_DWORD *)a3 = (_DWORD)v19;
    *a4 = (const unsigned __int16 *)CLanguageDescriptionLogic::GetDescriptionResourceId(qword_180372BA8);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = DisplayLanguageState;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x14u,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v12],
      &g_LanguageLogicSingleton,
      v14,
      v15);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v15);
  return (unsigned int)DisplayLanguageState;
}
