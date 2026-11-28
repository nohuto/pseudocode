/*
 * XREFs of ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18002D280
 * Callers:
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x180028AAC (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18002CD80 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 * Callees:
 *     memmove_0 @ 0x18000D48C (memmove_0.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A04C (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EC4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18002BF14 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  int v3; // edi
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  WCHAR *v6; // r14
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r14
  LPCWCH v9; // rsi
  unsigned __int64 v10; // rdi
  wchar_t *v11; // r15
  _WORD *v12; // rax
  const wchar_t *v13; // rdx
  wchar_t v14; // cx
  unsigned __int64 v15; // r14
  LPCWCH lpString2; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-18h]
  __int64 v19; // [rsp+40h] [rbp-10h]
  RTL_SRWLOCK *v20; // [rsp+70h] [rbp+20h] BYREF

  v20 = this;
  v2 = 0LL;
  lpString2 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( !a2 )
    goto LABEL_32;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &lpString2,
         a2,
         -1LL);
  if ( v3 < 0 )
    goto LABEL_33;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
  v4 = v18;
  v5 = 0LL;
  if ( v18 )
  {
    v6 = (WCHAR *)lpString2;
    do
    {
      if ( !wcschr(L" ", v6[v5]) )
        break;
      ++v5;
    }
    while ( v5 < v4 );
    if ( v5 )
    {
      v7 = v4 - v5;
      memmove_0(v6, &v6[v5], 2 * v7 + 2);
      v18 = v7;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
  v8 = v18;
  v9 = lpString2;
  v10 = v18;
  if ( v18 )
  {
    v11 = (wchar_t *)&lpString2[v18 - 1];
    do
    {
      if ( !wcschr(L" ", *v11) )
        break;
      --v11;
      --v10;
    }
    while ( v10 );
    if ( v10 != v8 )
    {
      v9[v10] = 0;
      v18 = v10;
    }
  }
  if ( !v9 || !*v9 )
  {
LABEL_32:
    v3 = -2147024809;
    goto LABEL_33;
  }
  v3 = 0;
  v12 = v9;
  while ( 1 )
  {
    v13 = L"\\/:*?\"<>|'";
    if ( asc_1802D1AE0[0] )
    {
      v14 = asc_1802D1AE0[0];
      while ( v14 != *v12 )
      {
        v14 = *++v13;
        if ( !*v13 )
          goto LABEL_24;
      }
      v3 = -2147024809;
    }
LABEL_24:
    if ( v3 < 0 )
      break;
    if ( !*++v12 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&stru_1803701E0, &v20);
      v15 = qword_1803701A0;
      if ( qword_1803701A0 )
      {
        while ( CompareStringOrdinal(
                  *(LPCWCH *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)&xmmword_180370190 + 1) + 8 * v2) + 8LL) + 240LL),
                  -1,
                  v9,
                  -1,
                  1) != 2 )
        {
          if ( ++v2 >= v15 )
            goto LABEL_31;
        }
        v3 = -2147024713;
      }
LABEL_31:
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v20);
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v20);
      break;
    }
  }
LABEL_33:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  return (unsigned int)v3;
}
