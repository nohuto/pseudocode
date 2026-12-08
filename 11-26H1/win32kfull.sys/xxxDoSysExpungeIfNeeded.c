/*
 * XREFs of xxxDoSysExpungeIfNeeded
 * Callers:
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     xxxDoSysExpunge
 */

void __fastcall xxxDoSysExpungeIfNeeded(__int64 a1)
{
  unsigned int DLT; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  char *v5; // rbx
  __int64 v6; // rdx
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rdx
  tagDomLock *DomainLockRef; // [rsp+20h] [rbp-38h]
  char v16; // [rsp+28h] [rbp-30h] BYREF
  __int64 v17; // [rsp+30h] [rbp-28h]
  char v18; // [rsp+38h] [rbp-20h]
  __int64 v19; // [rsp+40h] [rbp-18h]
  char v20; // [rsp+48h] [rbp-10h]

  DLT = DLT_CLIENTLIB::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v16 = 1;
  v18 = 0;
  v5 = &v16;
  v17 = W32GetUserSessionState(v4, v3) + 43528;
  v19 = 0LL;
  v7 = 0;
  v20 = 0;
  do
  {
    v8 = *((_QWORD *)v5 - 1);
    if ( v8 )
    {
      if ( *v5 )
      {
        tagDomLock::LockExclusive();
      }
      else
      {
        tagDomLock::LockShared();
      }
    }
    ++v7;
    v5 += 16;
  }
  while ( !v7 );
  v20 = 1;
  v10 = *(unsigned int *)(W32GetUserSessionState(v8, v6) + 42500);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 456) + 408LL) != (_DWORD)v10 )
  {
    v11 = *(unsigned int *)(W32GetUserSessionState(v10, v9) + 42500);
    *(_DWORD *)(*(_QWORD *)(a1 + 456) + 408LL) = v11;
    v12 = *(_DWORD *)(*(_QWORD *)(a1 + 456) + 412LL);
    if ( (v12 & *(_DWORD *)(W32GetUserSessionState(v13, v11) + 42496)) != 0 )
    {
      xxxDoSysExpunge(a1, v14);
    }
  }
  if ( v20 && DomainLockRef )
  {
    if ( v16 )
    {
      tagDomLock::UnLockExclusive(DomainLockRef);
    }
    else
    {
      tagDomLock::UnLockShared(DomainLockRef);
    }
  }
}
