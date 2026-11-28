/*
 * XREFs of ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x1801C37C4
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x180351D54 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180352B0C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z @ 0x1803530B4 (-PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z @ 0x1803557EC (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z.c)
 *     ?GetDisplayName@CFileSystemDriveProps@@UEAAJPEAGH@Z @ 0x18035FB90 (-GetDisplayName@CFileSystemDriveProps@@UEAAJPEAGH@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1805A3500 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1800ED6A4 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     ?_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z @ 0x1801C3C04 (-_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1805A2BBC (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMountPoint::GetDisplayName(CMountPoint *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // r13
  unsigned __int16 *v6; // rsi
  int v7; // edi
  int v8; // edi
  void **v9; // rcx
  unsigned __int16 v10; // ax
  unsigned int v11; // r14d
  unsigned int v12; // r15d
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  unsigned __int16 *v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  _DWORD v22[4]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR String2[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR String1[264]; // [rsp+280h] [rbp+180h] BYREF

  v3 = a3;
  v6 = 0LL;
  *a2 = 0;
  v22[0] = 0;
  v7 = (*(__int64 (__fastcall **)(CMountPoint *, WCHAR *, __int64, _DWORD *))(*(_QWORD *)this + 112LL))(
         this,
         String2,
         260LL,
         v22);
  if ( v7 >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this)
      || (v8 = 1, !(unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 4u)) )
    {
      v8 = 0;
    }
    if ( !(unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 3u) )
    {
      if ( (unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 2u)
        || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 360LL))(this)
        && (unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 1u) )
      {
        v11 = 9230;
        v12 = 9228;
      }
      else
      {
        v11 = 9229;
        v12 = 9224;
      }
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      if ( v8
        && (*(int (__fastcall **)(CMountPoint *, WCHAR *, __int64))(*(_QWORD *)this + 616LL))(this, String1, 260LL) >= 0
        && lstrcmpW(String1, String2) )
      {
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                    (__int64)&v16,
                    g_hinst,
                    v11) >= 0 )
        {
          v13 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            &v19,
            v16,
            String1,
            v13);
          v6 = v19;
        }
      }
      else
      {
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                    (__int64)&v16,
                    g_hinst,
                    v12) >= 0 )
        {
          v14 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            &v19,
            v16,
            String2,
            v14);
          v6 = v19;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v16);
      v7 = -2147024882;
      if ( v6 )
        v7 = StringCchCopyW(a2, v3, v6);
      goto LABEL_37;
    }
    if ( v8
      && (*(int (__fastcall **)(CMountPoint *, WCHAR *, __int64))(*(_QWORD *)this + 616LL))(this, String1, 260LL) >= 0
      && lstrcmpW(String1, String2) )
    {
      v7 = -2147024882;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  (__int64)&v16,
                  g_hinst,
                  0x240Fu) >= 0
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                  &v19,
                  v16,
                  String1,
                  String2) >= 0 )
      {
        v7 = StringCchCopyW(a2, v3, v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v19);
      v9 = (void **)&v16;
      goto LABEL_38;
    }
    if ( !v22[0]
      && (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 352LL))(this)
      && (unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 5u)
      && (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26)) != 67 )
    {
      v7 = -2147024882;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  (__int64)&v19,
                  g_hinst,
                  0x2405u) >= 0 )
      {
        v10 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                    &v16,
                    v19,
                    String2,
                    (unsigned int)v10 - 67) >= 0 )
          v7 = StringCchCopyW(a2, v3, v16);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v16);
LABEL_37:
      v9 = (void **)&v19;
LABEL_38:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9);
      return (unsigned int)v7;
    }
    return (unsigned int)StringCchCopyW(a2, v3, String2);
  }
  return (unsigned int)v7;
}
