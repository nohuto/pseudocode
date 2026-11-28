/*
 * XREFs of ?OnSingletonInit@CDirectAccessListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800A9140
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800AB8DC (-_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::OnSingletonInit(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int v4; // eax
  signed int v5; // edi
  PVOID *v6; // r10
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rsi
  signed int v12; // [rsp+28h] [rbp-40h]
  DWORD v13; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v15; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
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
        0x17u,
        &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
        &asc_1802DE230[479LL - v3],
        this);
  }
  v4 = NcaEngineOpen((void **)this + 36);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 < 0 )
  {
    v6 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_31;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_25;
    v7 = 24LL;
    goto LABEL_16;
  }
  v8 = NcaNetworkOpen(*((void **)this + 36), &NCA_NETWORK_DIRECTACCESS, (void **)this + 37);
  v5 = v8;
  if ( v8 > 0 )
    v5 = (unsigned __int16)v8 | 0x80070000;
  if ( v5 >= 0 )
  {
    v5 = SystemSettings::DataModel::CDirectAccessListener::_Subscribe(this);
    goto LABEL_24;
  }
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_31;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v7 = 25LL;
LABEL_16:
    WPP_SF_D(v6[2], v7, &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids, (unsigned int)v5);
LABEL_24:
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_25:
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v9 = (unsigned int)(5 * *Value);
    if ( (unsigned int)v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479 - v9;
    v12 = v5;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0x1Au,
      &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
      &asc_1802DE230[v10],
      this,
      v12,
      -2LL);
  }
LABEL_31:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)v5;
}
