/*
 * XREFs of ?GetValueString@CPCSystemProcessorStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18018BA50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_GetFormattedProcessorText@CPCSystemProcessorStatus@DataModel@SystemSettings@@AEAAJPEBG0KPEAPEAUHSTRING__@@@Z @ 0x18018C1A0 (-_GetFormattedProcessorText@CPCSystemProcessorStatus@DataModel@SystemSettings@@AEAAJPEBG0KPEAPEA.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18018F854 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPCSystemProcessorStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemProcessorStatus *this,
        HSTRING *a2)
{
  int *Value; // rsi
  const char *v5; // rdx
  unsigned int v6; // ecx
  unsigned int v7; // edi
  __int64 v8; // rdx
  const unsigned __int16 *StringRawBuffer; // rbx
  __int64 v10; // rdx
  const unsigned __int16 *v11; // rax
  unsigned int FormattedProcessorText; // ebx
  unsigned int v13; // edx
  __int64 v14; // r14
  unsigned int v16; // [rsp+28h] [rbp-40h]
  DWORD v17; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  v5 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
        &asc_1802F96F0[479LL - v6],
        this);
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
    &SystemSettings::DataModel::g_PCSystemProcessorSingleton,
    v5);
  v7 = dword_1803749A8;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
    &SystemSettings::DataModel::g_PCSystemProcessorSingleton,
    v8);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(xmmword_1803749B0, 0LL);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
    &SystemSettings::DataModel::g_PCSystemProcessorSingleton,
    v10);
  v11 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(&xmmword_1803749B0 + 1), 0LL);
  FormattedProcessorText = SystemSettings::DataModel::CPCSystemProcessorStatus::_GetFormattedProcessorText(
                             this,
                             StringRawBuffer,
                             v11,
                             v7,
                             a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    v16 = FormattedProcessorText;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x28u,
      &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
      &asc_1802F96F0[v14],
      this,
      v16,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return FormattedProcessorText;
}
