/*
 * XREFs of IPSecLogWfpValue
 * Callers:
 *     IPSecLogWfpIncomingValues
 * Callees:
 *     WPP_SF_Dd
 *     WPP_SF_dd_IPV6_
 *     WPP_SF_ddD
 *     WPP_SF_ddH
 *     WPP_SF_ddh
 *     WPP_SF_ddI
 *     WPP_SF_ddi
 *     WPP_SF_ddl
 *     WPP_SF_ddLD
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecLogWfpValue(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r10d
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  v3 = *(_DWORD *)a3;
  if ( *(int *)a3 > 6 )
  {
    switch ( v3 )
    {
      case 7:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          LODWORD(v6) = *(_DWORD *)(a3 + 8);
          LODWORD(v5) = 7;
          return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_ddl(
                                               WPP_GLOBAL_Control->Logger,
                                               a2,
                                               a3,
                                               (unsigned __int16)a2,
                                               v5,
                                               v6);
        }
        break;
      case 8:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          LODWORD(v5) = 8;
          return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_ddi(
                                               WPP_GLOBAL_Control->Logger,
                                               a2,
                                               a3,
                                               (unsigned __int16)a2,
                                               v5,
                                               **(_QWORD **)(a3 + 8));
        }
        break;
      case 11:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          LODWORD(v5) = 11;
          return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_dd_IPV6_(
                                               WPP_GLOBAL_Control->Logger,
                                               a2,
                                               a3,
                                               (unsigned __int16)a2,
                                               v5,
                                               *(_QWORD *)(a3 + 8));
        }
        break;
      default:
LABEL_37:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          LODWORD(v6) = *(_DWORD *)(a3 + 8);
          LODWORD(v5) = *(_DWORD *)a3;
          return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_ddD(
                                               WPP_GLOBAL_Control->Logger,
                                               a2,
                                               a3,
                                               (unsigned __int16)a2,
                                               v5,
                                               v6);
        }
        return result;
    }
  }
  else if ( v3 == 6 )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      LOWORD(v6) = *(_WORD *)(a3 + 8);
      LODWORD(v5) = 6;
      return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_ddh(WPP_GLOBAL_Control->Logger, a2, a3, (unsigned __int16)a2, v5, v6);
    }
  }
  else if ( v3 )
  {
    switch ( v3 )
    {
      case 1:
LABEL_9:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_ddH(
                                               WPP_GLOBAL_Control->Logger,
                                               0x16u,
                                               a3,
                                               (unsigned __int16)a2,
                                               *(_DWORD *)a3,
                                               *(unsigned __int8 *)(a3 + 8));
        }
        return result;
      case 2:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_ddH(
                                               WPP_GLOBAL_Control->Logger,
                                               0x17u,
                                               a3,
                                               (unsigned __int16)a2,
                                               2,
                                               *(_WORD *)(a3 + 8));
        }
        break;
      case 3:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          LODWORD(v7) = *(_DWORD *)(a3 + 8);
          LODWORD(v6) = v7;
          LODWORD(v5) = 3;
          return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_ddLD(
                                               WPP_GLOBAL_Control->Logger,
                                               a2,
                                               a3,
                                               (unsigned __int16)a2,
                                               v5,
                                               v6,
                                               v7);
        }
        break;
      case 4:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          LODWORD(v5) = 4;
          return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_ddI(
                                               WPP_GLOBAL_Control->Logger,
                                               a2,
                                               a3,
                                               (unsigned __int16)a2,
                                               v5,
                                               **(_QWORD **)(a3 + 8));
        }
        break;
      case 5:
        goto LABEL_9;
      default:
        goto LABEL_37;
    }
  }
  else
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_Dd(
                                           WPP_GLOBAL_Control->Logger,
                                           0x15u,
                                           (__int64)&WPP_06960f0248a83bd2298ed40b0258c13c_Traceguids,
                                           (unsigned __int16)a2,
                                           0);
    }
  }
  return result;
}
