/*
 * XREFs of ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x18007C678
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXK@Z @ 0x180038AC4 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXK@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ @ 0x180038E14 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18007C83C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetKnownFolderSubFolder(
        const struct _GUID *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        struct Windows::Internal::String *a4)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  PWSTR ppszPath; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h]
  __int64 v14; // [rsp+30h] [rbp-D0h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  WCHAR pszPathOut[520]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+388h]

  v15 = -2LL;
  ppszPath = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( a2 )
  {
    if ( a4 )
    {
      v13 = -1LL;
      v14 = -1LL;
      v7 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0x8000u, 0LL, &ppszPath);
      v8 = v7;
      if ( v7 < 0 )
      {
        v11 = 70LL;
      }
      else
      {
        v7 = PathCchCombine(pszPathOut, 0x208uLL, ppszPath, a2);
        v8 = v7;
        if ( v7 < 0 )
        {
          v11 = 72LL;
        }
        else if ( a3 && (v7 = PathCchCombine(pszPathOut, 0x208uLL, pszPathOut, a3), v8 = v7, v7 < 0) )
        {
          v11 = 76LL;
        }
        else
        {
          v7 = Windows::Internal::String::_InitializeHelper(a4, (const unsigned __int16 *)pszPathOut);
          v8 = v7;
          if ( v7 >= 0 )
          {
            v8 = 0;
            goto LABEL_8;
          }
          v11 = 79LL;
        }
      }
      v10 = (unsigned int)v7;
    }
    else
    {
      v8 = -2147467261;
      v10 = 2147500035LL;
      v11 = 68LL;
    }
  }
  else
  {
    v8 = -2147467261;
    v10 = 2147500035LL;
    v11 = 67LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v10);
LABEL_8:
  if ( ppszPath )
  {
    CoTaskMemFree(ppszPath);
    ppszPath = 0LL;
  }
  v13 = 0LL;
  v14 = 0LL;
  return v8;
}
