/*
 * XREFs of ?get_IsApplicable@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18003F7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18003A8B8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?ShouldShowBuyOption@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x18003E6C4 (-ShouldShowBuyOption@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationBuyKey::get_IsApplicable(
        SystemSettings::DataModel::CActivationBuyKey *this,
        bool *a2)
{
  _DWORD *Value; // rax
  _DWORD *v5; // rbx
  unsigned int v6; // ecx
  int v7; // ebp
  int v8; // r14d
  unsigned int v9; // esi
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  unsigned int v11; // edx
  __int64 v12; // rdi
  unsigned int v14; // [rsp+28h] [rbp-40h]
  _DWORD TlsValue[14]; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+80h] [rbp+18h] BYREF
  DWORD v17; // [rsp+88h] [rbp+20h] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  v5 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v5 = TlsValue;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *v5;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
        &asc_1802D3AB0[479LL - v6],
        this);
  }
  v7 = 0;
  LOBYTE(v8) = 0;
  v16 = 0;
  v9 = -2147467259;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v8 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 468);
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    SystemSettings::DataModel::CActivationStateSingleton::ShouldShowBuyOption(Current, &v16);
    v7 = v16;
    v9 = 0;
  }
  *a2 = (v8 & 8) != 0 && v7;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *v5;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
      &asc_1802D3AB0[v12],
      this,
      v14);
  }
  --*v5;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return v9;
}
