/*
 * XREFs of ?_NeedToUppercase@CLanguageLogicSingleton@@AEAA_NPEBG@Z @ 0x180118784
 * Callers:
 *     ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x180116038 (-_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall CLanguageLogicSingleton::_NeedToUppercase(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  CLanguageLogicSingleton **Value; // rbx
  unsigned __int8 v4; // di
  unsigned int v5; // ecx
  __int64 v6; // rcx
  __int64 v7; // rsi
  unsigned int v8; // edx
  __int64 v9; // r14
  __int64 v11; // [rsp+28h] [rbp-40h]
  CLanguageLogicSingleton *TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v13; // [rsp+80h] [rbp+18h] BYREF
  CLanguageLogicSingleton **v14; // [rsp+88h] [rbp+20h]

  TlsValue = this;
  Value = (CLanguageLogicSingleton **)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  v4 = 1;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x33u,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v6],
      (char)&g_LanguageLogicSingleton,
      a2);
  }
  v7 = 0LL;
  while ( CompareStringOrdinal((LPCWCH)a2, -1, (LPCWCH)(&off_1802E73D8)[v7], -1, 1) != 2 )
  {
    if ( (unsigned __int64)++v7 >= 5 )
    {
      v4 = 0;
      break;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *(_DWORD *)Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    LODWORD(v11) = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x34u,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v9],
      &g_LanguageLogicSingleton,
      v11,
      -2LL);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return v4;
}
