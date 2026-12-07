/*
 * XREFs of xxxInitWindowStation
 * Callers:
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 * Callees:
 *     ?xxxLoadSomeStrings@@YAXXZ
 *     FinalUserInit
 *     GreTextInitialized
 *     PopAndFreeAlwaysW32ThreadLock
 *     SetIconMetrics
 *     SetKeyboardRate
 *     SetMinMetrics
 *     xxxSetWindowNCMetrics
 */

__int64 xxxInitWindowStation()
{
  struct _UNICODE_STRING *ProfileUserName; // rdi
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  __int64 UserSessionState; // rax
  int v5; // edx
  __int64 v6; // r8
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // ecx
  unsigned int v15; // ebx
  __int64 v16; // r8
  int v18; // ecx
  __int64 v19; // r8
  __int64 v20; // [rsp+28h] [rbp-40h]
  __int128 v21; // [rsp+30h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-28h]

  v22 = -1LL;
  v21 = 0LL;
  LODWORD(v20) = 0;
  ProfileUserName = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&v21);
  FastGetProfileIntFromID((__int64)ProfileUserName, 2LL, 606LL, 0LL, (__int64)&guDdeSendTimeout, v20);
  UserSessionState = W32GetUserSessionState(v2, v1, v3);
  SetKeyboardRate(*(_DWORD *)(UserSessionState + 13884), v5, v6);
  NlsKbdInitializePerSystem();
  xxxLoadSomeStrings(v8, v7, v9);
  if ( !(unsigned int)GreTextInitialized(v11, v10) || (v15 = xxxSetWindowNCMetrics(ProfileUserName, 0LL, -1)) != 0 )
  {
    SetMinMetrics(ProfileUserName, 0LL, v12);
    v15 = SetIconMetrics(ProfileUserName, 0LL);
    if ( v15 )
    {
      v15 = FinalUserInit(v14, v13, v16);
      if ( v15 )
      {
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v18, v13, v19) + 21040) + 6984LL) = 1;
      }
    }
  }
  if ( v22 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)&v21, v13);
  }
  return v15;
}
