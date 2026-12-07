/*
 * XREFs of DrvGetCurrentDpiInfo
 * Callers:
 *     NtGdiGetCurrentDpiInfo
 * Callees:
 *     DrvGetCurrentDpiInfoFromHDev
 *     EnterSharedCrit
 *     HMValidateSharedHandle
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall DrvGetCurrentDpiInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int CurrentDpiInfoFromHDev; // ebx

  EnterSharedCrit(1LL, 1LL, a3);
  v7 = HMValidateSharedHandle(a1, v5, v6);
  if ( v7 && (v9 = *(_QWORD *)(v7 + 80)) != 0 )
  {
    CurrentDpiInfoFromHDev = DrvGetCurrentDpiInfoFromHDev(v9, a2);
  }
  else
  {
    CurrentDpiInfoFromHDev = -1073741811;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
  return CurrentDpiInfoFromHDev;
}
