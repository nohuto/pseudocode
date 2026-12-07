/*
 * XREFs of ?ndisWdmSendOidPmParametersForAoAc@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisRequestNicQuiet@@YAJPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callees:
 *     ?ndisMInitializePmParametersForAoAc@@YA?AU_NDIS_PM_PARAMETERS@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NdisUnexpectedAoAcError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     __security_check_cookie
 *     ndisMSendPmParametersOidForSx
 *     WPP_RECORDER_SF_Lq
 */

__int64 __fastcall ndisWdmSendOidPmParametersForAoAc(struct _NDIS_MINIPORT_BLOCK *a1)
{
  __int64 result; // rax
  unsigned int v3; // ebx
  struct _NDIS_PM_PARAMETERS v4; // [rsp+40h] [rbp-48h] BYREF
  struct _NDIS_PM_PARAMETERS v5; // [rsp+58h] [rbp-30h] BYREF

  v5 = *ndisMInitializePmParametersForAoAc(&v4, a1);
  result = ndisMSendPmParametersOidForSx(a1, &v5);
  v3 = result;
  if ( (_DWORD)result )
  {
    NdisUnexpectedAoAcError(a1, 4LL, (unsigned int)result);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x1Du,
        (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
        v3,
        a1);
    }
    return v3;
  }
  return result;
}
