/*
 * XREFs of ?_CreateHistoryKeyForPackage@@YAJPEBG00KPEAPEAUHKEY__@@@Z
 * Callers:
 *     ?ClearSearchHistory@CTypeAheadSearchHistorySettings@@UEAAJPEAUITypeAheadSearchSettingsCallback@@@Z
 *     ?CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z
 * Callees:
 *     ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall _CreateHistoryKeyForPackage(
        CallerIdentity *a1,
        const unsigned __int16 *a2,
        void **a3,
        unsigned int a4,
        HKEY *a5)
{
  int StateHandle; // ebx
  int v9; // eax
  CallerIdentity *v11; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v12[512]; // [rsp+40h] [rbp-438h] BYREF

  v11 = 0LL;
  *a5 = 0LL;
  StateHandle = CallerIdentity::GetStateHandle(a1, (unsigned __int16 *)&v11, a3);
  if ( StateHandle >= 0 )
  {
    if ( a2 )
    {
      if ( a3 )
      {
        v9 = StringCchPrintfW(v12, 0x200uLL, L"SearchHistory\\%s\\%s", a2, a3);
      }
      else
      {
        v9 = StringCchPrintfW(v12, 0x200uLL, L"SearchHistory\\%s", a2);
      }
    }
    else
    {
      v9 = StringCchPrintfW(v12, 0x200uLL, L"SearchHistory");
    }
    StateHandle = v9;
    if ( v9 >= 0 )
    {
      StateHandle = CallerIdentity::GetStateRegKey(v11, v12, (const unsigned __int16 *)a4, a5);
    }
    CloseState((__int64)v11);
  }
  return (unsigned int)StateHandle;
}
