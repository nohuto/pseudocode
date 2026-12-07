/*
 * XREFs of IPSecValidateAhInboundOnInit
 * Callers:
 *     IpSecAhInitInbound
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall IPSecValidateAhInboundOnInit(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r10
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned __int16 v6; // dx
  __int64 v7; // rdx
  unsigned int v8; // ecx

  v4 = a2;
  if ( (unsigned __int64)a2 + 12 > a4 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      return 0;
    }
    v6 = 11;
LABEL_16:
    WPP_SF_(v5->Logger, v6, (__int64)&WPP_c51d9bb3dccc355df6b5ab4bbd08f31a_Traceguids);
    return 0;
  }
  v7 = (unsigned __int16)(4 * *(unsigned __int8 *)(a1 + 1) + 8);
  if ( v4 + a3 + 12LL != v7 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      return 0;
    }
    v6 = 12;
    goto LABEL_16;
  }
  v8 = 1;
  if ( (unsigned int)v7 > a4 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      return 0;
    }
    v6 = 13;
    goto LABEL_16;
  }
  return v8;
}
