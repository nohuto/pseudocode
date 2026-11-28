/*
 * XREFs of IPSecLogWfpValue @ 0x14026B9F8
 * Callers:
 *     IPSecLogWfpIncomingValues @ 0x14026B9A0 (IPSecLogWfpIncomingValues.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     WPP_SF_ddD @ 0x14019CC0C (WPP_SF_ddD_ea_14019CC0C.c)
 *     WPP_SF_ddH @ 0x14019CC70 (WPP_SF_ddH.c)
 *     WPP_SF_ddI @ 0x14019CCDC (WPP_SF_ddI.c)
 *     WPP_SF_ddLD @ 0x14019CD44 (WPP_SF_ddLD.c)
 *     WPP_SF_dd_IPV6_ @ 0x14019CDB4 (WPP_SF_dd_IPV6_.c)
 *     WPP_SF_ddh @ 0x14019CE20 (WPP_SF_ddh_ea_14019CE20.c)
 *     WPP_SF_ddi @ 0x14019CE88 (WPP_SF_ddi_ea_14019CE88.c)
 *     WPP_SF_ddl @ 0x14019CEF0 (WPP_SF_ddl.c)
 */

PDEVICE_OBJECT *__fastcall IPSecLogWfpValue(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  int v3; // r10d
  PDEVICE_OBJECT *result; // rax

  v3 = *(_DWORD *)a3;
  if ( *(int *)a3 > 6 )
  {
    switch ( v3 )
    {
      case 7:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (PDEVICE_OBJECT *)WPP_SF_ddl(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        break;
      case 8:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (PDEVICE_OBJECT *)WPP_SF_ddi(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        break;
      case 11:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (PDEVICE_OBJECT *)WPP_SF_dd_IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        break;
      default:
LABEL_37:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (PDEVICE_OBJECT *)WPP_SF_ddD(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        return result;
    }
  }
  else if ( v3 == 6 )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      return (PDEVICE_OBJECT *)WPP_SF_ddh(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
  }
  else if ( v3 )
  {
    switch ( v3 )
    {
      case 1:
LABEL_9:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (PDEVICE_OBJECT *)WPP_SF_ddH(
                                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                                     0x16u,
                                     a3,
                                     a2,
                                     *(_DWORD *)a3,
                                     *(unsigned __int8 *)(a3 + 8));
        }
        return result;
      case 2:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (PDEVICE_OBJECT *)WPP_SF_ddH(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, a3, a2, 2, *(_WORD *)(a3 + 8));
        }
        break;
      case 3:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (PDEVICE_OBJECT *)WPP_SF_ddLD(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        break;
      case 4:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (PDEVICE_OBJECT *)WPP_SF_ddI(*((_QWORD *)WPP_GLOBAL_Control + 3));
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
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      return (PDEVICE_OBJECT *)WPP_SF_Dd(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 0x15u,
                                 (__int64)&WPP_06960f0248a83bd2298ed40b0258c13c_Traceguids,
                                 a2,
                                 0);
    }
  }
  return result;
}
