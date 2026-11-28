/*
 * XREFs of ?RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x1804E0DC8
 * Callers:
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x18002E9B8 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 *     StateRepoNewMenuCache_RebuildCacheAsync @ 0x1801E4A40 (StateRepoNewMenuCache_RebuildCacheAsync.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_6b05b266a64cab3589f1350d834df7c3_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_6b05b266a64cab3589f1350d834df7c3_@@@Z @ 0x1804E08C0 (--$QueueTask@V_lambda_6b05b266a64cab3589f1350d834df7c3_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall StateRepoNewMenuCache::RebuildCacheAsync(StateRepoNewMenuCache *this)
{
  unsigned int v1; // r8d
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  StateRepoNewMenuCache *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 13);
  v6 = this;
  v2 = Windows::Internal::ComTaskPool::QueueTask<_lambda_6b05b266a64cab3589f1350d834df7c3_>(
         (__int64)this,
         0x102u,
         v1,
         &v6);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x81,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
