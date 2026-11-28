/*
 * XREFs of ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ @ 0x180038E14
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x180038F60 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ @ 0x180028164 (-InternalRelease@-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x180029A8C (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z @ 0x18003F3B0 (-GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x18007C678 (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1800BD540 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::LoadKGLFromGameDVRFolder(struct _GUID *this)
{
  HSTRING v2; // rbx
  unsigned int *v3; // r14
  int v4; // r12d
  int KnownFolderSubFolder; // eax
  unsigned int v6; // esi
  const WCHAR *StringRawBuffer; // rax
  const struct _GUID *v8; // rcx
  int v9; // eax
  struct KnownGameList::IQueryKnownGameList **v10; // rsi
  unsigned __int8 *Data4; // rbp
  const unsigned __int16 *v12; // r8
  int QueryKnownGameListInstance; // esi
  CQueryKnownGameList *v14; // rsi
  __int64 (__fastcall *v15)(CQueryKnownGameList *__hidden, unsigned int *); // rbp
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING string; // [rsp+60h] [rbp+8h] BYREF
  HSTRING v20; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0LL;
  v20 = 0LL;
  string = 0LL;
  v3 = (unsigned int *)&this[4].Data4[4];
  v4 = *(_DWORD *)&this[4].Data4[4];
  KnownFolderSubFolder = GetKnownFolderSubFolder(
                           this,
                           L"Microsoft\\GameDVR",
                           0LL,
                           (struct Windows::Internal::String *)&string);
  v6 = KnownFolderSubFolder;
  if ( KnownFolderSubFolder < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x146,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)KnownFolderSubFolder,
      -2);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    CreateDirectoryW(StringRawBuffer, 0LL);
    v9 = GetKnownFolderSubFolder(
           v8,
           L"Microsoft\\GameDVR\\KnownGameList.bin",
           0LL,
           (struct Windows::Internal::String *)&v20);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v2 = v20;
      v10 = (struct KnownGameList::IQueryKnownGameList **)WindowsGetStringRawBuffer(v20, 0LL);
      Data4 = this[1].Data4;
      Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease((CQueryKnownGameList **)this[1].Data4);
      QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance(
                                     (KnownGameList *)this[1].Data4,
                                     v10,
                                     v12);
      if ( (unsigned int)(QueryKnownGameListInstance + 2147024894) > 1 )
      {
        if ( QueryKnownGameListInstance >= 0 )
          goto LABEL_5;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x153,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)QueryKnownGameListInstance);
      }
      if ( QueryKnownGameListInstance < 0 )
      {
LABEL_8:
        v6 = 0;
        goto LABEL_9;
      }
LABEL_5:
      v14 = *(CQueryKnownGameList **)Data4;
      v15 = *(__int64 (__fastcall **)(CQueryKnownGameList *__hidden, unsigned int *))(**(_QWORD **)Data4 + 72LL);
      if ( v15 == CQueryKnownGameList::GetContentRevision )
        CQueryKnownGameList::GetContentRevision(v14, v3);
      else
        v15(v14, v3);
      if ( v4 != *v3 )
      {
        v17 = IsGameManager::ScanKGLForFSECompat((IsGameManager *)this);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x15D,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)v17);
      }
      goto LABEL_8;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x14D,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v9,
      -2);
    v2 = v20;
  }
LABEL_9:
  if ( string )
    WindowsDeleteString(string);
  if ( v2 )
    WindowsDeleteString(v2);
  return v6;
}
