/*
 * XREFs of ?OnSingletonInit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180058CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??1AutoStackDepth@TracingInternal@@QEAA@XZ @ 0x180018694 (--1AutoStackDepth@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18004F9AC (-CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetBackgroundApss@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800521BC (-GetBackgroundApss@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::OnSingletonInit(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int BackgroundApss; // esi
  __int64 v5; // rax
  __int64 v6; // rdi
  USHORT v7; // dx
  TRACEHANDLE v8; // rcx
  _QWORD *v9; // rcx
  unsigned int v10; // edx
  unsigned int v11; // edx
  int v13; // [rsp+28h] [rbp-40h]
  DWORD v14; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v16; // [rsp+88h] [rbp+20h] BYREF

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
        0x76u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x76u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v3],
        this);
  }
  if ( CoInitializeEx(0LL, 2u) == -2147417850 )
    *((_BYTE *)this + 216) = 0;
  BackgroundApss = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBackgroundApss(this);
  if ( BackgroundApss >= 0 )
  {
    if ( *((_QWORD *)this + 24)
      || (BackgroundApss = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CreatePackageMaps(this),
          BackgroundApss >= 0) )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_35;
      v11 = 5 * *Value;
      if ( v11 > 0x1E1 )
        v6 = 0LL;
      else
        v6 = 479LL - v11;
      v7 = 121;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_35;
      v10 = 5 * *Value;
      if ( v10 > 0x1E1 )
        v6 = 0LL;
      else
        v6 = 479LL - v10;
      v7 = 120;
    }
    v8 = v9[2];
LABEL_34:
    v13 = BackgroundApss;
    WPP_SF_sqd(v8, v7, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v6], this, v13, -2LL);
    goto LABEL_35;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = (unsigned int)(5 * *Value);
    if ( (unsigned int)v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479 - v5;
    v7 = 119;
    v8 = *((_QWORD *)WPP_GLOBAL_Control + 2);
    goto LABEL_34;
  }
LABEL_35:
  TracingInternal::AutoStackDepth::~AutoStackDepth((TracingInternal::AutoStackDepth *)&v16);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)BackgroundApss;
}
