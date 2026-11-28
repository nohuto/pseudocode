/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x1800911A4
 * Callers:
 *     _Microsoft::Diagnostics::CEventDecoder::OnProperty_::_1_::dtor$9 @ 0x1800E9BD9 (_Microsoft--Diagnostics--CEventDecoder--OnProperty_--_1_--dtor$9.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        __int64 *a1)
{
  __int64 v1; // rsi
  signed __int32 v2; // eax
  bool v3; // cc
  __int64 result; // rax

  v1 = *a1;
  v2 = _InterlockedExchangeAdd((volatile signed __int32 *)(*a1 - 8), 0xFFFFFFFF);
  v3 = v2 <= 1;
  result = (unsigned int)(v2 - 1);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v1 - 24) + 8LL))(*(_QWORD *)(v1 - 24), v1 - 24);
  return result;
}
