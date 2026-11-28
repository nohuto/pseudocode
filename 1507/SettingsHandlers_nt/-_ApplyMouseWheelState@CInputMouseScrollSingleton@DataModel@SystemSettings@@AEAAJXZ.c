/*
 * XREFs of ?_ApplyMouseWheelState@CInputMouseScrollSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18017955C
 * Callers:
 *     ?SetPageMode@CInputMouseScrollSingleton@DataModel@SystemSettings@@QEAAJH@Z @ 0x180178C28 (-SetPageMode@CInputMouseScrollSingleton@DataModel@SystemSettings@@QEAAJH@Z.c)
 *     ?SetScrollLines@CInputMouseScrollSingleton@DataModel@SystemSettings@@QEAAJI@Z @ 0x180178D68 (-SetScrollLines@CInputMouseScrollSingleton@DataModel@SystemSettings@@QEAAJI@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInputMouseScrollSingleton::_ApplyMouseWheelState(
        SystemSettings::DataModel::CInputMouseScrollSingleton *this)
{
  int *Value; // rbx
  unsigned int v2; // ecx
  UINT v3; // edx
  unsigned int v4; // edi
  signed int LastError; // eax
  unsigned int v6; // edx
  __int64 v7; // rsi
  unsigned int v9; // [rsp+28h] [rbp-30h]
  SystemSettings::DataModel::CInputMouseScrollSingleton *v10; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+68h] [rbp+10h] BYREF

  v10 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v10) = -1;
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    LODWORD(v10) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v2 = 5 * *Value;
    if ( v2 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_InputMouseScrollSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
        &asc_1802F7640[479LL - v2],
        &SystemSettings::DataModel::g_InputMouseScrollSingleton);
  }
  v3 = dword_180373E68;
  if ( dword_180373E6C )
    v3 = -1;
  if ( SystemParametersInfoW(0x69u, v3, 0LL, 3u) )
  {
    v4 = 0;
  }
  else
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
      &asc_1802F7640[v7],
      &SystemSettings::DataModel::g_InputMouseScrollSingleton,
      v9);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v10);
  return v4;
}
