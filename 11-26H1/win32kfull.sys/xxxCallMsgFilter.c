/*
 * XREFs of xxxCallMsgFilter
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     NtUserCallMsgFilter
 *     xxxMNLoop
 *     xxxSendMenuSelect
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 */

__int64 __fastcall xxxCallMsgFilter(struct tagMSG *a1, __int64 a2)
{
  unsigned int v2; // r15d
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rsi
  UINT message; // eax
  unsigned int DLT; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // edi
  char *v12; // rbx
  unsigned int v13; // ebx
  tagDomLock *DomainLockRef; // [rsp+20h] [rbp-40h]
  char v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h]
  char v17; // [rsp+38h] [rbp-28h]
  __int64 v18; // [rsp+40h] [rbp-20h]
  char v19; // [rsp+48h] [rbp-18h]
  char v20; // [rsp+50h] [rbp-10h]

  v2 = a2;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v5 = *CurrentThreadWin32Thread;
  }
  else
  {
    v5 = 0LL;
  }
  message = a1->message;
  if ( message >= 0x240 && message <= 0x240 || ((message - 281) & 0xFFFFFFFD) == 0 )
  {
    return 0LL;
  }
  DLT = DLT_HOOK::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v15 = 0;
  v17 = 0;
  v16 = W32GetUserSessionState(v10, v9) + 43528;
  v18 = 0LL;
  v19 = 0;
  v20 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
  {
    v20 = 1;
    v11 = 0;
    v12 = &v15;
    do
    {
      if ( *((_QWORD *)v12 - 1) )
      {
        if ( *v12 )
        {
          tagDomLock::LockExclusive();
        }
        else
        {
          tagDomLock::LockShared();
        }
      }
      ++v11;
      v12 += 16;
    }
    while ( !v11 );
    v19 = 1;
  }
  if ( ((*(_BYTE *)(v5 + 712) | *(_BYTE *)(**(_QWORD **)(v5 + 496) + 16LL)) & 0x80u) != 0
    && (unsigned int)xxxCallHook(v2, 0LL, (__int64)a1, 6) )
  {
    if ( v19 && v20 && DomainLockRef )
    {
      if ( v15 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
    return 1LL;
  }
  else
  {
    if ( ((*(_BYTE *)(v5 + 712) | *(_BYTE *)(**(_QWORD **)(v5 + 496) + 16LL)) & 1) == 0 )
    {
      if ( v19 && v20 && DomainLockRef )
      {
        if ( v15 )
        {
          tagDomLock::UnLockExclusive(DomainLockRef);
        }
        else
        {
          tagDomLock::UnLockShared(DomainLockRef);
        }
      }
      return 0LL;
    }
    v13 = xxxCallHook(v2, 0LL, (__int64)a1, -1);
    if ( v19 && v20 && DomainLockRef )
    {
      if ( v15 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
    return v13;
  }
}
