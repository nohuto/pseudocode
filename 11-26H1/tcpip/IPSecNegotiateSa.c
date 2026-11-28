/*
 * XREFs of IPSecNegotiateSa @ 0x1402795E0
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x14019F70C (IPSecResponderNegotiateSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x140279454 (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x14011603C (WfpTraceEnterFunction.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     IPSecLookupInboundSaBySPI @ 0x140277B68 (IPSecLookupInboundSaBySPI.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x140279734 (IPSecGenerateUniqueRandomSPI.c)
 *     IPSecCreateLarvalInboundSa @ 0x14027D818 (IPSecCreateLarvalInboundSa.c)
 */

__int64 __fastcall IPSecNegotiateSa(int a1, int *a2, _QWORD *a3, int a4, __int64 a5)
{
  __int64 v9; // rdi
  __int64 LarvalInboundSa; // rbx
  __int64 v12; // rcx
  int v13; // r8d
  __int64 v14; // [rsp+78h] [rbp+10h] BYREF

  v14 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecNegotiateSa");
  do
    v9 = (unsigned int)_InterlockedIncrement(&dword_14022CF9C);
  while ( (unsigned int)v9 < 5 );
  if ( *a2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids,
        *a2);
    }
    v12 = (unsigned int)*a2;
    if ( (unsigned int)v12 >= 0x100 )
    {
      IPSecLookupInboundSaBySPI(v12, &v14);
      if ( !v14 )
      {
LABEL_13:
        LarvalInboundSa = IPSecCreateLarvalInboundSa(a1, *a2, v9, a4, a5);
        if ( !LarvalInboundSa )
        {
          *a3 = v9;
          return LarvalInboundSa;
        }
        goto LABEL_5;
      }
      v13 = -1073741270;
    }
    else
    {
      v13 = -1073741811;
    }
    LarvalInboundSa = WfpReportSysErrorAsNtStatus(v12, (int)"IPSecNegotiateSa", v13);
    if ( !LarvalInboundSa )
      return LarvalInboundSa;
    goto LABEL_5;
  }
  LarvalInboundSa = IPSecGenerateUniqueRandomSPI(a2);
  if ( !LarvalInboundSa )
    goto LABEL_13;
LABEL_5:
  WfpReportErrorIPSec(LarvalInboundSa, (int)"IPSecNegotiateSa", 426);
  return LarvalInboundSa;
}
