/*
 * XREFs of ?_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ @ 0x1804DAE70
 * Callers:
 *     ?Initialize@CTypeAheadFramework@@UEAAJPEBG0I@Z @ 0x1804DA2D0 (-Initialize@CTypeAheadFramework@@UEAAJPEBG0I@Z.c)
 *     ?SetAppSearchContext@CTypeAheadFramework@@UEAAJPEBG@Z @ 0x1804DA8B0 (-SetAppSearchContext@CTypeAheadFramework@@UEAAJPEBG@Z.c)
 *     ?SetTypeAheadFlags@CTypeAheadFramework@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@@Z @ 0x1804DA990 (-SetTypeAheadFlags@CTypeAheadFramework@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CleanUpRunningQueries@CTypeAheadFramework@@AEAAXXZ @ 0x1804DAB28 (-_CleanUpRunningQueries@CTypeAheadFramework@@AEAAXXZ.c)
 *     CMockHistoryProvider_CreateInstance @ 0x1804E0524 (CMockHistoryProvider_CreateInstance.c)
 *     CMockLocalProvider_CreateInstance @ 0x1804E05D0 (CMockLocalProvider_CreateInstance.c)
 */

__int64 __fastcall CTypeAheadFramework::_InstantiateProviders(LPVOID *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD *v4; // r14
  int v5; // edi
  LPVOID v6; // rsi
  _QWORD *v7; // r12
  LPVOID v8; // rsi
  HRESULT v9; // eax
  HRESULT Instance; // eax

  CTypeAheadFramework::_CleanUpRunningQueries((CTypeAheadFramework *)this);
  v4 = this + 13;
  v5 = 0;
  v6 = this[13];
  if ( v6 )
  {
    *v4 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = this + 14;
  v8 = this[14];
  if ( v8 )
  {
    *v7 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( (*((_BYTE *)this + 60) & 1) == 0
    || (!*((_BYTE *)this + 56)
      ? (v9 = CoCreateInstance(
                &CLSID_TypeAheadSearchHistoryProvider,
                0LL,
                1u,
                &GUID_9a739bcb_8b06_4a94_9547_9afb9515554e,
                this + 13))
      : (v9 = CMockHistoryProvider_CreateInstance(v3, v2, this + 13)),
        (v5 = v9, v9 >= 0)
     && (v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, LPVOID, LPVOID))(*(_QWORD *)*v4 + 40LL))(
                *v4,
                this[18],
                this[15],
                this[21]),
         v5 >= 0)) )
  {
    if ( (*((_BYTE *)this + 60) & 2) != 0 )
    {
      if ( *((_BYTE *)this + 56) )
        Instance = CMockLocalProvider_CreateInstance(v3, v2, this + 14);
      else
        Instance = CoCreateInstance(
                     &CLSID_TypeAheadLocalMetadataProvider,
                     0LL,
                     1u,
                     &GUID_b2e4eb94_e61f_478b_9fa4_d415cae5a5fd,
                     this + 14);
      v5 = Instance;
      if ( Instance >= 0 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, LPVOID, char *))(*(_QWORD *)*v7 + 40LL))(
                               *v7,
                               this[18],
                               (char *)this + 200);
    }
  }
  return (unsigned int)v5;
}
