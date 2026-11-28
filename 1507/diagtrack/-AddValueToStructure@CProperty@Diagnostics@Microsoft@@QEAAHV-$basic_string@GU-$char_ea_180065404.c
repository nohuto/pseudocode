/*
 * XREFs of ?AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x180065404
 * Callers:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4_TDH_IN_TYPE@@@Z @ 0x18004E8DC (-AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_ea_18004E8DC.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CProperty::AddValueToStructure(__int64 a1, void **a2, IID *a3)
{
  void **v5; // rbx
  void **v6; // rax
  unsigned int v7; // ebx
  void *v9; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v10[5]; // [rsp+50h] [rbp-48h] BYREF

  v10[4] = a2;
  v5 = Microsoft::Diagnostics::Utils::StringFromGUID(&v9, a3);
  v6 = (void **)std::wstring::wstring(v10, a2);
  v7 = Microsoft::Diagnostics::CProperty::AddValueToStructure(a1, v6, v5, 0xFu);
  if ( (unsigned __int64)a2[3] >= 8 )
    operator delete(*a2);
  a2[3] = (void *)7;
  a2[2] = 0LL;
  *(_WORD *)a2 = 0;
  return v7;
}
