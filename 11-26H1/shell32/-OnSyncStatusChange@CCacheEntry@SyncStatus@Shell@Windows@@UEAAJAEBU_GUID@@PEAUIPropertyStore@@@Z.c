/*
 * XREFs of ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x1800B7A80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     IPropertyStore_GetUInt32 @ 0x1800656DC (IPropertyStore_GetUInt32.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x18058B2F0 (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x18058B35C (McTemplateU0zq_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::OnSyncStatusChange(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _GUID *a2,
        struct IPropertyStore *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  unsigned int v7; // r15d
  char v8; // r14
  int v9; // edi
  __int64 v10; // rcx
  bool v12; // r14
  void *v13; // [rsp+30h] [rbp-59h] BYREF
  __int128 Buf1; // [rsp+38h] [rbp-51h] BYREF
  PROPVARIANT propvar2; // [rsp+48h] [rbp-41h] BYREF
  PROPVARIANT propvar1; // [rsp+60h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-11h] BYREF
  __int128 v18; // [rsp+90h] [rbp+7h] BYREF
  int v19; // [rsp+A0h] [rbp+17h]

  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  Buf1 = *(_OWORD *)((char *)this + 24);
  v7 = 0;
  if ( v6 )
    LeaveCriticalSection(v6);
  if ( memcmp_0(&Buf1, &GUID_NULL, 0x10uLL) && !(unsigned __int8)_(a2, &Buf1) )
  {
    v12 = 1;
    v9 = 0;
    EnterCriticalSection(v6);
    LODWORD(Buf1) = 0;
    LODWORD(v13) = 0;
    if ( (int)IPropertyStore_GetUInt32((__int64 *)a3, (__int64)&PKEY_Sync_ItemState, (ULONG *)&Buf1) >= 0
      && (int)IPropertyStore_GetUInt32(*((__int64 **)this + 2), (__int64)&PKEY_Sync_ItemState, (ULONG *)&v13) >= 0 )
    {
      v12 = (unsigned int)Buf1 > (unsigned int)v13;
    }
    if ( v6 )
      LeaveCriticalSection(v6);
    if ( !v12 )
      return (unsigned int)v9;
  }
  v8 = 0;
  EnterCriticalSection(v6);
  LODWORD(Buf1) = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &Buf1);
  if ( v9 < 0 )
  {
LABEL_17:
    (*(void (__fastcall **)(_QWORD, __int128 *, __int64))(**((_QWORD **)this + 2) + 80LL))(
      *((_QWORD *)this + 2),
      &PKEY_Sync_ItemState,
      2LL);
    goto LABEL_18;
  }
  while ( v7 < (unsigned int)Buf1 )
  {
    v18 = 0LL;
    v19 = 0;
    propvar1.vt = 0;
    LODWORD(v13) = 2;
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           v7,
           &v18);
    if ( v9 < 0 )
      goto LABEL_16;
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *, void **))(**((_QWORD **)this + 2) + 72LL))(
           *((_QWORD *)this + 2),
           &v18,
           &propvar1,
           &v13);
    if ( v9 < 0 )
      goto LABEL_16;
    propvar2.vt = 0;
    v9 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a3->lpVtbl->GetValue)(
           a3,
           &v18,
           &propvar2);
    if ( v9 < 0 )
    {
      pvar.vt = 0;
      if ( propvar1.vt || PropVariantCompareEx(&propvar1, &pvar, PVCU_DEFAULT, 0) )
        v8 = 1;
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
             *((_QWORD *)this + 2),
             &v18,
             &pvar,
             0LL);
      PropVariantClear(&pvar);
      goto LABEL_15;
    }
    if ( propvar1.vt == 1 )
    {
      if ( propvar2.vt != 1 )
        goto LABEL_29;
    }
    else if ( propvar1.vt != propvar2.vt || PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) )
    {
LABEL_29:
      v8 = 1;
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
             *((_QWORD *)this + 2),
             &v18,
             &propvar2,
             0LL);
      if ( v9 >= 0 && (unsigned int)operator==(&v18, &PKEY_Sync_LastSyncedMessage) )
        *((_QWORD *)this + 12) = GetTickCount64();
      goto LABEL_15;
    }
    if ( (_DWORD)v13 )
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD))(**((_QWORD **)this + 2) + 80LL))(
             *((_QWORD *)this + 2),
             &v18,
             0LL);
LABEL_15:
    PropVariantClear(&propvar2);
LABEL_16:
    PropVariantClear(&propvar1);
    ++v7;
    if ( v9 < 0 )
      goto LABEL_17;
  }
  if ( v8 )
  {
    *((_BYTE *)this + 104) = 1;
    *(struct _GUID *)((char *)this + 24) = *a2;
  }
LABEL_18:
  *((_QWORD *)this + 11) = GetTickCount64();
  if ( v6 )
    LeaveCriticalSection(v6);
  if ( v9 >= 0 )
  {
    if ( v8 )
      Windows::Shell::SyncStatus::CCacheEntry::_QueueChange(this);
  }
  else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000000LL) != 0 )
  {
    *(_QWORD *)&Buf1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Buf1);
    if ( SHCreateItemFromIDList(
           *((LPCITEMIDLIST *)this + 5),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&Buf1) >= 0 )
    {
      v13 = 0LL;
      if ( ((*(int (__fastcall **)(_QWORD, __int64, void **))(*(_QWORD *)Buf1 + 40LL))(Buf1, 2147844096LL, &v13) >= 0
         || (*(int (__fastcall **)(_QWORD, __int64, void **))(*(_QWORD *)Buf1 + 40LL))(Buf1, 2147647488LL, &v13) >= 0)
        && (Microsoft_Windows_Shell_CoreEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateU0zq_EventWriteTransfer(
          v10,
          &Shell32_SyncIntegration_SyncStatusProvider_SyncNotifyFail,
          v13,
          (unsigned int)v9);
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Buf1);
  }
  return (unsigned int)v9;
}
