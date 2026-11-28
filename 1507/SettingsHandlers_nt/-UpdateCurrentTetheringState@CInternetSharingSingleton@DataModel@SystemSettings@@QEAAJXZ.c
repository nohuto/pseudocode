/*
 * XREFs of ?UpdateCurrentTetheringState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180074914
 * Callers:
 *     ?DoGenericAsyncWork@CInternetSharingError@DataModel@SystemSettings@@UEAAXXZ @ 0x18006EB90 (-DoGenericAsyncWork@CInternetSharingError@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180072480 (-OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?SetCurrentTetheringState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4_TETHERING_SHARING_STATE@@@Z @ 0x180072F20 (-SetCurrentTetheringState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4_TETHERING_.c)
 *     WPP_SF_sL @ 0x180076294 (WPP_SF_sL.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CInternetSharingSingleton::UpdateCurrentTetheringState(
        SystemSettings::DataModel::CInternetSharingSingleton *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int SharingState; // ebp
  int v5; // r8d
  PVOID *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rdx
  unsigned int v9; // edx
  __int64 v10; // rdi
  int v12; // [rsp+28h] [rbp-40h]
  int v13; // [rsp+70h] [rbp+8h] BYREF
  DWORD v14; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v16; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Au,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Au,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v3],
        this);
  }
  v13 = 0;
  SharingState = TetheringGetSharingState((char *)this + 204, &v13);
  if ( SharingState < 0 )
  {
    *((_BYTE *)this + 200) = 0;
LABEL_18:
    v6 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_19;
  }
  SystemSettings::DataModel::CInternetSharingSingleton::SetCurrentTetheringState((__int64)this, v13);
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_25;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v7 = 5 * (*Value + 1);
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sL(*((_QWORD *)WPP_GLOBAL_Control + 2), 43, v5, (unsigned int)&asc_1802D8060[v8], v13);
    goto LABEL_18;
  }
LABEL_19:
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = SharingState;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0x2Cu,
      &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      &asc_1802D8060[v10],
      this,
      v12,
      -2LL);
  }
LABEL_25:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)SharingState;
}
