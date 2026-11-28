/*
 * XREFs of ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x1800BD064
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXK@Z @ 0x180038AC4 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXK@Z.c)
 *     ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x180060930 (-DirChangeCallback@IsGameManager@@CAXPEAXE@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800BDDC0 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800BDDF8 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall IsGameManager::RegisterKGLLocationForNotifications(
        IsGameManager *this,
        struct KGLUpdateLocationInfo *a2)
{
  HANDLE *v2; // rsi
  void *v4; // rcx
  HSTRING v5; // rcx
  const WCHAR *StringRawBuffer; // rax
  HSTRING *v7; // r14
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // ebx
  void *v11; // rdx
  const WCHAR *v13; // rax
  __int64 v14; // r8
  bool v15; // zf
  HSTRING v16; // rcx
  const WCHAR *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IsGameManager *length; // [rsp+40h] [rbp+8h] BYREF

  length = this;
  v2 = (HANDLE *)((char *)a2 + 40);
  if ( *((_QWORD *)a2 + 5) != -1LL )
  {
    UnregisterWait(*v2);
    *v2 = (HANDLE)-1LL;
  }
  v4 = (void *)*((_QWORD *)a2 + 4);
  if ( v4 != (void *)-1LL )
  {
    FindCloseChangeNotification(v4);
    *((_QWORD *)a2 + 4) = -1LL;
  }
  v5 = (HSTRING)*((_QWORD *)a2 + 7);
  *((_DWORD *)a2 + 7) = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
  v7 = (HSTRING *)((char *)a2 + 64);
  *((_QWORD *)a2 + 4) = FindFirstChangeNotificationW(StringRawBuffer, 0, 0x117u);
  v8 = Windows::Internal::String::Initialize((HSTRING *)a2 + 8, (HSTRING *)a2 + 7);
  v10 = v8;
  if ( v8 < 0 )
  {
    v18 = 1246LL;
    goto LABEL_19;
  }
  if ( *((_QWORD *)a2 + 4) == -1LL )
  {
    v13 = WindowsGetStringRawBuffer(*v7, (UINT32 *)&length);
    if ( !(_DWORD)length )
      goto LABEL_20;
    v14 = (unsigned int)((_DWORD)length - 1);
    if ( (_DWORD)length == 1 )
      goto LABEL_20;
    do
    {
      if ( v13[v14] == 92 )
        break;
      v15 = (_DWORD)v14 == 1;
      v14 = (unsigned int)(v14 - 1);
    }
    while ( !v15 );
    if ( !(_DWORD)v14 )
    {
LABEL_20:
      v10 = -2147418113;
      v18 = 1262LL;
      v19 = 2147549183LL;
      goto LABEL_21;
    }
    v8 = Windows::Internal::String::Initialize((HSTRING *)a2 + 8, v13, v14);
    v10 = v8;
    if ( v8 >= 0 )
    {
      v16 = *v7;
      *((_DWORD *)a2 + 7) = 1;
      v17 = WindowsGetStringRawBuffer(v16, 0LL);
      *((_QWORD *)a2 + 4) = FindFirstChangeNotificationW(v17, 0, 0x117u);
      goto LABEL_7;
    }
    v18 = 1264LL;
LABEL_19:
    v19 = (unsigned int)v8;
LABEL_21:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v19);
    return v10;
  }
LABEL_7:
  v11 = (void *)*((_QWORD *)a2 + 4);
  if ( v11 == (void *)-1LL )
  {
    v20 = 1273LL;
  }
  else
  {
    if ( RegisterWaitForSingleObject(v2, v11, (WAITORTIMERCALLBACK)IsGameManager::DirChangeCallback, a2, 0xFFFFFFFF, 8u) )
      return 0LL;
    v20 = 1280LL;
  }
  return wil::details::in1diag3::Return_GetLastErrorPreRelease(
           retaddr,
           (void *)v20,
           (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
           v9);
}
