/*
 * XREFs of ?WinSqmVpnAuthType@@YAXK@Z @ 0x18009ECEC
 * Callers:
 *     ?CreateVPN@@YAKPEBG00W4VPNAuthType@@_N00@Z @ 0x18009CC8C (-CreateVPN@@YAKPEBG00W4VPNAuthType@@_N00@Z.c)
 *     ?_UpdateRasEntry@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ @ 0x1800A74B4 (-_UpdateRasEntry@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall WinSqmVpnAuthType(int a1)
{
  int *Value; // rbx
  PVOID *v3; // r10
  unsigned int v4; // ecx
  __int64 v5; // rcx
  unsigned int v6; // edi
  unsigned int v7; // ecx
  __int64 v8; // rcx
  unsigned int v9; // ecx
  __int64 v10; // rsi
  __int64 v11; // [rsp+20h] [rbp-48h]
  int v12; // [rsp+20h] [rbp-48h]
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
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    v12 = a1;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Cu,
      &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids,
      &asc_1802DD080[v5],
      v12);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a1 )
  {
    if ( a1 == 13 )
    {
      v6 = 6;
    }
    else if ( a1 == 21 )
    {
      v6 = 4;
    }
    else
    {
      v6 = a1 != 26 ? 8 : 0;
    }
  }
  else
  {
    v6 = 7;
  }
  if ( v3 != &WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 8) != 0 )
  {
    v7 = 5 * (*Value + 1);
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    LODWORD(v11) = v6;
    WPP_SF_sD((TRACEHANDLE)v3[2], 0x1Du, &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids, &asc_1802DD080[v8], v11);
  }
  WinSqmSetDWORD(0LL, 11863LL, v6);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Eu,
      &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids,
      &asc_1802DD080[v10]);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
}
