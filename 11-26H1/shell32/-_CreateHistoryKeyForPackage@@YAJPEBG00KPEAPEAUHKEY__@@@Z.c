/*
 * XREFs of ?_CreateHistoryKeyForPackage@@YAJPEBG00KPEAPEAUHKEY__@@@Z @ 0x18052BC70
 * Callers:
 *     ?ClearSearchHistory@CTypeAheadSearchHistorySettings@@UEAAJPEAUITypeAheadSearchSettingsCallback@@@Z @ 0x18052B840 (-ClearSearchHistory@CTypeAheadSearchHistorySettings@@UEAAJPEAUITypeAheadSearchSettingsCallback@@.c)
 *     ?CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z @ 0x18052BAE8 (-CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z @ 0x18057A0E0 (-GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x18057A120 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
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
  HKEY *v11; // [rsp+20h] [rbp-458h]
  CallerIdentity *v12; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v13[512]; // [rsp+40h] [rbp-438h] BYREF

  v12 = 0LL;
  *a5 = 0LL;
  StateHandle = CallerIdentity::GetStateHandle(a1, (const unsigned __int16 *)&v12, a3);
  if ( StateHandle >= 0 )
  {
    if ( a2 )
    {
      if ( a3 )
      {
        v11 = (HKEY *)a3;
        v9 = StringCchPrintfW(v13, 0x200uLL, L"SearchHistory\\%s\\%s", a2);
      }
      else
      {
        v9 = StringCchPrintfW(v13, 0x200uLL, L"SearchHistory\\%s", a2);
      }
    }
    else
    {
      v9 = StringCchPrintfW(v13, 0x200uLL, L"SearchHistory");
    }
    StateHandle = v9;
    if ( v9 >= 0 )
      StateHandle = CallerIdentity::GetStateRegKey(v12, v13, (const unsigned __int16 *)a4, (unsigned int)a5, v11);
    CloseState(v12);
  }
  return (unsigned int)StateHandle;
}
