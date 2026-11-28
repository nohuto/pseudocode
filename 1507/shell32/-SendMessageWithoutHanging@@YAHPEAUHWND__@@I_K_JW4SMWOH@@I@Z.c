/*
 * XREFs of ?SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z @ 0x1800B9D2C
 * Callers:
 *     ?TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x1800B9CA4 (-TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x180151EF0 (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SendMessageWithoutHanging(HWND a1, UINT a2, WPARAM a3, LPARAM a4, int a5, UINT uTimeout)
{
  unsigned int v10; // ebx
  ULONG_PTR dwResult; // [rsp+40h] [rbp-38h] BYREF

  if ( a5 == 1 )
    return SendNotifyMessageW(a1, a2, a3, a4);
  v10 = SendMessageTimeoutW(a1, a2, a3, a4, 0x32u, uTimeout, &dwResult);
  if ( !v10 && GetLastError() != 1400 )
    return SendNotifyMessageW(a1, a2, a3, a4);
  return v10;
}
