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

_OWORD *__fastcall InternalBeginDeferWindowPos(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  __int64 UserSessionState; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  _OWORD *v14; // rbx
  __int64 v15; // rax
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9

  v4 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  if ( (*(_DWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 68144) & 0x20000000) == 0 )
  {
    v14 = (_OWORD *)(UserSessionState + 64376);
    if ( (signed int)v4 <= *((_DWORD *)v14 + 8) )
    {
      v15 = W32GetUserSessionState(v11, v10, v12, v13);
      *(_DWORD *)(v15 + 68144) |= 0x20000000u;
      *v14 = 0LL;
      v14[1] = 0LL;
      return v14;
    }
  }
  v17 = Win32AllocPoolWithQuotaZInit(48LL, 2004054869LL);
  v14 = (_OWORD *)v17;
  if ( v17 )
  {
    if ( (unsigned int)AllocateCvr(v17, v4, v18, v19) )
    {
      return v14;
    }
    Win32FreePool(v14);
  }
  return 0LL;
}
