/*
 * XREFs of DestroyEventHook
 * Callers:
 *     _UnhookWinEvent
 *     FreeThreadsWinEvents
 * Callees:
 *     ??$vInitAndLock@$$V@?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAAXXZ
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAA@XZ
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     RemoveHmodDependency
 */

void __fastcall DestroyEventHook(struct _HEAD *a1, int a2, __int64 a3)
{
  int v4; // edi
  __int64 UserSessionState; // rax
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rsi
  _DWORD *v10; // r8
  struct _HEAD **i; // rcx
  struct _HEAD *v12; // rax
  __int64 v13; // rdx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r8
  int v20; // r9d
  unsigned int v21; // r10d
  int v22; // ecx
  _BYTE v23[8]; // [rsp+20h] [rbp-40h] BYREF
  tagDomLock *v24; // [rsp+28h] [rbp-38h] BYREF
  char v25; // [rsp+30h] [rbp-30h]
  char v26; // [rsp+50h] [rbp-10h]

  v4 = 0;
  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43488)) != 1 )
  {
    __int2c();
  }
  v9 = W32GetUserSessionState(v7, v6, v8);
  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)v23, a1);
  *((_DWORD *)a1 + 10) |= 1u;
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v24);
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&v24);
  if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
  {
    if ( v26 && v24 )
    {
      if ( v25 )
      {
        tagDomLock::UnLockExclusive(v24);
      }
      else
      {
        tagDomLock::UnLockShared(v24);
      }
    }
    for ( i = (struct _HEAD **)(v9 + 71864); ; i = (struct _HEAD **)((char *)v12 + 24) )
    {
      v12 = *i;
      if ( !*i )
      {
        break;
      }
      if ( v12 == a1 )
      {
        *i = (struct _HEAD *)*((_QWORD *)a1 + 3);
        break;
      }
    }
    v13 = *(_QWORD *)(v9 + 71864);
    while ( v13 )
    {
      v10 = &unk_1403653F4;
      v20 = 0;
      v21 = 0;
      do
      {
        if ( *(v10 - 1) > *(_DWORD *)(v13 + 36) )
        {
          break;
        }
        LODWORD(i) = ++v21;
        if ( (unsigned int)(*((_DWORD *)&unk_1403653F0 + 2 * v21) - 1) >= *(_DWORD *)(v13 + 32) )
        {
          v20 |= *v10;
        }
        v10 += 2;
      }
      while ( v21 < 0xF );
      v13 = *(_QWORD *)(v13 + 24);
      v4 |= v20;
    }
    *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState((_DWORD)i, 0, v10) + 21040) + 1892LL) = v4;
    v22 = *((_DWORD *)a1 + 18);
    if ( v22 >= 0 )
    {
      RemoveHmodDependency(v22);
    }
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v24);
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&v24);
    HMFreeObject((__int64)a1);
    if ( v26 )
    {
      v18 = (int)v24;
      if ( v24 )
      {
        if ( v25 )
        {
          tagDomLock::UnLockExclusive(v24);
        }
        else
        {
          tagDomLock::UnLockShared(v24);
        }
      }
    }
    if ( v23[0] )
    {
      *(_QWORD *)(W32GetUserSessionState(v18, v17, v19) + 20936) = 0LL;
    }
  }
  else
  {
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)&v24);
    if ( v23[0] )
    {
      *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 20936) = 0LL;
    }
  }
}
