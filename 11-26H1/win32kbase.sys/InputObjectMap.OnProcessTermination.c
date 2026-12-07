/*
 * XREFs of ?OnProcessTermination@InputObjectMap@@SAXXZ
 * Callers:
 *     DestroyProcessInfo
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall InputObjectMap::OnProcessTermination(__int64 a1, __int64 a2)
{
  __int64 CurrentProcess; // r15
  unsigned __int64 *v3; // rbx
  __int64 UserInputMgrSessionState; // r14
  _QWORD *v5; // rsi
  _QWORD *v6; // rdi
  PVOID *v7; // rbp
  _QWORD *i; // rcx

  CurrentProcess = PsGetCurrentProcess(a1, a2);
  v3 = (unsigned __int64 *)(W32GetUserInputMgrSessionState() + 8);
  W32AcquirePushLockExclusiveEx(v3);
  UserInputMgrSessionState = W32GetUserInputMgrSessionState();
  v5 = *(_QWORD **)(UserInputMgrSessionState + 24);
  v6 = v5;
  while ( v6 )
  {
    v6 = (_QWORD *)*v6;
    if ( ((unsigned __int8)v6 & 1) != 0 )
    {
      break;
    }
LABEL_7:
    v7 = (PVOID *)v6;
    if ( !v6 )
    {
      goto LABEL_8;
    }
    if ( *(_QWORD *)(v6[3] + 56LL) == CurrentProcess )
    {
      for ( i = v5; (*i & 1) == 0; i = (_QWORD *)*i )
      {
        if ( (_QWORD *)*i == v6 )
        {
          *i = *v6;
          --*(_DWORD *)(UserInputMgrSessionState + 16);
          *v6 |= 0x8000000000000002uLL;
          v6 = i;
          break;
        }
      }
      ObfDereferenceObject(v7[3]);
      ExFreePoolWithTag(v7, 0);
    }
  }
  for ( ++v5;
        (unsigned __int64)v5 < *(_QWORD *)(UserInputMgrSessionState + 24)
                             + 8 * ((unsigned __int64)*(unsigned int *)(UserInputMgrSessionState + 20) >> 5);
        ++v5 )
  {
    v6 = (_QWORD *)*v5;
    if ( (*v5 & 1) == 0 )
    {
      goto LABEL_7;
    }
  }
LABEL_8:
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v3);
}
