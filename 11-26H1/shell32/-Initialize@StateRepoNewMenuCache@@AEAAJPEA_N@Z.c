/*
 * XREFs of ?Initialize@StateRepoNewMenuCache@@AEAAJPEA_N@Z @ 0x18002EAC4
 * Callers:
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x18002E9B8 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18004DED0 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004C2CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??4?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180231838 (--4-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall StateRepoNewMenuCache::Initialize(RTL_SRWLOCK *this, bool *a2)
{
  RTL_SRWLOCK *v4; // rbx
  void *v6; // rdx
  const char *v7; // r9
  unsigned int LastError; // edi
  wil::details *Event; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
    *a2 = 0;
  v4 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  if ( this[5].Ptr )
    goto LABEL_4;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  __4__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAAAEAV01___QEAV01__Z(
    &this[5],
    &Event);
  if ( Event )
    wil::details::CloseHandle(Event, v6);
  if ( this[5].Ptr )
  {
    if ( a2 )
      *a2 = 1;
LABEL_4:
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    return 0LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x8E,
                (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
                v7);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return LastError;
}
