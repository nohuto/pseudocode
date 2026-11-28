/*
 * XREFs of ?_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ @ 0x18052D0D4
 * Callers:
 *     ?Initialize@CTypeAheadFramework@@UEAAJPEBG0I@Z @ 0x18052C660 (-Initialize@CTypeAheadFramework@@UEAAJPEBG0I@Z.c)
 *     ?SetAppSearchContext@CTypeAheadFramework@@UEAAJPEBG@Z @ 0x18052CC00 (-SetAppSearchContext@CTypeAheadFramework@@UEAAJPEBG@Z.c)
 *     ?SetTypeAheadFlags@CTypeAheadFramework@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@@Z @ 0x18052CCC0 (-SetTypeAheadFlags@CTypeAheadFramework@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@@Z.c)
 * Callees:
 *     ?_CleanUpRunningQueries@CTypeAheadFramework@@AEAAXXZ @ 0x18052CDDC (-_CleanUpRunningQueries@CTypeAheadFramework@@AEAAXXZ.c)
 *     CMockHistoryProvider_CreateInstance @ 0x180532374 (CMockHistoryProvider_CreateInstance.c)
 *     CMockLocalProvider_CreateInstance @ 0x180532434 (CMockLocalProvider_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTypeAheadFramework::_InstantiateProviders(LPVOID *this)
{
  __int64 v2; // rdx
  _QWORD *v3; // r14
  int v4; // edi
  LPVOID v5; // rcx
  _QWORD *v6; // rsi
  LPVOID v7; // rcx
  HRESULT v8; // eax
  HRESULT Instance; // eax

  CTypeAheadFramework::_CleanUpRunningQueries((CTypeAheadFramework *)this);
  v3 = this + 13;
  v4 = 0;
  v5 = this[13];
  if ( v5 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = this + 14;
  v7 = this[14];
  if ( v7 )
  {
    *v6 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( (*((_BYTE *)this + 60) & 1) == 0
    || (!*((_BYTE *)this + 56)
      ? (v8 = CoCreateInstance(
                &CLSID_TypeAheadSearchHistoryProvider,
                0LL,
                1u,
                &GUID_9a739bcb_8b06_4a94_9547_9afb9515554e,
                this + 13))
      : (v8 = CMockHistoryProvider_CreateInstance(v7, v2, this + 13)),
        (v4 = v8, v8 >= 0)
     && (v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, LPVOID, LPVOID))(*(_QWORD *)*v3 + 40LL))(
                *v3,
                this[18],
                this[15],
                this[21]),
         v4 >= 0)) )
  {
    if ( (*((_BYTE *)this + 60) & 2) != 0 )
    {
      if ( *((_BYTE *)this + 56) )
        Instance = CMockLocalProvider_CreateInstance(v7, v2, this + 14);
      else
        Instance = CoCreateInstance(
                     &CLSID_TypeAheadLocalMetadataProvider,
                     0LL,
                     1u,
                     &GUID_b2e4eb94_e61f_478b_9fa4_d415cae5a5fd,
                     this + 14);
      v4 = Instance;
      if ( Instance >= 0 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, LPVOID, char *))(*(_QWORD *)*v6 + 40LL))(
                               *v6,
                               this[18],
                               (char *)this + 200);
    }
  }
  return (unsigned int)v4;
}
