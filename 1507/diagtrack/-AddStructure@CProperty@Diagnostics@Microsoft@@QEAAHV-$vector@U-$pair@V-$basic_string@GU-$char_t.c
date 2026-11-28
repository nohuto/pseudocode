/*
 * XREFs of ?AddStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x18004E5E0
 * Callers:
 *     ?CreatePropertySetObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x180079BA0 (-CreatePropertySetObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCP.c)
 *     ?GeneratSyntheticScenarioEventPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@AEBU_GUID@@0$$QEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@AEBV?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180079C48 (-GeneratSyntheticScenarioEventPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-A.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@IEAAXXZ @ 0x180028B88 (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_.c)
 *     ?_Reserve@?$vector@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@V?$allocator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@2@@std@@IEAAX_K@Z @ 0x1800507B8 (-_Reserve@-$vector@V-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CProperty::AddStructure(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 *v4; // rdi
  unsigned __int64 v5; // r8
  __int64 v6; // r14
  __int64 v7; // r8
  _QWORD *v8; // rcx
  _QWORD *v9; // rcx

  v3 = 0;
  if ( *(_DWORD *)(a1 + 4) && (*(_DWORD *)a1 || *(_QWORD *)(a1 + 32) == *(_QWORD *)(a1 + 40)) )
  {
    v4 = (__int64 *)(a1 + 32);
    v5 = *(_QWORD *)(a1 + 40);
    if ( (unsigned __int64)a2 >= v5 || *v4 > (unsigned __int64)a2 )
    {
      if ( v5 == *(_QWORD *)(a1 + 48) )
        std::vector<std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>::_Reserve(a1 + 32);
      v9 = (_QWORD *)v4[1];
      if ( v9 )
      {
        *v9 = 0LL;
        v9[1] = 0LL;
        v9[2] = 0LL;
        *v9 = *a2;
        v9[1] = a2[1];
        v9[2] = a2[2];
        *a2 = 0LL;
        a2[1] = 0LL;
        a2[2] = 0LL;
      }
    }
    else
    {
      v6 = ((__int64)a2 - *v4) / 24;
      if ( v5 == *(_QWORD *)(a1 + 48) )
        std::vector<std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>::_Reserve(v4);
      v7 = *v4;
      v8 = (_QWORD *)v4[1];
      if ( v8 )
      {
        *v8 = 0LL;
        v8[1] = 0LL;
        v8[2] = 0LL;
        *v8 = *(_QWORD *)(v7 + 24 * v6);
        v8[1] = *(_QWORD *)(v7 + 24 * v6 + 8);
        v8[2] = *(_QWORD *)(v7 + 24 * v6 + 16);
        *(_QWORD *)(v7 + 24 * v6) = 0LL;
        *(_QWORD *)(v7 + 24 * v6 + 8) = 0LL;
        *(_QWORD *)(v7 + 24 * v6 + 16) = 0LL;
      }
    }
    v4[1] += 24LL;
    v3 = 1;
  }
  std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Tidy((__int64)a2);
  return v3;
}
