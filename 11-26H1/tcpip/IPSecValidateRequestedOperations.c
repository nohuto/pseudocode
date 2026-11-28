/*
 * XREFs of IPSecValidateRequestedOperations @ 0x140273898
 * Callers:
 *     IPSecValidateIPSecSa @ 0x1402737C4 (IPSecValidateIPSecSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IPsecValidateAuthInfo @ 0x140273A64 (IPsecValidateAuthInfo.c)
 *     IPsecValidateConfInfo @ 0x140273AE8 (IPsecValidateConfInfo.c)
 */

__int64 __fastcall IPSecValidateRequestedOperations(PDEVICE_OBJECT a1, unsigned int a2)
{
  PDEVICE_OBJECT v3; // rsi
  __int64 v4; // rbx
  unsigned int i; // r14d
  int v6; // r8d
  __int64 v7; // rax
  __int64 v8; // rdx

  v3 = a1;
  if ( !a1 || !a2 )
  {
    a1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_a2266b39aea13b97ead281f528209ce4_Traceguids);
    }
    goto LABEL_33;
  }
  if ( a2 <= 2 )
  {
    v4 = 0LL;
    for ( i = 0; ; ++i )
    {
      if ( i >= a2 )
        goto LABEL_34;
      v6 = *((_DWORD *)v3 + 4 * i);
      if ( !v6 || v6 >= 6 )
      {
        a1 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_a2266b39aea13b97ead281f528209ce4_Traceguids,
            a2,
            *((_DWORD *)v3 + 4 * i));
        }
        goto LABEL_33;
      }
      if ( !*((_DWORD *)v3 + 4 * i + 1) )
        goto LABEL_33;
      if ( v6 == 1 )
        break;
      if ( v6 == 2 )
      {
        v8 = 2LL;
LABEL_22:
        v7 = IPsecValidateAuthInfo(*((_QWORD *)v3 + 2 * i + 1), v8);
        goto LABEL_23;
      }
      a1 = (PDEVICE_OBJECT)*((_QWORD *)v3 + 2 * i + 1);
      if ( v6 != 3 )
      {
        if ( !a1 )
          goto LABEL_33;
        v4 = IPsecValidateAuthInfo(a1, (unsigned int)v6);
        if ( v4 )
          goto LABEL_35;
        a1 = (PDEVICE_OBJECT)(*((_QWORD *)v3 + 2 * i + 1) + 48LL);
      }
      v7 = IPsecValidateConfInfo(a1);
LABEL_23:
      v4 = v7;
      if ( v7 )
        goto LABEL_35;
    }
    v8 = 1LL;
    goto LABEL_22;
  }
  a1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_a2266b39aea13b97ead281f528209ce4_Traceguids, a2);
  }
LABEL_33:
  v4 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"IPSecValidateRequestedOperations", -1073741811);
LABEL_34:
  if ( v4 )
LABEL_35:
    WfpReportErrorIPSec(v4, (int)"IPSecValidateRequestedOperations", 396);
  return v4;
}
