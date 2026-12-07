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
  __int64 v5; // r8
  __int64 v6; // r9
  char *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  tagDomLock *DomainLockRef; // [rsp+20h] [rbp-38h]
  char v26; // [rsp+28h] [rbp-30h] BYREF
  __int64 v27; // [rsp+30h] [rbp-28h]
  char v28; // [rsp+38h] [rbp-20h]
  __int64 v29; // [rsp+40h] [rbp-18h]
  char v30; // [rsp+48h] [rbp-10h]

  DLT = DLT_CLIENTLIB::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v26 = 1;
  v28 = 0;
  v7 = &v26;
  v27 = W32GetUserSessionState(v4, v3, v5, v6) + 43528;
  v29 = 0LL;
  v11 = 0;
  v30 = 0;
  do
  {
    v12 = *((_QWORD *)v7 - 1);
    if ( v12 )
    {
      if ( *v7 )
      {
        tagDomLock::LockExclusive();
      }
      else
      {
        tagDomLock::LockShared();
      }
    }
    ++v11;
    v7 += 16;
  }
  while ( !v11 );
  v30 = 1;
  v14 = *(unsigned int *)(W32GetUserSessionState(v12, v8, v9, v10) + 42500);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 456) + 408LL) != (_DWORD)v14 )
  {
    v17 = *(unsigned int *)(W32GetUserSessionState(v14, v13, v15, v16) + 42500);
    *(_DWORD *)(*(_QWORD *)(a1 + 456) + 408LL) = v17;
    v18 = *(_DWORD *)(*(_QWORD *)(a1 + 456) + 412LL);
    if ( (v18 & *(_DWORD *)(W32GetUserSessionState(v19, v17, v20, v21) + 42496)) != 0 )
    {
      xxxDoSysExpunge(a1, v22, v23, v24);
    }
  }
  if ( v30 && DomainLockRef )
  {
    if ( v26 )
    {
      tagDomLock::UnLockExclusive(DomainLockRef);
    }
    else
    {
      tagDomLock::UnLockShared(DomainLockRef);
    }
  }
}
