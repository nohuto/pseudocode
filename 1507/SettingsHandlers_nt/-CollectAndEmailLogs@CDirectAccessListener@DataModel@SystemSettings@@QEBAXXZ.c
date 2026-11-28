/*
 * XREFs of ?CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ @ 0x1800A8650
 * Callers:
 *     ?DoGenericAsyncWork@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXXZ @ 0x180066CB0 (-DoGenericAsyncWork@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ?_GetLogFilepath@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800A99E8 (-_GetLogFilepath@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z.c)
 *     ?_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z @ 0x1800AABD4 (-_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CDirectAccessListener::CollectAndEmailLogs(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  signed int LogFilepath; // eax
  PVOID *v5; // rcx
  __int64 v6; // rdx
  bool v7; // sf
  unsigned int v8; // edx
  unsigned __int16 *v9; // [rsp+38h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h]
  __int64 v11; // [rsp+48h] [rbp-8h]
  DWORD v12; // [rsp+88h] [rbp+38h] BYREF
  int TlsValue; // [rsp+90h] [rbp+40h] BYREF
  int *v14; // [rsp+98h] [rbp+48h]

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
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
        &asc_1802DE230[479LL - v3],
        this);
  }
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  LogFilepath = SystemSettings::DataModel::CDirectAccessListener::_GetLogFilepath(this, &v9);
  if ( LogFilepath < 0 )
  {
    v5 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_28;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_23;
    v6 = 20LL;
    goto LABEL_14;
  }
  LogFilepath = NcaExecuteAndCaptureLogs(*((void **)this + 36), v9);
  v7 = LogFilepath < 0;
  if ( LogFilepath > 0 )
  {
    LogFilepath = (unsigned __int16)LogFilepath | 0x80070000;
    v7 = LogFilepath < 0;
  }
  if ( !v7 )
  {
    SystemSettings::DataModel::CDirectAccessListener::_SendEmail(this, v9);
    goto LABEL_22;
  }
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_28;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v6 = 21LL;
LABEL_14:
    WPP_SF_D(v5[2], v6, &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids, (unsigned int)LogFilepath);
LABEL_22:
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_23:
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v5[2],
        0x16u,
        &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v5[2],
        0x16u,
        &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
        &asc_1802DE230[479LL - v8],
        this);
  }
LABEL_28:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
}
