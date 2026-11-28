/*
 * XREFs of ?GetUpdateId@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUpdate@@@Z @ 0x180213FBC
 * Callers:
 *     ?TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z @ 0x18020B690 (-TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180086608 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?THROW_HR_IF_FAILED@@YAXJ@Z @ 0x18020B664 (-THROW_HR_IF_FAILED@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WUUtil::GetUpdateId(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // eax
  BSTR bstrString; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 152LL))(a2, &v7);
  THROW_HR_IF_FAILED(v3);
  bstrString = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v7 + 64LL))(v7, &bstrString);
  THROW_HR_IF_FAILED(v4);
  std::wstring::wstring(a1);
  SysFreeString(bstrString);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return a1;
}
