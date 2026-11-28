/*
 * XREFs of IPSecLogWfpValue @ 0x1C01FA284
 * Callers:
 *     IPSecLogWfpIncomingValues @ 0x1C01FA234 (IPSecLogWfpIncomingValues.c)
 * Callees:
 *     WPP_SF_ddD @ 0x1C0125A78 (WPP_SF_ddD.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     WPP_SF_ddH @ 0x1C017246C (WPP_SF_ddH.c)
 *     WPP_SF_ddI @ 0x1C01724CC (WPP_SF_ddI.c)
 *     WPP_SF_ddLD @ 0x1C017252C (WPP_SF_ddLD.c)
 *     WPP_SF_dd_IPV6_ @ 0x1C0172594 (WPP_SF_dd_IPV6__ea_1C0172594.c)
 *     WPP_SF_ddh @ 0x1C01725F8 (WPP_SF_ddh_ea_1C01725F8.c)
 *     WPP_SF_ddi @ 0x1C0172658 (WPP_SF_ddi_ea_1C0172658.c)
 *     WPP_SF_ddl @ 0x1C01726B8 (WPP_SF_ddl.c)
 */

TraceLoggingHProvider *__fastcall IPSecLogWfpValue(__int64 a1, unsigned __int16 a2, _DWORD *a3)
{
  int v3; // r10d
  TraceLoggingHProvider *result; // rax
  TraceLoggingHProvider v5; // rcx
  __int16 v6; // ax
  int v7; // r9d
  unsigned __int16 v8; // dx

  v3 = *a3;
  if ( (int)*a3 <= 5 )
  {
    switch ( v3 )
    {
      case 5:
        goto LABEL_24;
      case 0:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (TraceLoggingHProvider *)WPP_SF_Dd(
                                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                                            0x15u,
                                            (__int64)&WPP_c84a7f17386b3c8ee951d538cd7b1892_Traceguids,
                                            a2,
                                            0);
        }
        return result;
      case 1:
LABEL_24:
        v5 = WPP_GLOBAL_Control;
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          return result;
        }
        v6 = *((unsigned __int8 *)a3 + 8);
        v7 = a2;
        v8 = 22;
        break;
      case 2:
        v5 = WPP_GLOBAL_Control;
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          return result;
        }
        v6 = *((_WORD *)a3 + 4);
        v7 = a2;
        v8 = 23;
        break;
      case 3:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (TraceLoggingHProvider *)WPP_SF_ddLD(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        return result;
      case 4:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (TraceLoggingHProvider *)WPP_SF_ddI(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        return result;
      default:
        goto LABEL_33;
    }
    return (TraceLoggingHProvider *)WPP_SF_ddH(*((_QWORD *)v5 + 3), v8, (__int64)a3, v7, *a3, v6);
  }
  switch ( v3 )
  {
    case 6:
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        return (TraceLoggingHProvider *)WPP_SF_ddh(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      break;
    case 7:
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        return (TraceLoggingHProvider *)WPP_SF_ddl(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      break;
    case 8:
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        return (TraceLoggingHProvider *)WPP_SF_ddi(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      break;
    case 11:
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        return (TraceLoggingHProvider *)WPP_SF_dd_IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      break;
    default:
LABEL_33:
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        return (TraceLoggingHProvider *)WPP_SF_ddD(
                                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                                          0x20u,
                                          (__int64)&WPP_c84a7f17386b3c8ee951d538cd7b1892_Traceguids,
                                          a2,
                                          *a3,
                                          a3[2]);
      }
      return result;
  }
  return result;
}
