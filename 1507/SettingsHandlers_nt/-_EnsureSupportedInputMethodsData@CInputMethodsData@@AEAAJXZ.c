/*
 * XREFs of ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1801249A4
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x180123DC0 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??0CSupportedInputMethodsData@@QEAA@PEBG@Z @ 0x1801235F4 (--0CSupportedInputMethodsData@@QEAA@PEBG@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180123810 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCSupportedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801242DC (-Release@-$CTSmartObj@PEAVCSupportedInputMethodsData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x180211DBC (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInputMethodsData::_EnsureSupportedInputMethodsData(CInputMethodsData *this)
{
  CInputMethodsData **Value; // rbx
  PVOID *v2; // rcx
  unsigned int v3; // edx
  int v4; // esi
  CSupportedInputMethodsData *v5; // rax
  CSupportedInputMethodsData *v6; // rdi
  unsigned int v7; // edx
  __int64 v8; // r14
  CInputMethodsData *TlsValue; // [rsp+80h] [rbp+8h] BYREF
  DWORD v11; // [rsp+88h] [rbp+10h] BYREF
  CInputMethodsData **v12; // [rsp+90h] [rbp+18h]
  CSupportedInputMethodsData *v13; // [rsp+98h] [rbp+20h]

  TlsValue = this;
  Value = (CInputMethodsData **)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *(_DWORD *)Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        &WPP_796eb6329c003211b1558f84ad58e716_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &g_InputMethodsData);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        &WPP_796eb6329c003211b1558f84ad58e716_Traceguids,
        &asc_1802E86C0[479LL - v3],
        &g_InputMethodsData);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  v4 = 0;
  if ( !*(&xmmword_180373120 + 1) )
  {
    v5 = (CSupportedInputMethodsData *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v5;
    if ( v5 )
      v6 = CSupportedInputMethodsData::CSupportedInputMethodsData(v5, (const unsigned __int16 *)lpString1);
    else
      v6 = 0LL;
    if ( v6 )
    {
      v4 = CSupportedInputMethodsData::Initialize(v6);
      if ( v4 < 0 )
      {
        CSupportedInputMethodsData::`scalar deleting destructor'(v6);
      }
      else
      {
        CTSmartObj<CSupportedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&xmmword_180373120 + 1);
        *(&xmmword_180373120 + 1) = v6;
      }
    }
    else
    {
      v4 = -2147024882;
    }
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v2 != &WPP_GLOBAL_Control && *((char *)v2 + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqd(
      (TRACEHANDLE)v2[2],
      0x19u,
      &WPP_796eb6329c003211b1558f84ad58e716_Traceguids,
      &asc_1802E86C0[v8],
      &g_InputMethodsData,
      v4,
      -2LL);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return (unsigned int)v4;
}
