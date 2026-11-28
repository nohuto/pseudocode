/*
 * XREFs of ?Invoke@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013A9E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18003D718 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink::Invoke(
        SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink *this,
        SystemSettings::DataModel *a2)
{
  int *Value; // rbx
  const unsigned __int16 *v5; // r8
  unsigned int v6; // ecx
  unsigned int v7; // esi
  unsigned int v8; // edx
  __int64 v9; // rdi
  int v11; // [rsp+28h] [rbp-40h]
  DWORD v12; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x65u,
        &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x65u,
        &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
        &asc_1802EA310[479LL - v6],
        this);
  }
  v7 = SystemSettings::DataModel::LaunchImmersive(a2, (const WCHAR *)&stru_1802EABE0, v5);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x66u,
      &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
      &asc_1802EA310[v9],
      this,
      v11,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return v7;
}
