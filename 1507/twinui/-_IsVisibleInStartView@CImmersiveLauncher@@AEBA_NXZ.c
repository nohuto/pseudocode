/*
 * XREFs of ?_IsVisibleInStartView@CImmersiveLauncher@@AEBA_NXZ @ 0x18028A854
 * Callers:
 *     ?IsVisibleInStartView@CImmersiveLauncher@@UEAAJPEAH@Z @ 0x180289070 (-IsVisibleInStartView@CImmersiveLauncher@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsAppsWindowInView@CImmersiveLauncher@@AEBA_NAEBU_GUID@@@Z @ 0x18028A6C4 (-_IsAppsWindowInView@CImmersiveLauncher@@AEBA_NAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::_IsVisibleInStartView(CImmersiveLauncher *this)
{
  __int64 v1; // rdi
  const struct _GUID *v3; // rdx
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 27);
  v5 = 0;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 144LL))(v1, &v5);
  if ( !*((_BYTE *)this + 232) )
    return 0LL;
  if ( !CImmersiveLauncher::_IsAppsWindowInView((IUnknown **)this, v3) )
    return 0LL;
  result = 1LL;
  if ( (v5 & 1) != 0 )
    return 0LL;
  return result;
}
