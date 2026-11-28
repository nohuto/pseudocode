/*
 * XREFs of ?_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ @ 0x180544558
 * Callers:
 *     ?GetMarshalSizeMax@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x180543FF0 (-GetMarshalSizeMax@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     ?GetUnmarshalClass@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z @ 0x180544150 (-GetUnmarshalClass@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z.c)
 *     ?MarshalInterface@CFTMCrossProcBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x180544260 (-MarshalInterface@CFTMCrossProcBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CFTMCrossProcBase::_HasCustomMarshaler(CFTMCrossProcBase *this)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx

  v1 = (_QWORD *)(*(__int64 (__fastcall **)(CFTMCrossProcBase *))(*(_QWORD *)this + 88LL))(this);
  v2 = *(_QWORD *)&GUID_NULL.Data1 - *v1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *v1 )
    v2 = *(_QWORD *)GUID_NULL.Data4 - v1[1];
  return v2 != 0;
}
