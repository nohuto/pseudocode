/*
 * XREFs of ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x180066F90
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180065770 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800669A4 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?_RegisterSyncStatusChange@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180066F04 (-_RegisterSyncStatusChange@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802247F8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetCacheEntry(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct ISyncStatusCacheEntry **a3)
{
  void *v4; // rbp
  DWORD v7; // eax
  DWORD v8; // r15d
  struct ISyncStatusCacheEntry *v9; // rbx
  unsigned int v10; // edi
  unsigned __int64 i; // rsi
  __int64 v13; // rax
  struct ISyncStatusCacheEntry *v14; // rdi
  char v15; // al
  __int64 v16; // rdx
  signed int LastError; // eax
  int v18; // edx
  unsigned int v19; // r8d

  *a3 = 0LL;
  v4 = (void *)*((_QWORD *)this + 22);
  v7 = WaitForSingleObjectEx(v4, 0x1F4u, 0);
  v8 = v7;
  if ( v4 && (v7 & 0xFFFFFF7F) == 0 )
  {
    v9 = 0LL;
    for ( i = 0LL; i < *((_QWORD *)this + 13); ++i )
    {
      v13 = *((_QWORD *)this + 12);
      v14 = *(struct ISyncStatusCacheEntry **)(v13 + 8 * i);
      if ( v14 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 8LL))(*(_QWORD *)(v13 + 8 * i));
      v15 = (*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v14 + 136LL))(
              v14,
              a2);
      v16 = *(_QWORD *)v14;
      if ( v15 )
      {
        (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(v16 + 8))(v14);
        v9 = v14;
        (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v14 + 16LL))(v14);
        break;
      }
      (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(v16 + 16))(v14);
    }
  }
  else
  {
    v9 = 0LL;
    if ( !v4 )
      return (unsigned int)-2147023436;
  }
  if ( (v8 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v4) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v18, v19);
    JUMPOUT(0x1800670DBLL);
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v9 + 8LL))(v9);
    *a3 = v9;
    v10 = 0;
    (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v9 + 16LL))(v9);
    return v10;
  }
  return (unsigned int)-2147023436;
}
