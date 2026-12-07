/*
 * XREFs of ndisWdmSendOidPmParametersForSx
 * Callers:
 *     ?ndisMPowerPolicy@@_Y2PAGENPNP@@AJPEAU_NDIS_MINIPORT_BLOCK@@W4_SYSTEM_POWER_STATE@@1PEAW4_DEVICE_POWER_STATE@@E@Z
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     ndisMSendPmParametersOidForSx
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ndisWdmSendOidPmParametersForSx(__int64 a1)
{
  int v1; // edx
  __int64 v3; // rax
  __int64 v4; // rcx
  unsigned int v5; // edi
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  __int64 v8; // [rsp+30h] [rbp-38h]
  char v9[16]; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+50h] [rbp-18h]

  v1 = *(_DWORD *)(a1 + 1136);
  v3 = *(_QWORD *)(a1 + 1128);
  *(_OWORD *)v9 = *(_OWORD *)(a1 + 1120);
  v10 = v1;
  *(_DWORD *)&v9[12] = HIDWORD(v3) & 0xFFFFFFFE;
  v5 = ndisMSendPmParametersOidForSx((struct _NDIS_MINIPORT_BLOCK *)a1, v9);
  if ( v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x78u,
        (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
        a1,
        *(_DWORD *)&v9[4]);
    }
    if ( (byte_140123042 & 0x40) != 0 )
    {
      LODWORD(v8) = 65537;
      LODWORD(MessageGuid) = *(_DWORD *)(a1 + 4056);
      McTemplateK0jqxd_EtwWriteTransfer(
        v4,
        &PowerPolicyError,
        (const GUID *)(a1 + 4008),
        a1 + 4008,
        (__int64)MessageGuid,
        *(_QWORD *)(a1 + 4024),
        v8);
    }
  }
  else if ( *(_DWORD *)&v9[4] )
  {
    *(_DWORD *)(a1 + 124) |= 0x400u;
  }
  return v5;
}
