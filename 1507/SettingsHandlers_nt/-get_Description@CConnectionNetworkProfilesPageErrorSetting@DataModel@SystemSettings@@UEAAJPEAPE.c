/*
 * XREFs of ?get_Description@CConnectionNetworkProfilesPageErrorSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180097440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sS @ 0x180026BF8 (WPP_SF_sS.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_sqq @ 0x1800765D4 (WPP_SF_sqq.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CConnectionNetworkProfilesPageErrorSetting::get_Description(
        SystemSettings::DataModel::CConnectionNetworkProfilesPageErrorSetting *this,
        HSTRING *a2)
{
  int *Value; // rbx
  HSTRING *v5; // r8
  unsigned int v6; // ecx
  int ResourceStringById; // ebp
  PVOID *v8; // r10
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // ecx
  __int64 v12; // rsi
  const wchar_t *StringRawBuffer; // rax
  unsigned int v14; // ecx
  __int64 v15; // rdi
  __int64 v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+28h] [rbp-50h]
  DWORD v19; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sqq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x74u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this,
        a2,
        -2LL,
        Value);
    else
      WPP_SF_sqq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x74u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[479LL - v6],
        this,
        a2,
        -2LL,
        Value);
  }
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_ForgetNeedsAdmin",
                         a2,
                         v5);
  if ( ResourceStringById < 0 )
  {
    v8 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_30;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_24;
    v9 = (unsigned int)(5 * (*Value + 1));
    if ( (unsigned int)v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479 - v9;
    LODWORD(v17) = ResourceStringById;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x75u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v10],
      v17);
    goto LABEL_23;
  }
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_30;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v11 = 5 * (*Value + 1);
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*a2, 0LL);
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x76u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v12],
      StringRawBuffer);
LABEL_23:
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_24:
  if ( v8 != &WPP_GLOBAL_Control && *((char *)v8 + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    LODWORD(v18) = ResourceStringById;
    WPP_SF_sqd(
      (TRACEHANDLE)v8[2],
      0x77u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v15],
      this,
      v18);
  }
LABEL_30:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return (unsigned int)ResourceStringById;
}
