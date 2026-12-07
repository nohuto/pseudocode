/*
 * XREFs of NtUserShellHandwritingHandleDelegatedInput
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleShellHandwritingDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserShellHandwritingHandleDelegatedInput(struct tagMSG *a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  signed __int64 *v6; // r9
  int v7; // ebx
  struct tagMSG v9; // [rsp+28h] [rbp-40h] BYREF

  if ( a2 - 1 > 2 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  else
  {
    EnterCrit(0LL, 0LL);
    v6 = (signed __int64 *)PtiCurrent();
    if ( _bittest64(v6 + 170, 0x25u) )
    {
      if ( a2 == 3 )
      {
        v7 = 1;
      }
      else
      {
        if ( (unsigned __int64)a1 >= MmUserProbeAddress )
        {
          a1 = (struct tagMSG *)MmUserProbeAddress;
        }
        v9 = *a1;
        v7 = _HandleShellHandwritingDelegatedInput((struct tagTHREADINFO *)v6, a2, &v9);
      }
    }
    else
    {
      v7 = 0;
      UserSetLastError(5);
    }
    UserSessionSwitchLeaveCrit(v5, v4);
    return v7;
  }
}
