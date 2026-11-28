/*
 * XREFs of DetermineDiscardLayerId @ 0x140090520
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x14008F960 (WfpNlShimInspectForwardDatagram.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1400902D0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpIsLayerOffloadPossible @ 0x1400911D0 (WfpIsLayerOffloadPossible.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 */

__int64 __fastcall DetermineDiscardLayerId(__int64 a1, _WORD *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = 0LL;
  if ( (_WORD)a1 == 44 )
  {
    *a2 = 45;
    return v2;
  }
  else if ( (_WORD)a1 == 16 )
  {
    *a2 = 17;
    return 0LL;
  }
  else
  {
    switch ( (__int16)a1 )
    {
      case 0:
        *a2 = 1;
        result = 0LL;
        break;
      case 2:
        *a2 = 3;
        return v2;
      case 4:
        *a2 = 5;
        result = 0LL;
        break;
      case 6:
        *a2 = 7;
        result = 0LL;
        break;
      case 8:
        *a2 = 9;
        return v2;
      case 10:
        *a2 = 11;
        return v2;
      case 12:
        *a2 = 13;
        result = 0LL;
        break;
      case 14:
        *a2 = 15;
        return v2;
      case 18:
        *a2 = 19;
        result = 0LL;
        break;
      case 20:
        *a2 = 21;
        return v2;
      case 22:
        *a2 = 23;
        return v2;
      case 24:
        *a2 = 25;
        result = 0LL;
        break;
      case 26:
        *a2 = 27;
        return v2;
      case 28:
        *a2 = 29;
        result = 0LL;
        break;
      case 30:
        *a2 = 31;
        result = 0LL;
        break;
      case 32:
        *a2 = 33;
        result = 0LL;
        break;
      case 34:
        *a2 = 35;
        result = 0LL;
        break;
      case 36:
        *a2 = 37;
        return v2;
      case 38:
        *a2 = 39;
        return v2;
      case 40:
        *a2 = 41;
        return v2;
      case 42:
        *a2 = 43;
        return v2;
      case 46:
        *a2 = 47;
        result = 0LL;
        break;
      case 48:
        *a2 = 49;
        result = 0LL;
        break;
      case 50:
        *a2 = 51;
        result = 0LL;
        break;
      case 52:
        *a2 = 53;
        return v2;
      case 54:
        *a2 = 55;
        return v2;
      default:
        v2 = WfpReportSysErrorAsNtStatus(a1, (int)"DetermineDiscardLayerId", -1073741811);
        if ( !v2
          || WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) == 0 )
        {
          return v2;
        }
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "DetermineDiscardLayerId",
          v2);
        result = v2;
        break;
    }
  }
  return result;
}
