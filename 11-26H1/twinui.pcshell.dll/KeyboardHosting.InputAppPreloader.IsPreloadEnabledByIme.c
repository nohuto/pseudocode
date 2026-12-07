/*
 * XREFs of ?IsPreloadEnabledByIme@InputAppPreloader@KeyboardHosting@@AEAA_NXZ
 * Callers:
 *     ?PreloadInputAppIfEnabled@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?load@?$_Atomic_storage@W4PreloadPreference@KeyboardHosting@@$03@std@@QEBA?AW4PreloadPreference@KeyboardHosting@@W4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsImeInputProfileEnabled
 */

// Hidden C++ exception states: #wind=3
bool __fastcall KeyboardHosting::InputAppPreloader::IsPreloadEnabledByIme(KeyboardHosting::InputAppPreloader *this)
{
  volatile __int32 *v1; // rbx
  __int64 v2; // rdx
  __int64 *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 *v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = (volatile __int32 *)((char *)this + 40);
  if ( !(unsigned int)std::_Atomic_storage<enum KeyboardHosting::PreloadPreference,4>::load(
                        (unsigned int *)this + 10,
                        this) )
  {
    v11 = 0LL;
    v3 = *(__int64 **)(v2 + 16);
    v4 = *v3;
    v11 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v4 + 160))(v3, &v11);
    if ( v5 >= 0 )
    {
      _InterlockedExchange(v1, (unsigned __int8)IsImeInputProfileEnabled(v11, v6, v7, v8) + 1);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        331LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapppreloader.cpp",
        (const char *)(unsigned int)v5);
    }
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
    }
  }
  return (unsigned int)std::_Atomic_storage<enum KeyboardHosting::PreloadPreference,4>::load((unsigned int *)v1) == 2;
}
