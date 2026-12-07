/*
 * XREFs of ?vAdjustDelegatePriority@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     AdjustPwndPtiPqForDelegation
 * Callees:
 *     <none>
 */

void __fastcall vAdjustDelegatePriority(struct tagTHREADINFO *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9

  if ( (*((_DWORD *)a1 + 340) & 0x6000) == 0x2000LL )
  {
    v2 = *(_QWORD *)(W32GetUserGdiSessionState() + 40);
    if ( PsGetCurrentProcess(v4, v3, v5, v6) == v2
      || (unsigned __int8)IsInputThread()
      || a1 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v8, v7, v9, v10) + 20000) )
    {
      if ( (unsigned __int8)SetThreadBasePriority(*(_QWORD *)a1, 13LL) )
      {
        *((_QWORD *)a1 + 170) |= 0x4000uLL;
      }
    }
  }
}
