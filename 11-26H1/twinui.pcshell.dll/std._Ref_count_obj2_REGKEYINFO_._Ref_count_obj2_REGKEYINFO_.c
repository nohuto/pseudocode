/*
 * XREFs of ??$?0AEAUREGKEYINFO@@@?$_Ref_count_obj2@UREGKEYINFO@@@std@@QEAA@AEAUREGKEYINFO@@@Z
 * Callers:
 *     ?StartMonitor@StartupAppMonitor@@QEAAXXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 */

__int64 __fastcall std::_Ref_count_obj2<REGKEYINFO>::_Ref_count_obj2<REGKEYINFO>(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rdx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<REGKEYINFO>::`vftable';
  std::wstring::wstring(a1 + 24);
  std::wstring::wstring(a1 + 64);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 16) = *v4;
  std::wstring::operator=((_OWORD *)(a1 + 24), (__int64)(v4 + 1));
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 40);
  std::wstring::operator=((_OWORD *)(a1 + 64), a2 + 48);
  return a1;
}
