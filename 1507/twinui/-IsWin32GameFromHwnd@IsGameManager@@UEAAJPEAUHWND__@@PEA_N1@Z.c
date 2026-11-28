/*
 * XREFs of ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEA_N1@Z @ 0x180038FE0
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEA_N111PEAPEAUHWND__@@2@Z @ 0x18003A6F8 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEA_N111PEAPEAUHWND__@@2.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003F450 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180061A54 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x1800624DC (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_N@Z @ 0x1800BD1B4 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801BC6C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_NPEAK@Z @ 0x180200088 (-IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_NPEAK@Z.c)
 */

__int64 __fastcall IsGameManager::IsWin32GameFromHwnd(IsGameManager *this, HWND a2, bool *a3, bool *a4)
{
  bool *v6; // r15
  HSTRING v7; // rbx
  HANDLE v8; // rax
  wil::details *v9; // rcx
  void *v10; // rdi
  const char *v11; // r9
  wchar_t *v12; // rax
  WCHAR *p_ExeName; // rax
  unsigned __int64 v14; // rcx
  HRESULT v15; // esi
  int v16; // edi
  int v17; // edi
  __int64 v18; // rdi
  __int128 v19; // xmm6
  int IsEnabledInGameConfigStore; // esi
  unsigned int v21; // r14d
  DWORD v22; // r12d
  char v23; // r15
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::IGameEntry **); // rdi
  int GameEntryFromPID; // eax
  int v27; // ebx
  const wchar_t *StringRawBuffer; // rax
  int v30; // eax
  HRESULT LastErrorFailHr; // eax
  struct KnownGameList::IGameEntry *v32; // rdi
  __int64 v33; // rdi
  int v34; // eax
  unsigned int v35; // ebx
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  bool *v38; // rax
  int v39; // eax
  int updated; // eax
  int v41; // [rsp+28h] [rbp-E0h]
  struct KnownGameList::IGameEntry *v42; // [rsp+38h] [rbp-D0h] BYREF
  DWORD dwSize; // [rsp+40h] [rbp-C8h] BYREF
  DWORD dwProcessId; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int v45; // [rsp+48h] [rbp-C0h] BYREF
  struct _GUID lpCriticalSection_8; // [rsp+58h] [rbp-B0h] BYREF
  bool *v47; // [rsp+68h] [rbp-A0h]
  _QWORD string[3]; // [rsp+70h] [rbp-98h] BYREF
  WCHAR ExeName; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v50[2078]; // [rsp+8Ah] [rbp-7Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+910h] [rbp+808h]

  v47 = a3;
  *a3 = 0;
  *a4 = 0;
  dwProcessId = 0;
  v45 = 0;
  v6 = a3;
  GetWindowThreadProcessId(a2, &dwProcessId);
  v7 = 0LL;
  *a4 = 0;
  v42 = 0LL;
  ExeName = 0;
  memset_0(v50, 0, sizeof(v50));
  dwSize = 1040;
  v8 = OpenProcess(0x1000u, 0, dwProcessId);
  *(_QWORD *)&lpCriticalSection_8.Data1 = v8;
  v10 = v8;
  if ( !v8 )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v9);
LABEL_38:
    v15 = LastErrorFailHr;
LABEL_39:
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&lpCriticalSection_8);
    goto LABEL_14;
  }
  if ( !QueryFullProcessImageNameW(v8, 0, &ExeName, &dwSize) )
  {
    LastErrorFailHr = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                        retaddr,
                        (void *)0x478,
                        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                        v11);
    goto LABEL_38;
  }
  v12 = wcsrchr((const wchar_t *)&ExeName, 0x5Cu);
  if ( v12 )
  {
    p_ExeName = (WCHAR *)(v12 + 1);
    if ( !p_ExeName )
    {
      v15 = -2147467261;
      goto LABEL_10;
    }
  }
  else
  {
    p_ExeName = &ExeName;
  }
  string[1] = 0LL;
  v14 = -1LL;
  do
    ++v14;
  while ( p_ExeName[v14] );
  if ( v14 > 0xFFFFFFFF )
  {
    v15 = -2147024362;
  }
  else
  {
    v15 = WindowsCreateString(p_ExeName, v14, (HSTRING *)&string[1]);
    if ( v15 >= 0 )
    {
      v7 = (HSTRING)string[1];
      v42 = (struct KnownGameList::IGameEntry *)string[1];
      WindowsDeleteString(0LL);
    }
  }
LABEL_10:
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x488,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v15,
      v41);
    goto LABEL_39;
  }
  if ( v10 != (void *)-1LL )
    CloseHandle(v10);
  v15 = 0;
LABEL_14:
  v16 = -2147024891;
  if ( v15 == -2147024891 )
  {
    Windows::Internal::String::~String((Windows::Internal::String *)&v42);
LABEL_40:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x9A,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v16,
      v41);
    return (unsigned int)v16;
  }
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x464,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v15,
      v41);
    Windows::Internal::String::~String((Windows::Internal::String *)&v42);
    v16 = v15;
  }
  else
  {
    v17 = 0;
    if ( !*a4 )
    {
      do
      {
        if ( v17 )
          break;
        StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(v7, 0LL);
        v30 = _wcsicmp(StringRawBuffer, (const wchar_t *)g_rgBlockedWin32Apps);
        v17 = 1;
        *a4 = v30 == 0;
      }
      while ( v30 );
    }
    if ( v7 )
      WindowsDeleteString(v7);
    v16 = 0;
  }
  if ( v16 < 0 )
    goto LABEL_40;
  if ( *a4 )
    return 0LL;
  *v6 = 0;
  v18 = *((_QWORD *)this + 2);
  v19 = xmmword_1805E8400;
  v45 = 0;
  *(_OWORD *)&string[1] = xmmword_1805E8400;
  IsEnabledInGameConfigStore = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v18 + 32LL))(
                                 v18,
                                 dwProcessId,
                                 &string[1]);
  if ( IsEnabledInGameConfigStore >= 0 )
  {
    lpCriticalSection_8 = *(struct _GUID *)&string[1];
    IsEnabledInGameConfigStore = IsGameManager::IsEnabledInGameConfigStore(this, &lpCriticalSection_8, v6, &v45);
    if ( IsEnabledInGameConfigStore >= 0 )
      v19 = *(_OWORD *)&string[1];
  }
  if ( IsEnabledInGameConfigStore < 0 )
  {
    v21 = v45;
    goto LABEL_26;
  }
  v33 = *((_QWORD *)this + 2);
  dwSize = 0;
  *(_OWORD *)&string[1] = v19;
  v41 = 4;
  v34 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, DWORD *))(*(_QWORD *)v33 + 72LL))(
          v33,
          &string[1],
          14LL,
          &dwSize);
  v35 = v34;
  if ( v34 >= 0 )
  {
    v21 = v45;
    if ( v45 == *((_DWORD *)this + 19) )
      goto LABEL_32;
LABEL_26:
    v22 = dwProcessId;
    Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 32, &lpCriticalSection_8);
    v42 = 0LL;
    v23 = 0;
    v24 = *((_QWORD *)this + 3);
    if ( !v24
      || ((v25 = *(__int64 (__fastcall **)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::IGameEntry **))(*(_QWORD *)v24 + 48LL),
           v25 != CQueryKnownGameList::GetGameEntryFromPID)
        ? (GameEntryFromPID = v25(*((CQueryKnownGameList **)this + 3), v22, &v42))
        : (GameEntryFromPID = CQueryKnownGameList::GetGameEntryFromPID(*((CQueryKnownGameList **)this + 3), v22, &v42)),
          v27 = GameEntryFromPID,
          GameEntryFromPID == -2147023728) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&lpCriticalSection_8);
LABEL_31:
      v6 = v47;
      goto LABEL_32;
    }
    if ( GameEntryFromPID >= 0 )
    {
      v39 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, DWORD *))(*(_QWORD *)v42 + 32LL))(
              v42,
              &dwSize);
      v27 = v39;
      if ( v39 >= 0 )
      {
        if ( (_BYTE)dwSize == 1 || (v23 = 1, BYTE2(dwSize) == 1) )
          v23 = 0;
        *(_OWORD *)&string[1] = v19;
        updated = IsGameManager::UpdateGameConfigStoreFromKGL(this, v42, (struct _GUID *)&string[1], v21, 0);
        if ( updated < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2B1,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)updated);
        v32 = v42;
        if ( v42 )
        {
          v42 = 0LL;
          (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v32 + 16LL))(v32);
        }
        if ( *(_QWORD *)&lpCriticalSection_8.Data1 )
          LeaveCriticalSection(*(LPCRITICAL_SECTION *)&lpCriticalSection_8.Data1);
        v27 = 0;
        goto LABEL_64;
      }
      v36 = (unsigned int)v39;
      v37 = 680LL;
    }
    else
    {
      v36 = (unsigned int)GameEntryFromPID;
      v37 = 678LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v37,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v36,
      v41);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&lpCriticalSection_8);
LABEL_64:
    if ( v27 < 0 )
      goto LABEL_31;
    v38 = v47;
    IsEnabledInGameConfigStore = 0;
    *v47 = v23;
    v6 = v38;
LABEL_32:
    if ( IsEnabledInGameConfigStore < 0 )
      *v6 = 0;
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xAB,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)v34,
    4);
  return v35;
}
