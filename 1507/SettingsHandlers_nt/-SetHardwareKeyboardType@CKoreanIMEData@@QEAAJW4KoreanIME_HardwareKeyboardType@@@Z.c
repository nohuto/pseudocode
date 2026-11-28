/*
 * XREFs of ?SetHardwareKeyboardType@CKoreanIMEData@@QEAAJW4KoreanIME_HardwareKeyboardType@@@Z @ 0x1801041EC
 * Callers:
 *     ?SetSelectedIndex@CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18013BAF0 (-SetSelectedIndex@CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_CommitChanges@CKoreanIMEData@@AEAAJ_N@Z @ 0x180106320 (-_CommitChanges@CKoreanIMEData@@AEAAJ_N@Z.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18010B414 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CKoreanIMEData::SetHardwareKeyboardType(CKoreanIMEData *a1, unsigned int a2)
{
  int *Value; // rbx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  int v7; // edi
  unsigned int v8; // edx
  __int64 v9; // rsi
  int v11; // [rsp+28h] [rbp-40h]
  int TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v13; // [rsp+78h] [rbp+10h] BYREF
  int *v14; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x8Au,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x8Au,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        &asc_180274330[479LL - v6],
        a1);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v7 = 0;
  if ( a2 != *((_DWORD *)a1 + 1) )
  {
    if ( a2 <= 2 )
    {
      v7 = _SetDWORDValueInSubKey(L"Software\\Microsoft\\IME\\15.0\\IMEKR", L"InputMethod", a2);
      if ( v7 >= 0 )
      {
        *((_DWORD *)a1 + 1) = a2;
        CKoreanIMEData::_CommitChanges(a1, 1);
      }
      v5 = (PVOID *)WPP_GLOBAL_Control;
    }
    else
    {
      v7 = -2147418113;
    }
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = v7;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0x8Bu,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v9],
      a1,
      v11,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)v7;
}
