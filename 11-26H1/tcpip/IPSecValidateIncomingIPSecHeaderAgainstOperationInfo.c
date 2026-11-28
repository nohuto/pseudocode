/*
 * XREFs of IPSecValidateIncomingIPSecHeaderAgainstOperationInfo @ 0x14027F920
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x14027E340 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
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
      goto LABEL_3;
  }
  else if ( (_DWORD)a1 != 51 || v3 == 1 )
  {
LABEL_3:
    v6 = 0LL;
    if ( a2[1] == a3 )
      return v6;
  }
  v6 = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecValidateIncomingIPSecHeaderAgainstOperationInfo", -1070202877);
  if ( v6 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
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
    WfpReportErrorIPSec(v6, (int)"IPSecValidateIncomingIPSecHeaderAgainstOperationInfo", 5730);
  }
  return v6;
}
