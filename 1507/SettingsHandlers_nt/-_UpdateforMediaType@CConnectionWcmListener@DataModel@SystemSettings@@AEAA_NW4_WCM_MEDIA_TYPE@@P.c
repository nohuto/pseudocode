/*
 * XREFs of ?_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AEEEC
 * Callers:
 *     ?OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800AD780 (-OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AE738 (-_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int8 __fastcall SystemSettings::DataModel::CConnectionWcmListener::_UpdateforMediaType(
        SystemSettings::DataModel::CConnectionWcmListener *a1,
        int a2,
        struct WCM_INTERFACE_PROPERTIES *a3)
{
  int *Value; // rdi
  unsigned __int8 v7; // si
  unsigned int v8; // ecx
  __int64 v9; // rcx
  char v10; // r12
  __int64 v11; // r15
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rcx
  __int64 v14; // rbx
  int v15; // r14d
  struct WCM_INTERFACE_PROPERTIES *v16; // rdi
  unsigned int v17; // edx
  __int64 v18; // r14
  __int64 v20; // [rsp+28h] [rbp-40h]
  int v21; // [rsp+28h] [rbp-40h]
  int TlsValue; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v23; // [rsp+38h] [rbp-30h] BYREF
  int *p_TlsValue; // [rsp+40h] [rbp-28h]
  __int64 v25; // [rsp+48h] [rbp-20h]
  int *v26; // [rsp+50h] [rbp-18h]
  DWORD v27; // [rsp+B0h] [rbp+48h] BYREF
  int v28; // [rsp+B8h] [rbp+50h]
  struct WCM_INTERFACE_PROPERTIES *v29; // [rsp+C0h] [rbp+58h]
  LPVOID pv; // [rsp+C8h] [rbp+60h] BYREF

  v29 = a3;
  v28 = a2;
  v25 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v27 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v27 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26 = Value;
  v7 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v21 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
      &asc_1802DE6B0[v9],
      a1,
      v21);
  }
  v10 = 0;
  memset_0(a3, 0, 0x248uLL);
  pv = 0LL;
  v11 = *((_QWORD *)a1 + 23);
  if ( !v11 )
    goto LABEL_21;
  if ( (*(int (__fastcall **)(_QWORD, unsigned __int64 *, LPVOID *))(*(_QWORD *)v11 + 72LL))(
         *((_QWORD *)a1 + 23),
         &v23,
         &pv) < 0 )
    goto LABEL_21;
  v12 = 0LL;
  v13 = v23;
  if ( !v23 )
    goto LABEL_21;
  v14 = 0LL;
  v15 = v28;
  v16 = v29;
  do
  {
    if ( v15 == *(_DWORD *)((char *)pv + v14 + 16) )
    {
      if ( SystemSettings::DataModel::CConnectionWcmListener::_UpdateMap(
             a1,
             (_RTL_CRITICAL_SECTION *)((char *)pv + v14),
             (struct _GUID *)v16) )
      {
        v10 = 1;
      }
      v13 = v23;
    }
    ++v12;
    v14 += 584LL;
  }
  while ( v12 < v13 );
  Value = p_TlsValue;
  if ( !v10 )
LABEL_21:
    v7 = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    LODWORD(v20) = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Eu,
      &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
      &asc_1802DE6B0[v18],
      a1,
      v20);
  }
  CoTaskMemFree(pv);
  pv = 0LL;
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v27);
  return v7;
}
