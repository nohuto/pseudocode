/*
 * XREFs of ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180064A6C
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@IW4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@0AEA_N@Z @ 0x180061C0C (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV-$basic_stri.c)
 * Callees:
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180028CA8 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v3; // rdx
  unsigned __int64 v5; // rcx
  unsigned __int64 i; // r8
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  __int64 v10; // rbx
  _QWORD *j; // rdi
  __int64 v12; // rcx
  _QWORD *v13; // rax

  v3 = &Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderName;
  if ( (unsigned __int64)qword_1801438B8 >= 8 )
    v3 = (__int64 *)Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderName;
  v5 = 0LL;
  for ( i = 0xCBF29CE484222325uLL; v5 < 2 * qword_1801438B0; i = 0x100000001B3LL * (v7 ^ i) )
    v7 = *((unsigned __int8 *)v3 + v5++);
  v8 = a1[5];
  v9 = v8 & (i ^ HIDWORD(i));
  if ( a1[6] <= v9 )
    v9 += -1LL - (v8 >> 1);
  v10 = 2 * v9;
  for ( j = *(_QWORD **)(a1[2] + 8 * v10); ; j = (_QWORD *)*j )
  {
    v12 = a1[2];
    v13 = (_QWORD *)*a1;
    if ( *(_QWORD *)(v12 + 8 * v10) != *a1 )
      v13 = **(_QWORD ***)(v12 + 8 * v10 + 8);
    if ( j == v13 )
    {
      *a2 = *a1;
      return a2;
    }
    if ( std::operator==<unsigned short>(
           j + 2,
           &Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderName) )
    {
      break;
    }
  }
  if ( !std::operator==<unsigned short>(
          &Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderName,
          j + 2) )
    j = (_QWORD *)*a1;
  *a2 = j;
  return a2;
}
