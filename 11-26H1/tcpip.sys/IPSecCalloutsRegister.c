/*
 * XREFs of IPSecCalloutsRegister
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     __security_check_cookie
 *     IPSecCalloutsUnregister
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 IPSecCalloutsRegister()
{
  __int64 v0; // rdi
  unsigned __int64 v1; // rbx
  __int128 v2; // xmm0
  int v3; // eax
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v17; // [rsp+20h] [rbp-40h] BYREF
  __int128 v18; // [rsp+28h] [rbp-38h] BYREF
  __int128 v19; // [rsp+38h] [rbp-28h]
  __int128 v20; // [rsp+48h] [rbp-18h]

  v0 = 0LL;
  v18 = 0LL;
  v17 = 0;
  v1 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  while ( v1 < 0x14 )
  {
    v2 = *(_OWORD *)*((_QWORD *)&gIPSecCalloutRegistrationInfo + 4 * v1);
    *((_QWORD *)&v19 + 1) = *((_QWORD *)&gIPSecCalloutRegistrationInfo + 4 * v1 + 1);
    *(_QWORD *)&v20 = *((_QWORD *)&gIPSecCalloutRegistrationInfo + 4 * v1 + 2);
    LODWORD(v19) = *((_DWORD *)&gIPSecCalloutRegistrationInfo + 8 * v1 + 6);
    v18 = v2;
    v3 = FwpsCalloutRegisterWithoutDevice0((__int64)&v18, (__int64)&v17);
    if ( v3 < 0 )
    {
      v0 = WfpReportSysErrorAsNtStatus(v4, "FwpsCalloutRegisterWithoutDevice0", v3);
      if ( v0 )
      {
        IPSecCalloutsUnregister(v1);
        WfpReportErrorIPSec(v0, "IPSecCalloutsRegister", 2640LL);
      }
      return v0;
    }
    v5 = (_QWORD *)*((_QWORD *)&gIPSecCalloutRegistrationInfo + 4 * v1);
    v6 = *v5 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V4.Data1;
    if ( *v5 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V4.Data1 )
    {
      v6 = v5[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V4.Data4;
    }
    if ( v6 )
    {
      v7 = *v5 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V6.Data1;
      if ( *v5 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V6.Data1 )
      {
        v7 = v5[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V6.Data4;
      }
      if ( v7 )
      {
        v8 = *v5 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V4.Data1;
        if ( *v5 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V4.Data1 )
        {
          v8 = v5[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V4.Data4;
        }
        if ( v8 )
        {
          v9 = *v5 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V6.Data1;
          if ( *v5 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V6.Data1 )
          {
            v9 = v5[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V6.Data4;
          }
          if ( v9 )
          {
            v10 = *v5 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V4.Data1;
            if ( *v5 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V4.Data1 )
            {
              v10 = v5[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V4.Data4;
            }
            if ( v10 )
            {
              v11 = *v5 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V6.Data1;
              if ( *v5 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V6.Data1 )
              {
                v11 = v5[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V6.Data4;
              }
              if ( v11 )
              {
                v12 = *v5 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V4.Data1;
                if ( *v5 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V4.Data1 )
                {
                  v12 = v5[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V4.Data4;
                }
                if ( v12 )
                {
                  v13 = *v5 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V6.Data1;
                  if ( *v5 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V6.Data1 )
                  {
                    v13 = v5[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V6.Data4;
                  }
                  if ( v13 )
                  {
                    v14 = *v5 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V4.Data1;
                    if ( *v5 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V4.Data1 )
                    {
                      v14 = v5[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V4.Data4;
                    }
                    if ( v14 )
                    {
                      v15 = *v5 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V6.Data1;
                      if ( *v5 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V6.Data1 )
                      {
                        v15 = v5[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V6.Data4;
                      }
                      if ( !v15 )
                      {
                        gIPSecForwardInboundTunnelV6CalloutId = v17;
                      }
                    }
                    else
                    {
                      gIPSecForwardInboundTunnelV4CalloutId = v17;
                    }
                  }
                  else
                  {
                    gIPSecForwardOutboundTunnelV6CalloutId = v17;
                  }
                }
                else
                {
                  gIPSecForwardOutboundTunnelV4CalloutId = v17;
                }
              }
              else
              {
                gIPSecInboundTunnelV6CalloutId = v17;
              }
            }
            else
            {
              gIPSecInboundTunnelV4CalloutId = v17;
            }
          }
          else
          {
            gIPSecOutboundTunnelV6CalloutId = v17;
          }
        }
        else
        {
          gIPSecOutboundTunnelV4CalloutId = v17;
        }
      }
      else
      {
        gIPSecOutboundTransportV6CalloutId = v17;
      }
    }
    else
    {
      gIPSecOutboundTransportV4CalloutId = v17;
    }
    ++v1;
  }
  return v0;
}
