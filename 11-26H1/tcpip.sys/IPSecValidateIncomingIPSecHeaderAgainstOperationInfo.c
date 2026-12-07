/*
 * XREFs of IPSecValidateIncomingIPSecHeaderAgainstOperationInfo
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing
 * Callees:
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_d
 */

__int64 __fastcall IPSecValidateIncomingIPSecHeaderAgainstOperationInfo(__int64 a1, int *a2, unsigned int a3)
{
  int v3; // eax
  int v5; // edi
  __int64 v6; // rbx

  v3 = *a2;
  v5 = a1;
  if ( (_DWORD)a1 == 50 )
  {
    if ( (unsigned int)(v3 - 2) <= 2 )
    {
      goto LABEL_3;
    }
  }
  else if ( (_DWORD)a1 != 51 || v3 == 1 )
  {
LABEL_3:
    v6 = 0LL;
    if ( a2[1] == a3 )
    {
      return v6;
    }
  }
  v6 = WfpReportSysErrorAsNtStatus(a1, "IPSecValidateIncomingIPSecHeaderAgainstOperationInfo", -1070202877);
  if ( v6 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0x1Cu,
        (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids,
        _byteswap_ulong(a3));
    }
    if ( v5 == 50 )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_140232850 + 3);
    }
    else if ( v5 == 51 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_140232870);
    }
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_140232880);
    WfpReportErrorIPSec(v6, "IPSecValidateIncomingIPSecHeaderAgainstOperationInfo", 5730LL);
  }
  return v6;
}
