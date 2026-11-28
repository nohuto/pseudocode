/*
 * XREFs of ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXK@Z @ 0x180038AC4
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x180038F60 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ @ 0x180028164 (-InternalRelease@-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x180029A8C (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIQueryKnownGameList@KnownGameList@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002A7A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIQueryKnownGameList@KnownGameList@@VNil@Details@WRL@Mi.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x1800387D0 (-GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z.c)
 *     ?GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z @ 0x18003F3B0 (-GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x18007C678 (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?KGLRefreshedCallback@BroadcastDVRComponent@@CAXPEAX@Z @ 0x1800BA710 (-KGLRefreshedCallback@BroadcastDVRComponent@@CAXPEAX@Z.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x1800BD064 (-RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall IsGameManager::UpdateGameDVRKGLCopy(__int64 this, unsigned int a2)
{
  HSTRING v2; // rbx
  unsigned int v3; // r13d
  __int64 v4; // r15
  wchar_t **v5; // rdi
  CQueryKnownGameList *v6; // rsi
  char v7; // r12
  int KnownFolderSubFolder; // r14d
  const struct _GUID *v9; // rcx
  volatile int *v10; // rdx
  struct KnownGameList::IQueryKnownGameList **v11; // rax
  const unsigned __int16 *v12; // r8
  int QueryKnownGameListInstance; // r14d
  const WCHAR *v14; // rax
  BOOL IsStringEmpty; // eax
  PCWSTR StringRawBuffer; // r12
  PCWSTR v17; // rax
  signed __int64 v18; // r12
  int v19; // edx
  int v20; // ecx
  int v21; // eax
  IsGameManager *v22; // rcx
  int ContentRevision; // eax
  void *v24; // r14
  const WCHAR *v25; // rax
  const WCHAR *v26; // rax
  const WCHAR *v27; // rbx
  const WCHAR *v28; // rax
  const WCHAR *v29; // rbx
  const WCHAR *v30; // rax
  unsigned int v31; // [rsp+20h] [rbp-28h]
  int v32; // [rsp+24h] [rbp-24h]
  CQueryKnownGameList *v33; // [rsp+28h] [rbp-20h] BYREF
  HSTRING string[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  __int64 v36; // [rsp+90h] [rbp+48h]
  HSTRING v38; // [rsp+A0h] [rbp+58h] BYREF
  unsigned int v39; // [rsp+A8h] [rbp+60h] BYREF

  v36 = this;
  string[1] = (HSTRING)-2LL;
  v31 = 0;
  v3 = -1;
  v4 = 0LL;
  v5 = off_18072ADE8;
  do
  {
    v6 = 0LL;
    v33 = 0LL;
    v39 = 0;
    v7 = 0;
    LOBYTE(v38) = 0;
    LOBYTE(v2) = 0;
    v32 = (int)v2;
    KnownFolderSubFolder = 0;
    if ( !*((_DWORD *)v5 - 2) )
    {
      if ( WindowsIsStringEmpty((HSTRING)v5[6]) )
      {
        KnownFolderSubFolder = GetKnownFolderSubFolder(
                                 v9,
                                 *v5,
                                 0LL,
                                 (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations
                                                                    + 64 * v4
                                                                    + 8 * v4
                                                                    + 56));
        if ( KnownFolderSubFolder < 0 )
          goto LABEL_13;
      }
      if ( WindowsIsStringEmpty((HSTRING)v5[5]) )
        KnownFolderSubFolder = GetKnownFolderSubFolder(
                                 (const struct _GUID *)this,
                                 *v5,
                                 v5[1],
                                 (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations
                                                                    + 64 * v4
                                                                    + 8 * v4
                                                                    + 48));
LABEL_6:
      if ( KnownFolderSubFolder < 0 )
        goto LABEL_10;
      goto LABEL_7;
    }
    if ( *((_DWORD *)v5 - 2) == 1 )
    {
      string[0] = 0LL;
      KnownFolderSubFolder = IsGameManager::GetKGLLocationForApp(
                               (IsGameManager *)this,
                               (CallerIdentity *)*v5,
                               (const WCHAR *)v5[1],
                               (struct Windows::Internal::String *)string);
      if ( KnownFolderSubFolder >= 0 )
      {
        IsStringEmpty = WindowsIsStringEmpty((HSTRING)v5[5]);
        v2 = string[0];
        if ( !IsStringEmpty )
        {
          StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)v5[5], 0LL);
          v17 = WindowsGetStringRawBuffer(v2, 0LL);
          v18 = (char *)StringRawBuffer - (char *)v17;
          do
          {
            v19 = *(unsigned __int16 *)((char *)v17 + v18);
            v20 = *(unsigned __int16 *)v17 - v19;
            if ( v20 )
              break;
            ++v17;
          }
          while ( v19 );
          if ( !v20 )
          {
            v7 = 1;
            LODWORD(v2) = v32;
            goto LABEL_27;
          }
          v7 = (char)v38;
        }
        WindowsDeleteString((HSTRING)v5[5]);
        v5[5] = (wchar_t *)v2;
        string[0] = 0LL;
        KnownFolderSubFolder = IsGameManager::GetKGLLocationForApp(
                                 v22,
                                 (CallerIdentity *)*v5,
                                 0LL,
                                 (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations
                                                                    + 64 * v4
                                                                    + 8 * v4
                                                                    + 56));
        LODWORD(v2) = (unsigned __int8)v32;
        if ( KnownFolderSubFolder >= 0 )
          LODWORD(v2) = 1;
      }
LABEL_27:
      Windows::Internal::String::~String((Windows::Internal::String *)string);
      goto LABEL_6;
    }
LABEL_7:
    if ( !WindowsIsStringEmpty((HSTRING)v5[6]) && (v5[3] == (wchar_t *)-1LL || (_BYTE)v2) )
    {
      v21 = IsGameManager::RegisterKGLLocationForNotifications(
              (IsGameManager *)(9 * v4),
              (struct KGLUpdateLocationInfo *)((char *)&g_rgKGLUpdateLocations + 72 * v4));
      this = (__int64)retaddr;
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1F7,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v21);
    }
LABEL_10:
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(&v33);
      goto LABEL_16;
    }
    if ( KnownFolderSubFolder >= 0 )
    {
      v11 = (struct KnownGameList::IQueryKnownGameList **)WindowsGetStringRawBuffer((HSTRING)v5[5], 0LL);
      QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance((KnownGameList *)&v33, v11, v12);
      v6 = v33;
      if ( QueryKnownGameListInstance >= 0 )
      {
        v2 = *(HSTRING *)(*(_QWORD *)v33 + 72LL);
        if ( v2 == (HSTRING)CQueryKnownGameList::GetContentRevision )
          ContentRevision = CQueryKnownGameList::GetContentRevision(v33, &v39);
        else
          ContentRevision = ((__int64 (__fastcall *)(CQueryKnownGameList *, unsigned int *))v2)(v33, &v39);
        if ( ContentRevision >= 0 )
        {
          this = a2;
          if ( v39 > a2 && v39 > v31 || *((_BYTE *)v5 + 17) && v39 >= a2 && v39 >= v31 )
          {
            v31 = v39;
            if ( v3 != -1 )
            {
              this = 9LL * v3;
              if ( *((_BYTE *)&g_rgKGLUpdateLocations + 72 * v3 + 24) )
              {
                v25 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v3 + 6), 0LL);
                DeleteFileW(v25);
              }
            }
            v3 = v4;
          }
          else if ( *((_BYTE *)v5 + 16) )
          {
            Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(&v33);
            v26 = WindowsGetStringRawBuffer((HSTRING)v5[5], 0LL);
            DeleteFileW(v26);
            v6 = v33;
          }
          v2 = *(HSTRING *)(v36 + 88);
          if ( v2 )
          {
            v24 = *(void **)(v36 + 96);
            if ( v2 == (HSTRING)BroadcastDVRComponent::KGLRefreshedCallback )
              BroadcastDVRComponent::KGLRefreshedCallback(v24);
            else
              ((void (__fastcall *)(void *))v2)(v24);
          }
        }
        goto LABEL_15;
      }
    }
LABEL_13:
    if ( *((_BYTE *)v5 + 16) )
    {
      v14 = WindowsGetStringRawBuffer((HSTRING)v5[5], 0LL);
      DeleteFileW(v14);
    }
LABEL_15:
    if ( v6 )
    {
      v33 = 0LL;
      v2 = *(HSTRING *)(*(_QWORD *)v6 + 16LL);
      if ( v2 == (HSTRING)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IQueryKnownGameList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IQueryKnownGameList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v6,
          v10);
      else
        ((void (__fastcall *)(CQueryKnownGameList *))v2)(v6);
    }
LABEL_16:
    v4 = (unsigned int)(v4 + 1);
    v5 += 9;
  }
  while ( (unsigned int)v4 < 3 );
  if ( v3 != -1 )
  {
    v38 = 0LL;
    if ( GetKnownFolderSubFolder(
           (const struct _GUID *)this,
           L"Microsoft\\GameDVR\\KnownGameList.bin",
           0LL,
           (struct Windows::Internal::String *)&v38) >= 0 )
    {
      Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease((CQueryKnownGameList **)(v36 + 24));
      if ( *((_BYTE *)&g_rgKGLUpdateLocations + 72 * v3 + 24) )
      {
        v27 = WindowsGetStringRawBuffer(v38, 0LL);
        v28 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v3 + 6), 0LL);
        MoveFileExW(v28, v27, 3u);
      }
      else
      {
        v29 = WindowsGetStringRawBuffer(v38, 0LL);
        v30 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v3 + 6), 0LL);
        CopyFileW(v30, v29, 0);
      }
    }
    Windows::Internal::String::~String((Windows::Internal::String *)&v38);
  }
}
