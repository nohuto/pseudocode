/*
 * XREFs of _Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader_::_1_::dtor$0 @ 0x1800E7173
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@std@@QEAA@XZ @ 0x180001F38 (--1-$tuple@_KW4IdentityProviderType@@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::tuple<unsigned __int64,enum IdentityProviderType,std::string,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::~tuple<unsigned __int64,enum IdentityProviderType,std::string,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(*(_QWORD *)(a2 + 48));
  }
}
