/*
 * XREFs of WfpAleLogRemoteAddressAndProxyValidation
 * Callers:
 *     WfpAleValidateRemoteAddressAndProxyInRecord
 * Callees:
 *     WPP_SF_s_IPV4_q
 *     WPP_SF_s_IPV6_q
 *     WPP_SF_sq
 *     WPP_SF_sSq
 */

__int64 __fastcall WfpAleLogRemoteAddressAndProxyValidation(
        __int64 a1,
        __int16 a2,
        const wchar_t *a3,
        __int64 a4,
        int a5)
{
  int v6; // r14d
  const wchar_t **v7; // r8
  const wchar_t *v10; // r10
  unsigned int v11; // ebx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  unsigned __int16 v13; // dx
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  unsigned __int16 v15; // dx

  v6 = a4;
  v7 = (const wchar_t **)*((_QWORD *)a3 + 9);
  if ( !v7 || (v10 = *v7) == 0LL && (*((_QWORD *)a3 + 7) || *((_QWORD *)a3 + 8)) )
  {
    v10 = a3;
  }
  v11 = (_DWORD)a4 != 0 ? 5 : 2;
  if ( v7 )
  {
    if ( !(_DWORD)a4 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= v11
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x10u) )
      {
        WPP_SF_sSq(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)v7, a4, v10 + 52, a3);
      }
      return NetioNrtWppLogRecord((__int64)a3, v11);
    }
    if ( !*v7 && (*((_QWORD *)a3 + 7) || *((_QWORD *)a3 + 8)) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= v11
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x10u) )
      {
        WPP_SF_sq(
          WPP_GLOBAL_Control->Logger,
          0x18u,
          (__int64)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
          "WfpAleLogRemoteAddressAndProxyValidation",
          a3);
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && WPP_GLOBAL_Control->Level >= v11
           && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x10u) )
    {
      WPP_SF_sSq(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)v7, a4, v10 + 52, a3);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= v11
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x10u) )
    {
      WPP_SF_sq(
        WPP_GLOBAL_Control->Logger,
        0x1Bu,
        (__int64)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
        "WfpAleLogRemoteAddressAndProxyValidation",
        a3);
    }
    if ( !v6 )
    {
      return NetioNrtWppLogRecord((__int64)a3, v11);
    }
  }
  v11 = a5 != 0 ? 5 : 2;
  if ( a2 != 2 )
  {
    if ( a5 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < v11
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x10u) )
      {
        return NetioNrtWppLogRecord((__int64)a3, v11);
      }
      v15 = 30;
    }
    else
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < v11
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x10u) )
      {
        return NetioNrtWppLogRecord((__int64)a3, v11);
      }
      v15 = 31;
    }
    WPP_SF_s_IPV6_q(v14->Logger, v15, (__int64)v7, a4, a1, a3);
    return NetioNrtWppLogRecord((__int64)a3, v11);
  }
  if ( a5 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= v11
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x10u) )
    {
      v13 = 28;
LABEL_38:
      WPP_SF_s_IPV4_q(v12->Logger, v13, (__int64)v7, a4, a1, a3);
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= v11
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x10u) )
    {
      v13 = 29;
      goto LABEL_38;
    }
  }
  return NetioNrtWppLogRecord((__int64)a3, v11);
}
