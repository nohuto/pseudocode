/*
 * XREFs of ?IsNetworkStateConnected@@YA_NXZ
 * Callers:
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z
 * Callees:
 *     ??$wnf_query_nothrow@W4SKYDRIVE_NETWORK_STATES@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4SKYDRIVE_NETWORK_STATES@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

bool __fastcall IsNetworkStateConnected(__int64 a1)
{
  int v1; // eax
  int v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  LOBYTE(v3) = 0;
  v4 = 0;
  v1 = wil::wnf_query_nothrow<enum SKYDRIVE_NETWORK_STATES>(a1, (char *)&v3, &v4);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      157LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
      (const char *)(unsigned int)v1);
    return 1;
  }
  if ( !(_BYTE)v3 )
  {
    return 1;
  }
  return (v4 & 2) != 0;
}
