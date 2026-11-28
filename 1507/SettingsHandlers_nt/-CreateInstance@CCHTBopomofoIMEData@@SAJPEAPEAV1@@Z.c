/*
 * XREFs of ?CreateInstance@CCHTBopomofoIMEData@@SAJPEAPEAV1@@Z @ 0x180100120
 * Callers:
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCCHTBopomofoIMEData@@@Z @ 0x180136950 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E-CLSID_TCIMECOMPONENTMGR@@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??_GCCHTBopomofoIMEData@@QEAAPEAXI@Z @ 0x1800FFBF8 (--_GCCHTBopomofoIMEData@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHTBopomofoIMEData::CreateInstance(struct CCHTBopomofoIMEData **a1)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  __int64 v4; // rcx
  int v5; // ebx
  CCHTBopomofoIMEData *v6; // rsi
  unsigned int v7; // edx
  __int64 v8; // r14
  DWORD v10; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v12; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      v4 = 0LL;
    else
      v4 = 479LL - v3;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x7Au,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v4]);
  }
  *a1 = 0LL;
  v5 = -2147024882;
  v6 = (CCHTBopomofoIMEData *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    *(_QWORD *)v6 = &CCHTBopomofoIMEData::`vftable';
    *((_QWORD *)v6 + 3) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = (**(__int64 (__fastcall ***)(CCHTBopomofoIMEData *))v6)(v6);
    if ( v5 < 0 )
      CCHTBopomofoIMEData::`scalar deleting destructor'(v6);
    else
      *a1 = v6;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x7Bu,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v8],
      v5);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
  return (unsigned int)v5;
}
