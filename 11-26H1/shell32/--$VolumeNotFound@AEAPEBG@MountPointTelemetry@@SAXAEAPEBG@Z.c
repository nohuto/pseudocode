/*
 * XREFs of ??$VolumeNotFound@AEAPEBG@MountPointTelemetry@@SAXAEAPEBG@Z @ 0x180228AAC
 * Callers:
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x18009F74C (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180002624 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?get@?$static_lazy@VMountPointTelemetry@@@details@wil@@QEAAPEAVMountPointTelemetry@@P6AXXZ@Z @ 0x180228AF8 (-get@-$static_lazy@VMountPointTelemetry@@@details@wil@@QEAAPEAVMountPointTelemetry@@P6AXXZ@Z.c)
 */

__int64 __fastcall MountPointTelemetry::VolumeNotFound<unsigned short const * &>(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  _DWORD *v5; // rcx
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  result = wil::details::static_lazy<MountPointTelemetry>::get(
             a1,
             _lambda_358d2e16b5d8390526cbcbd00cb7c7a7_::_lambda_invoker_cdecl_);
  v5 = *(_DWORD **)(result + 8);
  if ( *v5 > 5u )
  {
    v6 = *a1;
    return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
             (__int64)v5,
             (__int64)&unk_1806AD86A,
             v3,
             v4,
             &v6);
  }
  return result;
}
