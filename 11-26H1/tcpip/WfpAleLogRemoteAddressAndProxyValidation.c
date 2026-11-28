/*
 * XREFs of WfpAleLogRemoteAddressAndProxyValidation @ 0x14012F044
 * Callers:
 *     WfpAleValidateRemoteAddressAndProxyInRecord @ 0x14012EF0C (WfpAleValidateRemoteAddressAndProxyInRecord.c)
 * Callees:
 *     WPP_SF_sSq @ 0x14017583C (WPP_SF_sSq.c)
 *     WPP_SF_s_IPV4_q @ 0x1401758E4 (WPP_SF_s_IPV4_q.c)
 *     WPP_SF_s_IPV6_q @ 0x140175954 (WPP_SF_s_IPV6_q.c)
 *     WPP_SF_sq @ 0x1401759C4 (WPP_SF_sq.c)
 */

__int64 __fastcall WfpAleLogRemoteAddressAndProxyValidation(__int64 a1, __int16 a2, _QWORD *a3, int a4, int a5)
{
  _QWORD *v7; // r8
  _QWORD *v10; // r10
  unsigned int v11; // ebx
  PDEVICE_OBJECT v12; // rcx
  int v13; // edx
  PDEVICE_OBJECT v14; // rcx
  int v15; // edx

  v7 = (_QWORD *)a3[9];
  if ( !v7 || (v10 = (_QWORD *)*v7) == 0LL && (a3[7] || a3[8]) )
    v10 = a3;
  v11 = a4 != 0 ? 5 : 2;
  if ( v7 )
  {
    if ( !a4 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v11
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x10u) )
      {
        WPP_SF_sSq(*((_QWORD *)WPP_GLOBAL_Control + 3), 26, (_DWORD)v7, a4, (__int64)(v10 + 13), (char)a3);
      }
      return NetioNrtWppLogRecord(a3, v11);
    }
    if ( !*v7 && (a3[7] || a3[8]) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v11
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x10u) )
      {
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          24,
          (unsigned int)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
          (unsigned int)"WfpAleLogRemoteAddressAndProxyValidation",
          (char)a3);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v11
           && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x10u) )
    {
      WPP_SF_sSq(*((_QWORD *)WPP_GLOBAL_Control + 3), 25, (_DWORD)v7, a4, (__int64)(v10 + 13), (char)a3);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v11
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x10u) )
    {
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        27,
        (unsigned int)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
        (unsigned int)"WfpAleLogRemoteAddressAndProxyValidation",
        (char)a3);
    }
    if ( !a4 )
      return NetioNrtWppLogRecord(a3, v11);
  }
  v11 = a5 != 0 ? 5 : 2;
  if ( a2 != 2 )
  {
    if ( a5 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((unsigned __int8 *)WPP_GLOBAL_Control + 41) < v11
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x10u) )
      {
        return NetioNrtWppLogRecord(a3, v11);
      }
      v15 = 30;
    }
    else
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((unsigned __int8 *)WPP_GLOBAL_Control + 41) < v11
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x10u) )
      {
        return NetioNrtWppLogRecord(a3, v11);
      }
      v15 = 31;
    }
    WPP_SF_s_IPV6_q(*((_QWORD *)v14 + 3), v15, (_DWORD)v7, a4, a1);
    return NetioNrtWppLogRecord(a3, v11);
  }
  if ( a5 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v11
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x10u) )
    {
      v13 = 28;
LABEL_38:
      WPP_SF_s_IPV4_q(*((_QWORD *)v12 + 3), v13, (_DWORD)v7, a4, a1);
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v11
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x10u) )
    {
      v13 = 29;
      goto LABEL_38;
    }
  }
  return NetioNrtWppLogRecord(a3, v11);
}
