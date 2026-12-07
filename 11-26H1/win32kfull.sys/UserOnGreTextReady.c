/*
 * XREFs of UserOnGreTextReady
 * Callers:
 *     ?AddInitialFonts@UmfdHostLifeTimeManager@@SA_NXZ
 * Callees:
 *     ?UserReinitializeStockFonts@@YAXKH@Z
 *     PopAndFreeAlwaysW32ThreadLock
 *     SetIconMetrics
 *     SetMinMetrics
 *     xxxLW_LoadFonts
 *     xxxSetWindowNCMetrics
 */

__int64 UserOnGreTextReady()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  struct _UNICODE_STRING *ProfileUserName; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // esi
  struct _UNICODE_STRING *v7; // rdi
  int v8; // ebx
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v15; // rdx
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-28h]

  v17 = -1LL;
  v16 = 0LL;
  EnterCrit(1LL, 0LL);
  DrvGetLogPixels(v1, v0);
  UserReinitializeStockFonts();
  xxxLW_LoadFonts(0LL, v2);
  ProfileUserName = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&v16);
  v6 = 0;
  v7 = ProfileUserName;
  if ( ProfileUserName )
  {
    v8 = xxxSetWindowNCMetrics(ProfileUserName, 0LL, -1);
    SetMinMetrics(v7, 0LL, v9);
    LOBYTE(v6) = v8 != 0;
    v10 = (unsigned int)SetIconMetrics(v7, 0LL) != 0 ? v6 : 0;
    UserSessionSwitchLeaveCrit(v12, v11);
    if ( v17 != -1 )
    {
      PopAndFreeAlwaysW32ThreadLock((__int64)&v16, v13);
    }
    return v10;
  }
  else
  {
    UserSessionSwitchLeaveCrit(v5, v4);
    if ( v17 != -1 )
    {
      PopAndFreeAlwaysW32ThreadLock((__int64)&v16, v15);
    }
    return 0LL;
  }
}
