/*
 * XREFs of IPsecCompareTokens
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 * Callees:
 *     IPsecComparePeerImpTokens
 *     IPSecTraceTokens
 *     memcmp
 *     WfpAleVerifyIdentitiesEqual
 *     WPP_SF_
 */

__int64 __fastcall IPsecCompareTokens(char a1, __int64 a2, __int64 a3, int a4, char a5)
{
  __int64 v6; // rdx
  unsigned int v10; // edi
  __int64 v11; // rax
  __int64 v13; // rax
  BOOLEAN v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = 0;
  v6 = *(_QWORD *)(a3 + 24);
  v10 = 1;
  if ( v6 )
  {
    v13 = *(_QWORD *)(a2 + 24);
    if ( !v13
      || v13 != v6
      && ((unsigned int)WfpAleVerifyIdentitiesEqual((_DWORD *)(a2 + 24), (_DWORD *)(a3 + 24), 1, &v14) || !v14) )
    {
      goto LABEL_10;
    }
  }
  else if ( (a5 & 2) != 0 && *(_QWORD *)(a2 + 24) )
  {
LABEL_10:
    v10 = 0;
LABEL_11:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
    IPSecTraceTokens(a2);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
    IPSecTraceTokens(a3);
    return v10;
  }
  v11 = *(unsigned int *)(a3 + 8);
  if ( *(_DWORD *)(a2 + 8) != (_DWORD)v11 || memcmp(*(const void **)(a2 + 16), *(const void **)(a3 + 16), 24 * v11) )
  {
    v10 = IPsecComparePeerImpTokens(a1, a2, a3, a4);
  }
  if ( !v10 )
  {
    goto LABEL_11;
  }
  return v10;
}
