/*
 * XREFs of InternalBeginDeferWindowPos
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMoveSizeSetWindowPosOld@@YAXPEAUMOVESIZEDATA@@UtagRECT@@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     xxxArrangeIconicWindows
 *     xxxProcessSetWindowPosEvent
 *     xxxSetWindowPosAndBand
 *     xxxSetWindowRgn
 * Callees:
 *     AllocateCvr
 */

_OWORD *__fastcall InternalBeginDeferWindowPos(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 UserSessionState; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _OWORD *v8; // rbx
  __int64 v9; // rax
  __int64 v11; // rax

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( (*(_DWORD *)(W32GetUserSessionState(v5, v4) + 68144) & 0x20000000) == 0 )
  {
    v8 = (_OWORD *)(UserSessionState + 64376);
    if ( (signed int)v2 <= *((_DWORD *)v8 + 8) )
    {
      v9 = W32GetUserSessionState(v7, v6);
      *(_DWORD *)(v9 + 68144) |= 0x20000000u;
      *v8 = 0LL;
      v8[1] = 0LL;
      return v8;
    }
  }
  v11 = Win32AllocPoolWithQuotaZInit(48LL, 2004054869LL);
  v8 = (_OWORD *)v11;
  if ( v11 )
  {
    if ( (unsigned int)AllocateCvr(v11, v2) )
    {
      return v8;
    }
    Win32FreePool(v8);
  }
  return 0LL;
}
