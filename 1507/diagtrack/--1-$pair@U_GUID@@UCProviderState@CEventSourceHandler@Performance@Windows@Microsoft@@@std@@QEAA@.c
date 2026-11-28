/*
 * XREFs of ??1?$pair@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@QEAA@XZ @ 0x1800BE8B8
 * Callers:
 *     _std::map__GUID_Microsoft::Windows::Performance::CEventSourceHandler::CProviderState_Performance::lessGuid_std::allocator_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState_____::operator[]_::_1_::dtor$1 @ 0x1800ED4B5 (_std--map__GUID_Microsoft--Windows--Performance--CEventSourceHandler--CProviderStat_ea_1800ED4B5.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>::~pair<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>(
        _QWORD *a1)
{
  void *v2; // rcx

  a1[5] = 0LL;
  v2 = (void *)a1[2];
  if ( v2 )
  {
    operator delete(v2);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
}
