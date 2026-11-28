/*
 * XREFs of ?_CheckForPendingLanguages@CLanguageDescriptionLogic@@AEAAJPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013EC2C
 * Callers:
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013EE58 (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqdl @ 0x18002E938 (WPP_SF_sqdl.c)
 *     ?GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z @ 0x18020F8EC (-GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z.c)
 *     ?GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z @ 0x18020F9A4 (-GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageDescriptionLogic::_CheckForPendingLanguages(
        CLanguageDescriptionLogic *this,
        enum DISPLAY_LANGUAGE_STATE *a2)
{
  _DWORD *Value; // rbx
  unsigned int v5; // ecx
  int PendingKey; // edi
  unsigned int v7; // edx
  __int64 v8; // rsi
  int v10; // [rsp+30h] [rbp-D8h]
  int v11; // [rsp+38h] [rbp-D0h]
  bool v12[4]; // [rsp+48h] [rbp-C0h] BYREF
  DWORD v13; // [rsp+4Ch] [rbp-BCh] BYREF
  int v14; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD TlsValue[3]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v16[512]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v17[192]; // [rsp+278h] [rbp+170h] BYREF

  TlsValue[2] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[1] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
        &asc_1802745A0[479LL - v5],
        this);
  }
  memset_0(v16, 0, sizeof(v16));
  memset_0(v17, 0, 0xB6uLL);
  v12[0] = 0;
  *(_DWORD *)a2 = 0;
  PendingKey = CDisplayLanguageLocalData::GetPendingKey(
                 *((CDisplayLanguageLocalData **)this + 1),
                 (struct DISPLAYRESOURCEDATATYPE *)v16,
                 v12);
  if ( PendingKey >= 0 && v12[0] )
  {
    *(_DWORD *)a2 = 9;
    v14 = 0;
    v12[0] = 0;
    PendingKey = CDisplayLanguageLocalData::GetDisplayLanguageOverride(
                   *((CDisplayLanguageLocalData **)this + 1),
                   &v14,
                   v12);
    if ( ((int)(PendingKey + 0x80000000) < 0 || PendingKey == -2147023728) && v12[0] )
    {
      PendingKey = 0;
      *(_DWORD *)a2 = 10;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v11 = *(_DWORD *)a2;
    v10 = PendingKey;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
      &asc_1802745A0[v8],
      this,
      v10,
      v11);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)PendingKey;
}
