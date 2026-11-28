/*
 * XREFs of ??1CLanguageDescriptionLogic@@QEAA@XZ @ 0x18013E0A4
 * Callers:
 *     ??_GCLanguageDescriptionLogic@@QEAAPEAXI@Z @ 0x180110FAC (--_GCLanguageDescriptionLogic@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ?Release@?$CTSmartObj@PEAULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18013E838 (-Release@-$CTSmartObj@PEAULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@V-$CTSmartPtr_PolicyComplete@VCT.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall CLanguageDescriptionLogic::~CLanguageDescriptionLogic(CLanguageDescriptionLogic *this)
{
  int *Value; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  LPVOID *v7; // rbx
  unsigned __int64 i; // rsi
  char *v9; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v11; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v9) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v9) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v11 = Value;
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v4 = 5 * *Value;
      if ( v4 > 0x1E1 )
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this);
      else
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
          &asc_1802745A0[479LL - v4],
          this);
      v3 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
    {
      v5 = 5 * *Value;
      if ( v5 > 0x1E1 )
        WPP_SF_sq(
          (TRACEHANDLE)v3[2],
          0xBu,
          &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this);
      else
        WPP_SF_sq(
          (TRACEHANDLE)v3[2],
          0xBu,
          &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
          &asc_1802745A0[479LL - v5],
          this);
    }
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v9);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v7 = (LPVOID *)((char *)this + 16);
  v9 = (char *)this + 16;
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 3); ++i )
    {
      v9 = (char *)*v7 + 8 * i;
      CTSmartObj<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(v9);
    }
    CoTaskMemFree(*v7);
    *v7 = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  CTSmartObj<CDisplayLanguageData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
    (CDisplayLanguageData **)this + 1,
    v6);
}
