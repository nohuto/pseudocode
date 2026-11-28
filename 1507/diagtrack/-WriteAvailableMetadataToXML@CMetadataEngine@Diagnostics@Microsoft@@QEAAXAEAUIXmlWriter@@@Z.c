/*
 * XREFs of ?WriteAvailableMetadataToXML@CMetadataEngine@Diagnostics@Microsoft@@QEAAXAEAUIXmlWriter@@@Z @ 0x18003BEE8
 * Callers:
 *     ?WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJQEBG@Z @ 0x18006D6E8 (-WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJQEBG@Z.c)
 * Callees:
 *     ??$WriteInfoToXML@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18001C904 (--$WriteInfoToXML@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Utils@Diagnosti.c)
 *     ?QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x18003B618 (-QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CMetadataEngine::WriteAvailableMetadataToXML(
        Microsoft::Diagnostics::CMetadataEngine *this,
        struct IXmlWriter *a2)
{
  __int64 *v4; // rdi
  __int64 *v5; // rbx
  _QWORD *v6; // rsi
  __int64 *v7; // rax
  __int64 *i; // rax
  void *v9[3]; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v10; // [rsp+50h] [rbp-48h]
  int v11; // [rsp+58h] [rbp-40h]

  v4 = (__int64 *)*((_QWORD *)this + 8);
  v5 = (__int64 *)*v4;
  while ( v5 != v4 )
  {
    v6 = v5 + 4;
    v10 = 7LL;
    v9[2] = 0LL;
    LOWORD(v9[0]) = 0;
    v11 = 0;
    if ( Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)this, (__int64)(v5 + 4), (__int64)v9) )
    {
      if ( (unsigned __int64)v5[7] >= 8 )
        v6 = (_QWORD *)*v6;
      Microsoft::Diagnostics::Utils::WriteInfoToXML<std::wstring>((__int64)a2, (__int64)L"metadata", (__int64)v6, v9);
    }
    if ( v10 >= 8 )
      operator delete(v9[0]);
    if ( !*((_BYTE *)v5 + 25) )
    {
      v7 = (__int64 *)v5[2];
      if ( *((_BYTE *)v7 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        do
        {
          v5 = v7;
          v7 = (__int64 *)*v7;
        }
        while ( !*((_BYTE *)v7 + 25) );
      }
    }
  }
}
