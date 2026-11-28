/*
 * XREFs of ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x1800112C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ @ 0x180011690 (-GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA-AU_GUID@@XZ.c)
 *     ??9CPropVariant@@QEBA_NAEBUtagPROPVARIANT@@@Z @ 0x180025B84 (--9CPropVariant@@QEBA_NAEBUtagPROPVARIANT@@@Z.c)
 *     Template_zq @ 0x18002D220 (Template_zq.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IPropertyStore_GetUInt32 @ 0x18011E564 (IPropertyStore_GetUInt32.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x18058A8AC (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::OnSyncStatusChange(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _GUID *a2,
        struct IPropertyStore *a3)
{
  unsigned int v4; // r15d
  char v5; // r12
  int v6; // r14d
  bool v9; // bl
  __int64 v10; // rax
  struct IPropertyStore *v11; // r13
  __int64 v12; // rdi
  struct IPropertyStoreVtbl *lpVtbl; // rax
  const struct _GUID *v14; // r13
  __int64 v16; // rax
  __int64 v17; // rcx
  void *v18; // rcx
  void *ppv; // [rsp+20h] [rbp-79h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-71h] BYREF
  const struct _GUID *v21; // [rsp+30h] [rbp-69h]
  struct IPropertyStore *v22; // [rsp+38h] [rbp-61h]
  PROPVARIANT v23; // [rsp+40h] [rbp-59h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-41h] BYREF
  PROPVARIANT v25; // [rsp+70h] [rbp-29h] BYREF
  struct _GUID v26; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v27[24]; // [rsp+98h] [rbp-1h] BYREF

  v21 = a2;
  v4 = 0;
  v22 = a3;
  v5 = 0;
  v6 = 0;
  v9 = 1;
  Windows::Shell::SyncStatus::CCacheEntry::GetProviderId(this, &v26);
  v10 = *(_QWORD *)&v26.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v26.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v10 = *(_QWORD *)v26.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v10 )
    goto LABEL_4;
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&v26.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&v26.Data1 )
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)v26.Data4;
  if ( !v16 )
    goto LABEL_4;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 48, &v26);
  if ( (int)IPropertyStore_GetUInt32(a3, &PKEY_Sync_ItemState, &pv) >= 0
    && (int)IPropertyStore_GetUInt32(*((_QWORD *)this + 2), &PKEY_Sync_ItemState, &ppv) >= 0 )
  {
    v9 = (unsigned int)pv > (unsigned int)ppv;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v26);
  if ( v9 )
  {
LABEL_4:
    Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 48, &v26);
    v6 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &pv);
    if ( v6 < 0 )
      goto LABEL_36;
    v11 = v22;
    do
    {
      if ( v4 >= (unsigned int)pv )
        break;
      v23.vt = 0;
      v12 = *((_QWORD *)this + 2);
      LODWORD(ppv) = 2;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v12 + 32LL))(v12, v4, v27);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, void **))(**((_QWORD **)this + 2) + 72LL))(
               *((_QWORD *)this + 2),
               v27,
               &v23,
               &ppv);
        if ( v6 >= 0 )
        {
          lpVtbl = v11->lpVtbl;
          pvar.vt = 0;
          v6 = ((__int64 (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))lpVtbl->GetValue)(
                 v11,
                 v27,
                 &pvar);
          if ( v6 < 0 )
          {
            v25.vt = 0;
            if ( (unsigned __int8)CPropVariant::operator!=(&v23, &v25) )
              v5 = 1;
            v6 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
                   *((_QWORD *)this + 2),
                   v27,
                   &v25,
                   0LL);
            PropVariantClear(&v25);
          }
          else if ( (unsigned __int8)CPropVariant::operator!=(&v23, &pvar) )
          {
            v5 = 1;
            v6 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
                   *((_QWORD *)this + 2),
                   v27,
                   &pvar,
                   0LL);
            if ( v6 >= 0 && (unsigned int)operator==(v27, &PKEY_Sync_LastSyncedMessage) )
              *((_QWORD *)this + 12) = GetTickCount64();
          }
          else if ( (_DWORD)ppv )
          {
            v6 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD))(**((_QWORD **)this + 2) + 80LL))(
                   *((_QWORD *)this + 2),
                   v27,
                   0LL);
          }
          PropVariantClear(&pvar);
        }
      }
      PropVariantClear(&v23);
      ++v4;
    }
    while ( v6 >= 0 );
    v14 = v21;
    if ( v6 < 0 )
    {
LABEL_36:
      (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, __int64))(**((_QWORD **)this + 2) + 80LL))(
        *((_QWORD *)this + 2),
        &PKEY_Sync_ItemState,
        2LL);
    }
    else if ( v5 )
    {
      *((_BYTE *)this + 104) = 1;
      *(struct _GUID *)((char *)this + 24) = *v14;
    }
    *((_QWORD *)this + 11) = GetTickCount64();
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v26);
    if ( v6 < 0 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&ppv);
        if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 5), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        {
          pv = 0LL;
          if ( ((*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pv) >= 0
             || (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147647488LL, &pv) >= 0)
            && (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
          {
            Template_zq(v17, &Shell32_SyncIntegration_SyncStatusProvider_SyncNotifyFail, pv, (unsigned int)v6);
          }
          v18 = pv;
          pv = 0LL;
          CoTaskMemFree(v18);
        }
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&ppv);
      }
    }
    else if ( v5 )
    {
      Windows::Shell::SyncStatus::CCacheEntry::_QueueChange(this);
    }
  }
  return (unsigned int)v6;
}
