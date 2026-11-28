/*
 * XREFs of ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x1800CE070
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x1800B7BC0 (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1801DD788 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x18023F170 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::Initialize(__int64 a1, _QWORD *a2)
{
  std::_Ref_count_base **v4; // rbx
  __int64 v5; // rax
  std::_Ref_count_base *v6; // rdx
  std::_Ref_count_base *v7; // rcx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  std::_Ref_count_base **v11; // [rsp+30h] [rbp+8h]
  RTL_SRWLOCK *v13; // [rsp+40h] [rbp+18h] BYREF

  v4 = (std::_Ref_count_base **)(a2 + 1);
  v11 = (std::_Ref_count_base **)(a2 + 1);
  v5 = a2[1];
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v6 = *v4;
  *(_QWORD *)(a1 + 296) = *a2;
  v7 = *(std::_Ref_count_base **)(a1 + 304);
  *(_QWORD *)(a1 + 304) = v6;
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v13, (struct wil::srwlock *)(a1 + 232));
  if ( !*(_QWORD *)(a1 + 256) )
  {
    try
    {
      std::wstring::assign((void *)(a1 + 240));
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xCB,
        (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v8);
      v4 = v11;
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
  if ( *v4 )
    std::_Ref_count_base::_Decref(*v4);
  return 0LL;
}
