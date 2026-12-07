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

__int64 __fastcall xxxCallMsgFilter(__int64 a1, __int64 a2)
{
  unsigned int v2; // r15d
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rsi
  unsigned int v6; // eax
  unsigned int DLT; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // edi
  char *v16; // rbx
  unsigned int v17; // ebx
  tagDomLock *DomainLockRef; // [rsp+20h] [rbp-40h]
  char v19; // [rsp+28h] [rbp-38h] BYREF
  __int64 v20; // [rsp+30h] [rbp-30h]
  char v21; // [rsp+38h] [rbp-28h]
  __int64 v22; // [rsp+40h] [rbp-20h]
  char v23; // [rsp+48h] [rbp-18h]
  char v24; // [rsp+50h] [rbp-10h]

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
  v6 = *(_DWORD *)(a1 + 8);
  if ( v6 >= 0x240 && v6 <= 0x240 || ((v6 - 281) & 0xFFFFFFFD) == 0 )
  {
    return 0LL;
  }
  DLT = DLT_HOOK::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v19 = 0;
  v21 = 0;
  v20 = W32GetUserSessionState(v10, v9, v11, v12) + 43528;
  v22 = 0LL;
  v23 = 0;
  v24 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(v14, v13) == 1 )
  {
    v24 = 1;
    v15 = 0;
    v16 = &v19;
    do
    {
      if ( *((_QWORD *)v16 - 1) )
      {
        if ( *v16 )
        {
          tagDomLock::LockExclusive();
        }
        else
        {
          tagDomLock::LockShared();
        }
      }
      ++v15;
      v16 += 16;
    }
    while ( !v15 );
    v23 = 1;
  }
  if ( ((*(_BYTE *)(v5 + 712) | *(_BYTE *)(**(_QWORD **)(v5 + 496) + 16LL)) & 0x80u) != 0
    && (unsigned int)xxxCallHook(v2, 0LL, a1, 6LL) )
  {
    if ( v23 && v24 && DomainLockRef )
    {
      if ( v19 )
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
      if ( v23 && v24 && DomainLockRef )
      {
        if ( v19 )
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
    v17 = xxxCallHook(v2, 0LL, a1, 0xFFFFFFFFLL);
    if ( v23 && v24 && DomainLockRef )
    {
      if ( v19 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
    return v17;
  }
}
