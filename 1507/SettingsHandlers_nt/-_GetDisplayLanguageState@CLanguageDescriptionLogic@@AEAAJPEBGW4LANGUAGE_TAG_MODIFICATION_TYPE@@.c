/*
 * XREFs of ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013EE58
 * Callers:
 *     ?GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013E67C (-GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_sqSl @ 0x18002E748 (WPP_SF_sqSl.c)
 *     WPP_SF_sqdl @ 0x18002E938 (WPP_SF_sqdl.c)
 *     ?_CheckForPendingLanguages@CLanguageDescriptionLogic@@AEAAJPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013EC2C (-_CheckForPendingLanguages@CLanguageDescriptionLogic@@AEAAJPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_LanguageIsCurrentUI@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013F1B4 (-_LanguageIsCurrentUI@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013F360 (-_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_ProcessLanguageOnWindowsUpdate@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013F7F4 (-_ProcessLanguageOnWindowsUpdate@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE.c)
 *     ?_ProcessLanguageTag@CLanguageDescriptionLogic@@AEAAJW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEBGHPEAG@Z @ 0x18013FA54 (-_ProcessLanguageTag@CLanguageDescriptionLogic@@AEAAJW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEBGHPEAG.c)
 *     ?_FindBcp47TagOnDisplayResources@CDisplayLanguageLocalData@@IEAAJPEBGPEAH@Z @ 0x1802102A8 (-_FindBcp47TagOnDisplayResources@CDisplayLanguageLocalData@@IEAAJPEBGPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLanguageDescriptionLogic::_GetDisplayLanguageState(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        enum DISPLAY_LANGUAGE_STATE *a4)
{
  _RTL_CRITICAL_SECTION *Value; // rbx
  unsigned int v9; // ecx
  __int64 v10; // rcx
  int IsCurrentUI; // esi
  unsigned __int64 v12; // r13
  __int64 v13; // r15
  int v14; // eax
  CDisplayLanguageLocalData *v15; // rsi
  LANGID UserDefaultUILanguage; // r13
  int IsInstalled; // eax
  unsigned int v18; // edx
  __int64 v19; // r12
  __int64 v21; // [rsp+30h] [rbp-D8h]
  __int64 v22; // [rsp+38h] [rbp-D0h]
  int v23; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h] BYREF
  LPCWCH lpString2; // [rsp+58h] [rbp-B0h]
  int TlsValue; // [rsp+60h] [rbp-A8h] BYREF
  _RTL_CRITICAL_SECTION *v27[4]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v28[256]; // [rsp+88h] [rbp-80h] BYREF

  v27[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v23 = a3;
  lpString2 = a2;
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v24) = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    LODWORD(v24) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v27[2] = Value;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * LODWORD(Value->DebugInfo);
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqSl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x20u,
      &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
      &asc_1802745A0[v10],
      a1,
      a2,
      a3);
  }
  IsCurrentUI = 0;
  *(_DWORD *)a4 = 20;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 48, (__int64)v27);
  v12 = *(_QWORD *)(a1 + 24);
  v13 = 0LL;
  if ( v12 )
  {
    while ( CompareStringOrdinal(**(LPCWCH **)(*(_QWORD *)(a1 + 16) + 8 * v13), -1, lpString2, -1, 1) != 2 )
    {
      if ( ++v13 >= v12 )
        goto LABEL_14;
    }
    v14 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v13) + 24LL);
    if ( v14 != 2 )
    {
      *(_DWORD *)a4 = v14;
LABEL_14:
      LOBYTE(v13) = 0;
      goto LABEL_18;
    }
    LOBYTE(v13) = 1;
  }
LABEL_18:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v27);
  if ( *(_DWORD *)a4 == 20 )
  {
    IsCurrentUI = CLanguageDescriptionLogic::_ProcessLanguageTag(a1, (unsigned int)v23, lpString2);
    if ( IsCurrentUI >= 0 )
    {
      v15 = *(CDisplayLanguageLocalData **)(a1 + 8);
      v23 = 0;
      UserDefaultUILanguage = GetUserDefaultUILanguage();
      if ( CDisplayLanguageLocalData::_FindBcp47TagOnDisplayResources(v15, v28, &v23) < 0
        || UserDefaultUILanguage != wcstol((const wchar_t *)(*(_QWORD *)v15 + 694LL * v23 + 684), 0LL, 16) )
      {
        if ( (_BYTE)v13
          || CDisplayLanguageLocalData::_FindBcp47TagOnDisplayResources(
               *(CDisplayLanguageLocalData **)(a1 + 8),
               v28,
               &v23) >= 0 )
        {
          IsInstalled = CLanguageDescriptionLogic::_LanguageIsInstalled((CLanguageDescriptionLogic *)a1, v28, a4);
        }
        else
        {
          IsInstalled = CLanguageDescriptionLogic::_ProcessLanguageOnWindowsUpdate(
                          (CLanguageDescriptionLogic *)a1,
                          v28,
                          a4);
        }
        goto LABEL_29;
      }
      IsCurrentUI = CLanguageDescriptionLogic::_LanguageIsCurrentUI((CLanguageDescriptionLogic *)a1, v28, a4);
      if ( IsCurrentUI >= 0 && !*(_DWORD *)a4 )
      {
        IsInstalled = CLanguageDescriptionLogic::_CheckForPendingLanguages((CLanguageDescriptionLogic *)a1, a4);
LABEL_29:
        IsCurrentUI = IsInstalled;
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v18 = 5 * LODWORD(Value->DebugInfo);
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    LODWORD(v22) = *(_DWORD *)a4;
    LODWORD(v21) = IsCurrentUI;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
      &asc_1802745A0[v19],
      a1,
      v21,
      v22);
  }
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v24);
  return (unsigned int)IsCurrentUI;
}
