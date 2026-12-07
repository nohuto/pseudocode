/*
 * XREFs of ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3c15b6c4b0f25e6c8fa76989c1b5edcd___::Run
 * Callees:
 *     ??$KGLLoaded@AEAKAEAJ@BroadcastDVRTraceProvider@@SAXAEAKAEAJ@Z
 *     ??0_lambda_6b6168dda817c5975ee7d3438d2331fe_@@QEAA@AEBUMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@PEBU?$vector_view_base@U?$vector_impl@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$vector@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@5@@impl@winrt@@UMeetAndChatFallbackProp@Shell@Internal@Windows@3@Ucollection_version@23@@5@@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z
 *     ?EnsureGameDVRFolderAccess@IsGameManager@@AEAAJXZ
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall IsGameManager::LoadKGLFromGameDVRFolder(IsGameManager *this, char a2)
{
  __m128i v3; // xmm6
  int KnownFolderSubFolder; // eax
  unsigned int v5; // ebx
  HSTRING v7; // rbx
  const WCHAR *StringRawBuffer; // rax
  IsGameManager *v9; // rcx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // edi
  HSTRING v13; // rdi
  struct KnownGameList::IQueryKnownGameList **v14; // rsi
  _QWORD *v15; // r13
  const unsigned __int16 *v16; // r8
  int QueryKnownGameListInstance; // eax
  int updated; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  unsigned int v22; // esi
  __int64 v23; // rdx
  unsigned int v24; // eax
  int v25; // eax
  int v26; // eax
  char v27; // [rsp+48h] [rbp-C0h]
  int v28; // [rsp+4Ch] [rbp-BCh] BYREF
  HSTRING string; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING v30; // [rsp+58h] [rbp-B0h] BYREF
  char *v31; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v32[3]; // [rsp+68h] [rbp-A0h]
  char v33; // [rsp+80h] [rbp-88h]
  __int128 v34; // [rsp+88h] [rbp-80h] BYREF
  __int64 v35; // [rsp+98h] [rbp-70h]
  __int128 v36; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v37; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v38[32]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v39[40]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v40[632]; // [rsp+110h] [rbp+8h] BYREF
  _BYTE v41[696]; // [rsp+388h] [rbp+280h] BYREF
  _BYTE v42[4]; // [rsp+640h] [rbp+538h] BYREF
  _BYTE v43[4]; // [rsp+644h] [rbp+53Ch] BYREF
  _BYTE v44[704]; // [rsp+648h] [rbp+540h] BYREF
  _BYTE v45[16]; // [rsp+908h] [rbp+800h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+960h] [rbp+858h]

  v27 = a2;
  v28 = 0;
  v30 = 0LL;
  string = 0LL;
  v3 = *(__m128i *)_lambda_6b6168dda817c5975ee7d3438d2331fe_::_lambda_6b6168dda817c5975ee7d3438d2331fe_(
                     &v31,
                     (__int64)this,
                     (__int64)&v28);
  *(__m128i *)&v32[1] = v3;
  v33 = 1;
  KnownFolderSubFolder = GetKnownFolderSubFolder(&FOLDERID_LocalAppData, L"Microsoft\\GameDVR", 0LL, &string);
  v5 = KnownFolderSubFolder;
  if ( KnownFolderSubFolder < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      669LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)KnownFolderSubFolder);
    BroadcastDVRTraceProvider::KGLLoaded<unsigned long &,long &>(
      (int *)(v3.m128i_i64[0] + 44),
      (int *)_mm_srli_si128(v3, 8).m128i_i64[0]);
    if ( string )
    {
      WindowsDeleteString(string);
    }
    return v5;
  }
  v7 = string;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  CreateDirectoryW(StringRawBuffer, 0LL);
  v10 = IsGameManager::EnsureGameDVRFolderAccess(v9);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      673LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v10);
  }
  v11 = GetKnownFolderSubFolder(&FOLDERID_LocalAppData, L"Microsoft\\GameDVR\\KnownGameList.bin", 0LL, &v30);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      678LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v11);
    BroadcastDVRTraceProvider::KGLLoaded<unsigned long &,long &>(
      (int *)(v3.m128i_i64[0] + 44),
      (int *)_mm_srli_si128(v3, 8).m128i_i64[0]);
    if ( v7 )
    {
      WindowsDeleteString(v7);
    }
    if ( v30 )
    {
      WindowsDeleteString(v30);
    }
    return v12;
  }
  v31 = (char *)this + 32;
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  v13 = v30;
  v14 = (struct KnownGameList::IQueryKnownGameList **)WindowsGetStringRawBuffer(v30, 0LL);
  v15 = (_QWORD *)((char *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance(
                                 (IsGameManager *)((char *)this + 24),
                                 v14,
                                 v16);
  v28 = QueryKnownGameListInstance;
  if ( (unsigned int)(QueryKnownGameListInstance + 2147024894) > 1
    && QueryKnownGameListInstance != -2147024809
    && QueryKnownGameListInstance < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      687LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)QueryKnownGameListInstance);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  if ( v28 >= 0 )
  {
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v31 = (char *)this + 32;
    AcquireSRWLockShared((PSRWLOCK)this + 4);
    (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v15 + 80LL))(*v15, (char *)this + 44);
    if ( v27 )
    {
      *((_QWORD *)this + 13) = GetTickCount64() + 30000;
      updated = IsGameManager::UpdateGameConfigStoreFromKGL(this);
      if ( updated < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          711LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)updated);
      }
      v19 = IsGameManager::ScanKGLForFSECompat(this);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          713LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v19);
      }
      if ( WaitForSingleObject(*((HANDLE *)this + 12), 0) )
      {
        v20 = SHRegSetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                L"KGLToGCSUpdatedRevision",
                *((_DWORD *)this + 11));
        if ( v20 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            720LL,
            (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)v20);
        }
      }
      v21 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*v15 + 72LL))(*v15, &v34);
      v22 = v21;
      if ( v21 < 0 )
      {
        v23 = 723LL;
LABEL_58:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v21);
        ReleaseSRWLockShared((PSRWLOCK)this + 4);
        BroadcastDVRTraceProvider::KGLLoaded<unsigned long &,long &>(
          (int *)(v3.m128i_i64[0] + 44),
          (int *)_mm_srli_si128(v3, 8).m128i_i64[0]);
        Windows::Internal::String::~String(&string);
        Windows::Internal::String::~String(&v30);
        return v22;
      }
      v24 = DWORD1(v34);
      if ( DWORD1(v34) >= 2 )
      {
        v21 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*v15 + 104LL))(*v15, &v36);
        v22 = v21;
        if ( v21 < 0 )
        {
          v23 = 729LL;
          goto LABEL_58;
        }
        v25 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 2) + 88LL))(
                *((_QWORD *)this + 2),
                2LL,
                (char *)&v37 + 12);
        v22 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            731LL,
            (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)v25);
          ReleaseSRWLockShared((PSRWLOCK)this + 4);
          BroadcastDVRTraceProvider::KGLLoaded<unsigned long &,long &>(
            (int *)(v3.m128i_i64[0] + 44),
            (int *)_mm_srli_si128(v3, 8).m128i_i64[0]);
          if ( v7 )
          {
            WindowsDeleteString(v7);
          }
          if ( v13 )
          {
            WindowsDeleteString(v13);
          }
          return v22;
        }
        v24 = DWORD1(v34);
      }
      if ( v24 >= 3 )
      {
        memset_0(v38, 0, 0x2B8uLL);
        v21 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v15 + 112LL))(*v15, v38);
        v22 = v21;
        if ( v21 < 0 )
        {
          v23 = 738LL;
          goto LABEL_58;
        }
        v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *))(**((_QWORD **)this + 2) + 88LL))(
                *((_QWORD *)this + 2),
                3LL,
                v39);
        v22 = v21;
        if ( v21 < 0 )
        {
          v23 = 740LL;
          goto LABEL_58;
        }
        v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, __int64))(**((_QWORD **)this + 2) + 88LL))(
                *((_QWORD *)this + 2),
                4LL,
                v40,
                624LL);
        v22 = v21;
        if ( v21 < 0 )
        {
          v23 = 741LL;
          goto LABEL_58;
        }
        v24 = DWORD1(v34);
      }
      if ( v24 >= 4 )
      {
        memset_0(v41, 0, 0x2C0uLL);
        v21 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 120LL))(*((_QWORD *)this + 3), v41);
        v22 = v21;
        if ( v21 < 0 )
        {
          v23 = 747LL;
          goto LABEL_58;
        }
        v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, __int64))(**((_QWORD **)this + 2) + 88LL))(
                *((_QWORD *)this + 2),
                6LL,
                v42,
                4LL);
        v22 = v21;
        if ( v21 < 0 )
        {
          v23 = 749LL;
          goto LABEL_58;
        }
        v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, __int64))(**((_QWORD **)this + 2) + 88LL))(
                *((_QWORD *)this + 2),
                7LL,
                v43,
                4LL);
        v22 = v21;
        if ( v21 < 0 )
        {
          v23 = 750LL;
          goto LABEL_58;
        }
        v24 = DWORD1(v34);
      }
      if ( v24 >= 5 )
      {
        memset_0(v44, 0, 0x2C4uLL);
        v21 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 128LL))(*((_QWORD *)this + 3), v44);
        v22 = v21;
        if ( v21 < 0 )
        {
          v23 = 756LL;
          goto LABEL_58;
        }
        v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, __int64))(**((_QWORD **)this + 2) + 88LL))(
                *((_QWORD *)this + 2),
                8LL,
                v45,
                4LL);
        v22 = v21;
        if ( v21 < 0 )
        {
          v23 = 758LL;
          goto LABEL_58;
        }
      }
    }
    LODWORD(string) = *((_DWORD *)this + 11);
    v26 = _RegSetKeyValueWithSDDL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
            L"KGLRevision",
            4u,
            (BYTE *)&string,
            4u);
    if ( v26 > 0 )
    {
      v26 = (unsigned __int16)v26 | 0x80070000;
    }
    if ( v26 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        762LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v26);
    }
    ReleaseSRWLockShared((PSRWLOCK)this + 4);
  }
  BroadcastDVRTraceProvider::KGLLoaded<unsigned long &,long &>(
    (int *)(v3.m128i_i64[0] + 44),
    (int *)_mm_srli_si128(v3, 8).m128i_i64[0]);
  if ( v7 )
  {
    WindowsDeleteString(v7);
  }
  if ( v13 )
  {
    WindowsDeleteString(v13);
  }
  return 0LL;
}
