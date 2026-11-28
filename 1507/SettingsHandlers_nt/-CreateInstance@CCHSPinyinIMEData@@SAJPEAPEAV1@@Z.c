/*
 * XREFs of ?CreateInstance@CCHSPinyinIMEData@@SAJPEAPEAV1@@Z @ 0x1800FFE08
 * Callers:
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$E?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x1801368C8 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$E-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?_Initialize@CCHSPinyinIMEData@@AEAAJXZ @ 0x180108860 (-_Initialize@CCHSPinyinIMEData@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHSPinyinIMEData::CreateInstance(struct CCHSPinyinIMEData **a1)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  __int64 v4; // rcx
  int v5; // esi
  CCHSPinyinIMEData *v6; // rax
  CCHSPinyinIMEData *v7; // rbp
  unsigned int v8; // edx
  __int64 v9; // rdi
  int v11; // [rsp+20h] [rbp-48h]
  DWORD v12; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v14; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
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
      0x3Eu,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v4]);
  }
  *a1 = 0LL;
  v5 = -2147024882;
  v6 = (CCHSPinyinIMEData *)operator new(0x24uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v5 = CCHSPinyinIMEData::_Initialize(v6);
    if ( v5 < 0 )
      operator delete(v7);
    else
      *a1 = v7;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = v5;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Fu,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v9],
      v11);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)v5;
}
