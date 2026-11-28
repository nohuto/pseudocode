/*
 * XREFs of ??1CProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@XZ @ 0x180070520
 * Callers:
 *     _Microsoft::Diagnostics::CTransition::IsSatisfied_::_1_::dtor$3 @ 0x1800E6C0F (_Microsoft--Diagnostics--CTransition--IsSatisfied_--_1_--dtor$3.c)
 *     _std::map__GUID_Microsoft::Windows::Performance::CEventSourceHandler::CProviderState_Performance::lessGuid_std::allocator_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState_____::operator[]_::_1_::dtor$0 @ 0x1800ED4A9 (_std--map__GUID_Microsoft--Windows--Performance--CEventSourceHandler--CProviderState_Performance.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Windows::Performance::CEventSourceHandler::CProviderState::~CProviderState(
        Microsoft::Windows::Performance::CEventSourceHandler::CProviderState *this)
{
  void *v2; // rcx

  *((_QWORD *)this + 3) = 0LL;
  v2 = *(void **)this;
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
