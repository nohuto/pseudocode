/*
 * XREFs of RaDriverSystemControlIrp
 * Callers:
 *     <none>
 * Callees:
 *     RaInsertDFxQueue
 *     RaIsDeviceDFxPoweredDown
 *     RaWmiDispatchIrp
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaDriverSystemControlIrp(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  NTSTATUS v5; // eax
  unsigned __int32 v6; // esi
  __int64 result; // rax
  NTSTATUS v8; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x1Eu, (__int64)&WPP_24b5fd126b0737de4e117b7643a3f5f0_Traceguids, a1, a2);
  }
  *(_BYTE *)(a2 + 141) = -88;
  if ( !RaIsDeviceDFxPoweredDown(a1) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
  {
    v5 = RaWmiDispatchIrp((__int64)v4, a2);
    v6 = v5;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v8 = v5;
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x1Fu,
        (__int64)&WPP_24b5fd126b0737de4e117b7643a3f5f0_Traceguids,
        a1,
        a2,
        v8);
    }
    return v6;
  }
  else
  {
    result = RaInsertDFxQueue(v4, a2);
    if ( !(_DWORD)result )
    {
      return 259LL;
    }
  }
  return result;
}
