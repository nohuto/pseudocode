/*
 * XREFs of ?_SetFuzzyPinyinFlag@CCHSPinyinIMEData@@AEAAJK_N@Z @ 0x18010B774
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@QEAAJXZ @ 0x1801021BC (-RestoreDefault@CCHSPinyinIMEData@@QEAAJXZ.c)
 *     ?SetFuzzyPinyinAngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180103D50 (-SetFuzzyPinyinAngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinChEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180103D70 (-SetFuzzyPinyinChEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinEngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180103F60 (-SetFuzzyPinyinEngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinFEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180103F80 (-SetFuzzyPinyinFEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinIngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180103FA0 (-SetFuzzyPinyinIngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinLEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180103FC0 (-SetFuzzyPinyinLEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinNEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180103FE0 (-SetFuzzyPinyinNEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinShEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180104000 (-SetFuzzyPinyinShEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinWangEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180104020 (-SetFuzzyPinyinWangEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinZhEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180104040 (-SetFuzzyPinyinZhEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18010B414 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHSPinyinIMEData::_SetFuzzyPinyinFlag(CCHSPinyinIMEData *this, int a2, char a3)
{
  int *Value; // rbx
  PVOID *v7; // rcx
  unsigned int v8; // edx
  int v9; // esi
  int v10; // eax
  int v11; // edi
  unsigned int v12; // edx
  __int64 v13; // r14
  int v15; // [rsp+28h] [rbp-50h]
  int TlsValue; // [rsp+80h] [rbp+8h] BYREF
  DWORD v17; // [rsp+90h] [rbp+18h] BYREF
  int *v18; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18 = Value;
  if ( Value )
    ++*Value;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Eu,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Eu,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        &asc_180274330[479LL - v8],
        this);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  v9 = 0;
  v10 = *((_DWORD *)this + 2);
  if ( a3 )
    v11 = a2 | v10;
  else
    v11 = v10 & ~a2;
  if ( v11 != v10 )
  {
    v9 = _SetDWORDValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"Fuzzy Pair Setting", v11);
    if ( v9 >= 0 )
      *((_DWORD *)this + 2) = v11;
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    v15 = v9;
    WPP_SF_sqd(
      (TRACEHANDLE)v7[2],
      0x5Fu,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v13],
      this,
      v15,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)v9;
}
