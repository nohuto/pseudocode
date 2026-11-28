/*
 * XREFs of ?OnSingletonInit@CWorkerWindowSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180199F10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002C5C4 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_CoWaitForWindowEvent@CWorkerWindowSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18019A0CC (-_CoWaitForWindowEvent@CWorkerWindowSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::OnSingletonInit(
        SystemSettings::DataModel::CWorkerWindowSingleton *this)
{
  int *Value; // rax
  int *p_TlsValue; // rsi
  unsigned int v4; // ecx
  HANDLE EventW; // rbx
  signed int LastError; // eax
  signed int v7; // ebx
  int v8; // r8d
  unsigned int v9; // edx
  __int64 v10; // r14
  DWORD v12; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+68h] [rbp+10h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *p_TlsValue;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_9040059a3b15838806c919a90757274d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_9040059a3b15838806c919a90757274d_Traceguids,
        &asc_1802FB360[479LL - v4],
        this);
  }
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 23);
  *((_QWORD *)this + 23) = EventW;
  if ( EventW )
    goto LABEL_12;
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError > 0 )
    v7 = (unsigned __int16)LastError | 0x80070000;
  if ( v7 >= 0 )
  {
LABEL_12:
    v8 = *((_DWORD *)this + 44);
    *((_DWORD *)this + 48) = 0;
    if ( SHCreateThread(SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowThread, this, v8 | 4, 0LL) )
    {
      v7 = SystemSettings::DataModel::CWorkerWindowSingleton::_CoWaitForWindowEvent(this);
      if ( v7 >= 0 )
        v7 = *((_DWORD *)this + 48);
    }
    else
    {
      v7 = -2147467259;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_9040059a3b15838806c919a90757274d_Traceguids,
      &asc_1802FB360[v10],
      this,
      v7);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)v7;
}
