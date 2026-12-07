/*
 * XREFs of IPSecGenerateUniqueRandomSPI
 * Callers:
 *     IPSecNegotiateSa
 * Callees:
 *     IPSecGenerateRandomMaterial
 *     IPSecLookupInboundSaBySPI
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 */

__int64 __fastcall IPSecGenerateUniqueRandomSPI(unsigned int *a1)
{
  __int64 RandomMaterial; // rax
  __int64 v3; // rbx
  unsigned int v4; // edi
  unsigned int i; // r8d
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0;
  RandomMaterial = IPSecGenerateRandomMaterial((PUCHAR)&v8, 4u);
  v3 = RandomMaterial;
  if ( RandomMaterial )
  {
    WfpReportErrorIPSec(RandomMaterial, "IPSecGenerateRandomSPI", 54LL);
LABEL_13:
    WfpReportErrorIPSec(v3, "IPSecGenerateUniqueRandomSPI", 105LL);
    return v3;
  }
  v4 = 0;
  for ( i = (257 * ((unsigned int)((2147483777u * (unsigned __int64)v8) >> 32) >> 31) + v8 + 256) & 0xFFFFFFFE; ; i = v8 + 2 )
  {
    v8 = i;
    if ( v4 >= 0x32 )
    {
      break;
    }
    v9 = 0LL;
    IPSecLookupInboundSaBySPI(i, &v9);
    if ( !v9 )
    {
      *a1 = v8;
      return v3;
    }
    ++v4;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_ae03db089aa73d51afe3afba430cfb61_Traceguids);
  }
  v3 = WfpReportSysErrorAsNtStatus((__int64)v6, "IPSecGenerateUniqueRandomSPI", -1073741823);
  if ( v3 )
  {
    goto LABEL_13;
  }
  return v3;
}
