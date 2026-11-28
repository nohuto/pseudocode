/*
 * XREFs of ?SetValue@CInputMouseSetScrollLines@DataModel@SystemSettings@@UEAAJK@Z @ 0x1801790B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInputMouseSetScrollLines::SetValue(_DWORD *pv, int a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  signed int v8; // edi
  signed int LastError; // eax
  _TP_TIMER *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // r14
  __int64 v14; // [rsp+28h] [rbp-30h]
  int v15; // [rsp+28h] [rbp-30h]
  int TlsValue; // [rsp+60h] [rbp+8h] BYREF
  DWORD v17; // [rsp+68h] [rbp+10h] BYREF
  _FILETIME pftDueTime; // [rsp+70h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v15 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
      &asc_1802F7640[v7],
      pv,
      v15);
  }
  pv[56] = a2;
  v8 = 0;
  if ( *((_QWORD *)pv + 27) )
    goto LABEL_13;
  *((_QWORD *)pv + 27) = CreateThreadpoolTimer(
                           SystemSettings::DataModel::CInputMouseSetScrollLines::s_TimerCallback,
                           pv,
                           0LL);
  LastError = GetLastError();
  v8 = LastError;
  if ( LastError > 0 )
    v8 = (unsigned __int16)LastError | 0x80070000;
  if ( v8 >= 0 )
  {
LABEL_13:
    pftDueTime.dwHighDateTime = -1;
    v10 = (_TP_TIMER *)*((_QWORD *)pv + 27);
    pftDueTime.dwLowDateTime = -2000000;
    SetThreadpoolTimer(v10, &pftDueTime, 0, 0);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *p_TlsValue;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
      &asc_1802F7640[v12],
      pv,
      v14);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)v8;
}
