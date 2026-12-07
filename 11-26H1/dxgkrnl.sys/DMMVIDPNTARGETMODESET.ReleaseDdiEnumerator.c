/*
 * XREFs of ?ReleaseDdiEnumerator@DMMVIDPNTARGETMODESET@@QEAAJPEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callers:
 *     ?AddModeImpl@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEAU_D3DKMDT_VIDPN_TARGET_MODE@@W4_DXGK_VIDPN_INTERFACE_VERSION@@@Z
 *     ?ReleaseModeInfo@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

__int64 __fastcall DMMVIDPNTARGETMODESET::ReleaseDdiEnumerator(
        DMMVIDPNTARGETMODESET *this,
        const struct _D3DKMDT_VIDPN_TARGET_MODE *a2)
{
  union _D3DKMDT_VIDEO_SIGNAL_INFO::$9963842E1DCCBF6730749724D5C7309E *p_AdditionalSignalInfo; // rdx
  char *v5; // r9
  char *v6; // r11
  char *v7; // r8
  DMMVIDPNTARGETMODESET *v8; // rax
  char *v9; // rcx
  __int64 result; // rax

  if ( !a2 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 923;
    return 3223192337LL;
  }
  p_AdditionalSignalInfo = (union _D3DKMDT_VIDEO_SIGNAL_INFO::$9963842E1DCCBF6730749724D5C7309E *)&a2[-1].VideoSignalInfo.AdditionalSignalInfo;
  if ( *(_DWORD *)&p_AdditionalSignalInfo->AdditionalSignalInfo != 305419896 )
  {
    WdLogSingleEntry1(2LL, (__int64)p_AdditionalSignalInfo);
    WdLogGlobalForLineNumber = 937;
    return 3223192337LL;
  }
  v5 = *(char **)&a2[-1].WireFormatAndPreference.0;
  if ( v5 )
  {
    v6 = (char *)this + 48;
    v7 = 0LL;
    v8 = (DMMVIDPNTARGETMODESET *)*((_QWORD *)this + 6);
    if ( v8 != (DMMVIDPNTARGETMODESET *)((char *)this + 48) )
    {
      v7 = (char *)v8 - 8;
    }
    while ( v7 )
    {
      if ( v7 == v5 )
      {
        goto LABEL_11;
      }
      v9 = (char *)*((_QWORD *)v7 + 1);
      v7 = v9 - 8;
      if ( v9 == v6 )
      {
        v7 = 0LL;
      }
    }
    WdLogSingleEntry2(2LL, (__int64)p_AdditionalSignalInfo, (__int64)this);
    result = 3223192368LL;
    WdLogGlobalForLineNumber = 953;
  }
  else
  {
LABEL_11:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(p_AdditionalSignalInfo);
    return 0LL;
  }
  return result;
}
