/*
 * XREFs of __anonymous_namespace_::TryGetProcessPublisher_::_1_::catch$6
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall _anonymous_namespace_::TryGetProcessPublisher_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0x241,
    (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
    a4);
  std::wstring::wstring(*(_QWORD *)(a2 + 40));
  return 0LL;
}
