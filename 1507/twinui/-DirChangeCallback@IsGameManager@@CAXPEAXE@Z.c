/*
 * XREFs of ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x180060930
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x180038F60 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x1800BD064 (-RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801489A4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall IsGameManager::DirChangeCallback(PVOID a1)
{
  void *v2; // rbp
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v4; // rax
  IsGameManager *v5; // rcx
  const WCHAR *v6; // rax
  void *v7; // rcx
  const char *v8; // r9
  void *v9; // rdx
  const char *v10; // r9
  void (__fastcall *v11)(IsGameManager *); // rsi
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (void *)*((_QWORD *)a1 + 4);
  if ( IsGameManager::_pStaticThis && *((_BYTE *)IsGameManager::_pStaticThis + 80) != 1 )
  {
    if ( *(_DWORD *)a1 == 1
      || (StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 6), 0LL), PathFileExistsW(StringRawBuffer)) )
    {
      v11 = *(void (__fastcall **)(IsGameManager *))(*(_QWORD *)IsGameManager::_pStaticThis + 40LL);
      if ( v11 == IsGameManager::ReloadKnownGameList )
        IsGameManager::ReloadKnownGameList(IsGameManager::_pStaticThis);
      else
        v11(IsGameManager::_pStaticThis);
    }
    v4 = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 7), 0LL);
    if ( *((_DWORD *)a1 + 7) == PathFileExistsW(v4)
      || (v6 = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 8), 0LL), !PathFileExistsW(v6)) )
    {
      v12 = IsGameManager::RegisterKGLLocationForNotifications(v5, (struct KGLUpdateLocationInfo *)a1);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4AC,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v12);
    }
    else
    {
      v7 = (void *)*((_QWORD *)a1 + 4);
      if ( v2 == v7 )
      {
        if ( !FindNextChangeNotification(v7) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x4B4,
            (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            v8);
        UnregisterWait(*((HANDLE *)a1 + 5));
        v9 = (void *)*((_QWORD *)a1 + 4);
        *((_QWORD *)a1 + 5) = -1LL;
        if ( !RegisterWaitForSingleObject((PHANDLE)a1 + 5, v9, IsGameManager::DirChangeCallback, a1, 0xFFFFFFFF, 8u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x4BF,
            (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            v10);
      }
    }
  }
}
