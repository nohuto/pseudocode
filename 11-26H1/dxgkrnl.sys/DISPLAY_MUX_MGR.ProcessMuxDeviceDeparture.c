/*
 * XREFs of ?ProcessMuxDeviceDeparture@DISPLAY_MUX_MGR@@AEAAJPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?HandleMuxPnPNotification@DISPLAY_MUX_MGR@@CAJPEAX0@Z
 * Callees:
 *     ?DoesMuxSymbolicLinkNameMatch@DISPLAY_MUX_PAIRING@@QEBA_NPEBU_UNICODE_STRING@@@Z
 *     ?reset@?$unique_ptr@VDISPLAY_MUX_PAIRING@@U?$default_delete@VDISPLAY_MUX_PAIRING@@@wistd@@@wistd@@QEAAXPEAVDISPLAY_MUX_PAIRING@@@Z
 *     _DXGKCALLONEXIT__lambda_b257937bd0f16e64a5442e34ce092156____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _lambda_b257937bd0f16e64a5442e34ce092156_::_lambda_b257937bd0f16e64a5442e34ce092156_
 *     DXGKCALLONEXIT__lambda_3fd80416dc5fb353b19afec3729b8d79___
 */

__int64 __fastcall DISPLAY_MUX_MGR::ProcessMuxDeviceDeparture(DISPLAY_MUX_MGR *this, struct _UNICODE_STRING *a2)
{
  __int64 v2; // r9
  DISPLAY_MUX_PAIRING **v3; // rbx
  PCUNICODE_STRING *v4; // rcx
  unsigned int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+10h] BYREF
  struct _UNICODE_STRING *v11; // [rsp+78h] [rbp+18h] BYREF

  v11 = a2;
  v10 = 0;
  v7 = *(_OWORD *)lambda_b257937bd0f16e64a5442e34ce092156_::_lambda_b257937bd0f16e64a5442e34ce092156_(
                    &v8,
                    (__int64)&v10,
                    (__int64)&v11,
                    (__int64)this);
  DXGKCALLONEXIT__lambda_3fd80416dc5fb353b19afec3729b8d79_((__int64)v9, &v7);
  --*(_DWORD *)(v2 + 108);
  v3 = (DISPLAY_MUX_PAIRING **)(v2 + 72);
  v4 = *(PCUNICODE_STRING **)(v2 + 72);
  if ( v4 )
  {
    if ( DISPLAY_MUX_PAIRING::DoesMuxSymbolicLinkNameMatch(v4, v11) )
    {
      wistd::unique_ptr<DISPLAY_MUX_PAIRING,wistd::default_delete<DISPLAY_MUX_PAIRING>>::reset(v3);
      v5 = v10;
      goto LABEL_7;
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2901;
    v5 = -1073741294;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2891;
    v5 = -1073741601;
  }
  v10 = v5;
LABEL_7:
  DXGKCALLONEXIT__lambda_b257937bd0f16e64a5442e34ce092156____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v9);
  return v5;
}
