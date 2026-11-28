/*
 * XREFs of ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x18047DE00
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801DE5E8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18047F81C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ @ 0x18047F848 (-_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::Start(CPlayToCharmSession *this, HWND a2, struct IDeviceElementSource *a3)
{
  _QWORD *v6; // rsi
  int v7; // r8d
  char *v8; // r14
  int v9; // r9d
  int v10; // ecx
  const WCHAR **v11; // rcx
  bool v12; // zf
  int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rdi
  int v16; // r13d
  CPlayToCharmSession *v17; // r12
  char *v18; // r13
  int v19; // eax
  _DWORD v21[8]; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v24[290]; // [rsp+4Ch] [rbp-B4h] BYREF
  struct INowPlayingSessionManager *v25; // [rsp+2A0h] [rbp+1A0h] BYREF
  RTL_SRWLOCK *v26; // [rsp+2A8h] [rbp+1A8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 25, &v26);
  *((_QWORD *)this + 12) = a2;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v26);
  v6 = (_QWORD *)((char *)this + 288);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 36, (__int64)a3);
  v7 = *((_DWORD *)this + 26);
  v8 = 0LL;
  if ( (*((_BYTE *)this + 104) & 0xA) != 0xA || (v9 = 1, (v7 & 5) != 0) )
    v9 = 0;
  if ( *((_BYTE *)this + 300)
    || (v7 & 8) != 0
    && !v9
    && !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 20) )
  {
    v17 = (CPlayToCharmSession *)((char *)this - 24);
    v19 = CPlayToCharmSession::_NotifyEnumerationComplete((CPlayToCharmSession *)((char *)this - 24));
LABEL_37:
    v16 = v19;
    if ( v19 >= 0 )
    {
      v25 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      if ( CPlayToCharmSession::_GetSessionManager(v17, &v25) >= 0 )
      {
        if ( v17 )
          v8 = (char *)this + 8;
        (*(void (__fastcall **)(struct INowPlayingSessionManager *, char *, char *))(*(_QWORD *)v25 + 104LL))(
          v25,
          v8,
          (char *)this + 192);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    }
    goto LABEL_43;
  }
  v10 = 0x20000000;
  v22[0] = 1;
  v22[1] = 3;
  if ( (v7 & 2) != 0 )
    v10 = 536870913;
  v23 = v10;
  if ( (v7 & 4) != 0 )
  {
    v10 |= 2u;
    v23 = v10;
  }
  if ( (v7 & 1) != 0 )
  {
    v10 |= 4u;
    v23 = v10;
  }
  if ( v9 )
    v23 = v10 | 0x10;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 20) )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           v11,
           (const WCHAR *)L"http",
           4) == 2
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)this + 20,
           (const WCHAR *)L"https",
           5) == 2
      || (v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                  (const WCHAR **)this + 20,
                  (const WCHAR *)L"rtsp",
                  4) == 2,
          v13 = 0,
          v12) )
    {
      v13 = 1;
    }
    if ( (*((_BYTE *)this + 104) & 8) != 0 )
    {
      if ( v13 )
      {
        v14 = v23 | 0x10000008;
LABEL_27:
        v23 = v14;
        goto LABEL_28;
      }
      v14 = v23 & 0xFFFFFFF8;
    }
    else
    {
      v12 = v13 == 0;
      v14 = v23;
      if ( !v12 )
      {
LABEL_28:
        if ( (v14 & 8) != 0 && (int)StringCchCopyW((char *)v24, 260LL, *((char **)this + 20)) < 0 )
          v23 &= ~8u;
        goto LABEL_31;
      }
    }
    v14 |= 8u;
    goto LABEL_27;
  }
LABEL_31:
  v15 = *v6;
  v21[0] = 1;
  v21[4] = 1000;
  v16 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)v15 + 24LL))(v15, v22, v21);
  if ( v16 >= 0 )
  {
    v17 = (CPlayToCharmSession *)((char *)this - 24);
    v18 = (char *)this + 24;
    if ( this == (CPlayToCharmSession *)24 )
      v18 = 0LL;
    v16 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)*v6 + 40LL))(*v6, v18, (char *)this + 296);
    if ( v16 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 36) + 56LL))(*((_QWORD *)this + 36));
      goto LABEL_37;
    }
  }
LABEL_43:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v26);
  return (unsigned int)v16;
}
