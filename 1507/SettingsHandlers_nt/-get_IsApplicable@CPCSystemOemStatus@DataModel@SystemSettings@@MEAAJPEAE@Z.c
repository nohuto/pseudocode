/*
 * XREFs of ?get_IsApplicable@CPCSystemOemStatus@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18018D5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqdl @ 0x18002E938 (WPP_SF_sqdl.c)
 *     ?GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z @ 0x18018B318 (-GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPCSystemOemStatus::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemOemStatus *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::COemInfo *v4; // rcx
  int *Value; // rbx
  unsigned __int8 v6; // di
  unsigned int v7; // ecx
  LPCWSTR Info; // rax
  unsigned int v9; // edx
  __int64 v10; // rsi
  int v12; // [rsp+28h] [rbp-60h]
  int v13; // [rsp+30h] [rbp-58h]
  DWORD v14; // [rsp+90h] [rbp+8h] BYREF
  int TlsValue; // [rsp+98h] [rbp+10h] BYREF
  int *v16; // [rsp+A0h] [rbp+18h]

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
  v6 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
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
        0x16u,
        &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
        &asc_1802F96F0[479LL - v7],
        this);
  }
  Info = SystemSettings::DataModel::COemInfo::GetInfo(v4, *(_DWORD *)(*((_QWORD *)this + 8) + 16LL));
  if ( !Info || !*Info )
    v6 = 0;
  *a2 = v6;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v13 = v6;
    v12 = 0;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
      &asc_1802F96F0[v10],
      this,
      v12,
      v13);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return 0LL;
}
