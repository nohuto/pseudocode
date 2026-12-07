/*
 * XREFs of ?ndisQueryMediaStatus@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisDevicePowerOn@@YAXPEAX@Z
 * Callees:
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisQueryMediaStatus(struct _NDIS_MINIPORT_BLOCK *a1)
{
  __int64 v2; // [rsp+30h] [rbp-128h] BYREF
  struct _NDIS_OID_REQUEST v3; // [rsp+40h] [rbp-118h] BYREF

  LODWORD(v2) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x8Eu,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      a1,
      v2);
  }
  memset(&v3, 0, 0xF8uLL);
  v3.Header = (NDIS_OBJECT_HEADER)15466902;
  v3.DATA.QUERY_INFORMATION.InformationBuffer = &v2;
  v3.DATA.QUERY_INFORMATION.Oid = 65812;
  *(_QWORD *)&v3.NdisReserved[32] = &ndisIntReqGeneric;
  v3.DATA.QUERY_INFORMATION.InformationBufferLength = 4;
  ndisQuerySetMiniport(a1, 0LL, &v3, 0, 0LL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x8Fu,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      a1);
  }
}
