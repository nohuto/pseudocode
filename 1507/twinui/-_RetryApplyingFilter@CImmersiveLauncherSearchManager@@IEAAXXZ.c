/*
 * XREFs of ?_RetryApplyingFilter@CImmersiveLauncherSearchManager@@IEAAXXZ @ 0x18027D924
 * Callers:
 *     ?SetSearchTarget@CImmersiveLauncherSearchManager@@UEAAJPEAUIShellSearchTarget@@@Z @ 0x18027D430 (-SetSearchTarget@CImmersiveLauncherSearchManager@@UEAAJPEAUIShellSearchTarget@@@Z.c)
 * Callees:
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _alloca_probe @ 0x18014A2D0 (_alloca_probe.c)
 *     ?_SubmitSearch@CImmersiveLauncherSearchManager@@MEAAJPEBG@Z @ 0x18027D9F0 (-_SubmitSearch@CImmersiveLauncherSearchManager@@MEAAJPEBG@Z.c)
 */

void __fastcall CImmersiveLauncherSearchManager::_RetryApplyingFilter(CImmersiveLauncherSearchManager *this)
{
  __int64 v1; // r14
  const unsigned __int16 **v3; // rsi
  WCHAR String2[2048]; // [rsp+30h] [rbp-1018h] BYREF

  v1 = *((_QWORD *)this + 12);
  if ( v1 )
  {
    v3 = (const unsigned __int16 **)((char *)this + 32);
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 4)
      && (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v1 + 40LL))(v1, String2, 2048LL) >= 0
      && CompareStringOrdinal((LPCWCH)*v3, -1, String2, -1, 0) != 2 )
    {
      CImmersiveLauncherSearchManager::_SubmitSearch(this, *v3);
    }
  }
}
