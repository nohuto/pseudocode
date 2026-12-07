/*
 * XREFs of ?GetDisplayName@AppUsageTracker@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?IsPackagedApp@AppLimits@FamilySafety@Internal@Windows@@YA_NPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall AppUsageTracker::GetDisplayName(__int64 a1, _OWORD *a2, __int64 a3)
{
  const unsigned __int16 *v6; // rdx
  Windows::Internal::FamilySafety::AppLimits *v7; // r8
  __int64 v8; // rax
  _BYTE v10[32]; // [rsp+30h] [rbp-48h] BYREF

  std::wstring::wstring((__int64)a2);
  if ( !Windows::Internal::FamilySafety::AppLimits::IsPackagedApp(v7, v6) )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64))(**(_QWORD **)(a1 + 88) + 80LL))(
           *(_QWORD *)(a1 + 88),
           v10,
           a3);
    std::wstring::operator=(a2, v8);
    std::wstring::_Tidy_deallocate((__int64)v10);
  }
  return a2;
}
