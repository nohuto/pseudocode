/*
 * XREFs of ?SpiSetFilterKeys@@YAHKPEAXHHPEAH@Z
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     ?SetAccessEnabledFlag@@YAXXZ
 *     ?SetFilterKeys@@YAHPEAUtagFILTERKEYS@@@Z
 *     ?StopFilterKeysTimers@@YAXXZ
 *     __security_check_cookie
 *     ApiSetEditionCallAccessibilityHook
 *     ApiSetEditionPostShellHookMessages
 *     memmove
 */

__int64 __fastcall SpiSetFilterKeys(__int64 a1, struct tagFILTERKEYS *a2, __int64 a3, int a4, int *a5)
{
  int v6; // r14d
  int v8; // ebp
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // r8
  __int64 dwFlags; // rcx
  int v13; // edx
  unsigned int v14; // ecx
  int v15; // eax
  size_t cbSize; // r8
  __int64 v17; // xmm1_8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int128 v26; // [rsp+20h] [rbp-38h] BYREF
  __int64 v27; // [rsp+30h] [rbp-28h]

  v6 = a3;
  v8 = a1;
  v10 = W32GetUserSessionState(a1, a2, a3) + 21632;
  if ( v8 && v8 != 24 )
  {
    return 0LL;
  }
  if ( !a2 || a2->cbSize != 24 || a2->iWaitMSec && a2->iBounceMSec )
  {
    return 0LL;
  }
  dwFlags = a2->dwFlags;
  if ( (a2->dwFlags & 0x7F) != (_DWORD)dwFlags )
  {
    return 0LL;
  }
  v13 = *(_DWORD *)(W32GetUserSessionState(dwFlags, v9, v11) + 21636);
  v14 = a2->dwFlags | 2;
  if ( (v13 & 2) == 0 )
  {
    v14 = a2->dwFlags & 0xFFFFFFFD;
  }
  a2->dwFlags = v14;
  if ( a2->iWaitMSec > 0x4E20 || a2->iDelayMSec > 0x4E20 || a2->iRepeatMSec > 0x4E20 || a2->iBounceMSec > 0x4E20 )
  {
    return 0LL;
  }
  if ( v6 )
  {
    v15 = SetFilterKeys(a2);
    *a5 = v15;
    a4 = v15;
    if ( !v15 )
    {
      SetFilterKeys((struct tagFILTERKEYS *)v10);
    }
  }
  if ( !a4 )
  {
    return 0LL;
  }
  cbSize = a2->cbSize;
  v17 = *(_QWORD *)(v10 + 16);
  v26 = *(_OWORD *)v10;
  v27 = v17;
  memmove((void *)v10, a2, cbSize);
  *(_DWORD *)v10 = 24;
  v22 = *(unsigned int *)(W32GetUserSessionState(v19, v18, v20) + 21636);
  if ( (v22 & 1) == 0 )
  {
    StopFilterKeysTimers(v22, v21, v23);
  }
  SetAccessEnabledFlag(v22, v21, v23);
  ApiSetEditionCallAccessibilityHook(2LL);
  ApiSetEditionPostShellHookMessages(v24, 2LL, (__int64)&v26, v10);
  return 1LL;
}
