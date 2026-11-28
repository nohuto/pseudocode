/*
 * XREFs of ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180040900
 * Callers:
 *     <none>
 * Callees:
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18002B410 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18004036C (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18004049C (-_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x180040530 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180040CF0 (-ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHAN.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIImmersiveApplication@@@Z @ 0x180060DCC (-s_LookupEntry@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManage.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBackstackManager::ApplicationChanged(
        __int64 a1,
        struct IImmersiveApplication *a2,
        int a3,
        __int64 a4)
{
  unsigned int v4; // r12d
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  const struct _FILETIME *v10; // r8
  void (__fastcall *v11)(__int64, struct IImmersiveApplication *, _QWORD, __int64); // rdi
  __int64 v12; // rdi
  unsigned int updated; // eax
  __int64 v15; // rax
  int v16; // eax
  struct IPropertyStore *v17; // rdi
  const struct _FILETIME *v18; // r8
  unsigned int v19; // eax
  _QWORD *v20; // rbx
  _DWORD *v21; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // [rsp+20h] [rbp-60h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-58h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-50h] BYREF
  __int128 v26; // [rsp+40h] [rbp-40h] BYREF
  int v27; // [rsp+50h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF
  struct IPropertyStore *v29; // [rsp+C0h] [rbp+40h] BYREF
  struct IImmersiveApplication *v30; // [rsp+C8h] [rbp+48h] BYREF

  v30 = a2;
  v4 = 0;
  if ( !*(_DWORD *)(a1 + 48) )
    return v4;
  v9 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 40);
  v23 = 0LL;
  if ( (**v9)(v9, &GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7, &v23) >= 0 )
  {
    v11 = *(void (__fastcall **)(__int64, struct IImmersiveApplication *, _QWORD, __int64))(*(_QWORD *)v23 + 24LL);
    if ( (char *)v11 == (char *)CSwitcherNotificationService::ApplicationChanged )
      CSwitcherNotificationService::ApplicationChanged(v23, a2, (unsigned int)a3, a4);
    else
      v11(v23, a2, (unsigned int)a3, a4);
  }
  if ( a3 == 1 )
  {
    updated = CBackstackManager::_HandleAppStarted((CBackstackManager *)(a1 - 80), a2);
    goto LABEL_15;
  }
  if ( a3 == 2 || a3 == 4 )
  {
    LOBYTE(v10) = 1;
    updated = CBackstackManager::_UpdateAppTimestamp((CBackstackManager *)(a1 - 80), a2, v10);
LABEL_15:
    v4 = updated;
    goto LABEL_11;
  }
  if ( a3 <= 4 )
    goto LABEL_11;
  if ( a3 <= 6 )
  {
    v15 = *(_QWORD *)a2;
    FileTime1 = 0LL;
    v29 = 0LL;
    if ( (*(int (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, struct IPropertyStore **))(v15 + 48))(
           a2,
           0LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v29) >= 0 )
    {
      CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&SystemTimeAsFileTime, v29);
      v27 = 8;
      pvar.vt = 0;
      v26 = PKEY_ImmersiveApplication_VisibleTime;
      v16 = (*(__int64 (__fastcall **)(_FILETIME, __int128 *, PROPVARIANT *))(**(_QWORD **)&SystemTimeAsFileTime + 40LL))(
              SystemTimeAsFileTime,
              &v26,
              &pvar);
      if ( v16 >= 0 )
      {
        if ( !pvar.vt )
          v16 = -2147023728;
        if ( v16 >= 0 )
          PropVariantToFileTime(&pvar, 0, &FileTime1);
      }
      PropVariantClear(&pvar);
      CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&SystemTimeAsFileTime);
    }
    v17 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      ((void (__fastcall *)(struct IPropertyStore *))v17->lpVtbl->Release)(v17);
    }
    if ( CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MAX) )
      goto LABEL_11;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v19 = BackstackHelpers::SetBackstackTimestampForApp(a2, (struct IImmersiveApplication *)&SystemTimeAsFileTime, v18);
  }
  else
  {
    if ( a3 != 12 )
      goto LABEL_11;
    v20 = (_QWORD *)(a1 + 88);
    if ( *(_QWORD *)(a1 + 88)
      || (v22 = *(unsigned int *)(a1 + 76), *v20 = 0LL, is_mul_ok(v22, 0x38uLL))
      && CTLocalAllocPolicy::Alloc((void *)v22, 0x40u, 56 * v22, (void **)(a1 + 88)) >= 0 )
    {
      v21 = (_DWORD *)CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                        *v20,
                        *(unsigned int *)(a1 + 76),
                        &v30);
      if ( *v21 == 1 )
      {
        *v21 = 2;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v21 + 4);
        ++*(_DWORD *)(a1 + 80);
        --*(_DWORD *)(a1 + 72);
      }
    }
    v19 = CBackstackManager::_RemoveApp((CBackstackManager *)(a1 - 80), a2, 0);
  }
  v4 = v19;
LABEL_11:
  v12 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v4;
}
