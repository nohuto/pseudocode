/*
 * XREFs of CmCallbackGetKeyObjectID
 * Callers:
 *     EtwpRegTraceCallback
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpConstructNameWithStatus
 *     CmpDetachFromRegistryProcess
 *     CmpFreeTransientPoolWithTag
 *     CmpInitializeThreadInfo
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 */

NTSTATUS __stdcall CmCallbackGetKeyObjectID(
        PLARGE_INTEGER Cookie,
        PVOID Object,
        PULONG_PTR ObjectID,
        PCUNICODE_STRING *ObjectName)
{
  __int64 v6; // r9
  __int64 *v7; // r10
  __int64 v8; // rsi
  int v9; // edi
  __int16 v10; // bx
  struct _PRIVILEGE_SET *Pool; // r15
  __int16 v12; // di
  __int16 i; // r14
  PVOID v14; // rcx
  unsigned __int64 v15; // r14
  void *v16; // rcx
  int v17; // r12d
  int v18; // esi
  char *v19; // rcx
  NTSTATUS v20; // ebx
  int v22; // eax
  signed __int64 v23; // rax
  __int64 v24; // rax
  void *v25; // rcx
  void *v26; // [rsp+28h] [rbp-59h] BYREF
  PVOID Entry[2]; // [rsp+30h] [rbp-51h]
  __int128 v28; // [rsp+40h] [rbp-41h]
  __int128 v29; // [rsp+50h] [rbp-31h] BYREF
  __int64 v30; // [rsp+60h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+68h] [rbp-19h] BYREF

  v30 = 0LL;
  v29 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v29);
  *(_OWORD *)Entry = 0LL;
  WORD1(Entry[0]) = -1;
  v28 = 0LL;
  if ( !Object || *(_DWORD *)Object != 1803104306 || !v6 )
  {
LABEL_34:
    Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v28 + 1);
    v20 = STATUS_INVALID_PARAMETER;
    goto LABEL_30;
  }
  v8 = *((_QWORD *)Object + 1);
  if ( v7 )
  {
    *v7 = v8;
  }
  if ( ObjectName )
  {
    if ( (v8 & 1) == 0 )
    {
      CmpAttachToRegistryProcess(&ApcState);
      CmpLockRegistry();
      v9 = *(__int16 *)(v8 + 66);
      v10 = 0;
      Pool = 0LL;
      if ( v9 >= 2 )
      {
        Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v9 - 1), 0x35364D43u);
        if ( !Pool )
        {
          Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v28 + 1);
          v20 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_29:
          CmpUnlockRegistry();
          CmpDetachFromRegistryProcess((__int64)&ApcState);
          goto LABEL_30;
        }
      }
      LOWORD(Entry[0]) = v9;
      *((_QWORD *)&v28 + 1) = Pool;
      v12 = *(_WORD *)(v8 + 66);
      WORD1(Entry[0]) = v12;
      if ( v12 )
      {
        v24 = *(_QWORD *)(v8 + 192);
        if ( v24 )
        {
          do
          {
            v25 = *(void **)(v24 + 16);
            if ( v12 >= 2 )
            {
              *((_QWORD *)Pool + v12 - 2) = v25;
            }
            else
            {
              Entry[v12 + 1] = v25;
              Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v28 + 1);
            }
            v24 = *(_QWORD *)(v24 + 24);
            --v12;
          }
          while ( v24 );
          v12 = WORD1(Entry[0]);
        }
      }
      else
      {
        Entry[1] = (PVOID)v8;
      }
      for ( i = 0; i <= v12; ++i )
      {
        if ( i >= 2 )
        {
          v14 = (PVOID)*((_QWORD *)Pool + i - 2);
        }
        else
        {
          v14 = Entry[i + 1];
        }
        CmpLockKcbShared((__int64)v14);
      }
      if ( !*(_QWORD *)(v8 + 80) )
      {
        v18 = -1073741670;
LABEL_24:
        if ( v12 >= 0 )
        {
          do
          {
            if ( v10 >= 2 )
            {
              v19 = (char *)*((_QWORD *)Pool + v10 - 2);
            }
            else
            {
              v19 = (char *)Entry[v10 + 1];
            }
            CmpUnlockKcb(v19);
            ++v10;
          }
          while ( v10 <= v12 );
        }
        v20 = v18;
        goto LABEL_29;
      }
      v15 = *(_QWORD *)(v8 + 296);
      v16 = 0LL;
      v26 = 0LL;
      if ( (v15 & 1) != 0 )
      {
        v15 &= ~1uLL;
      }
      if ( !v15 )
      {
        v15 = 0LL;
        v22 = CmpConstructNameWithStatus(v8, &v26);
        v16 = v26;
        v17 = v22;
        if ( v22 < 0 )
        {
          goto LABEL_20;
        }
        v23 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 296), (signed __int64)v26, 0LL);
        v15 = *(_QWORD *)(v8 + 296);
        if ( !v23 )
        {
          v16 = 0LL;
        }
        if ( (v15 & 1) != 0 )
        {
          v15 &= ~1uLL;
        }
      }
      v17 = 0;
LABEL_20:
      if ( v16 )
      {
        CmpFreeTransientPoolWithTag(v16, 0x624E4D43u);
      }
      if ( v17 < 0 )
      {
        v18 = -1073741670;
      }
      else
      {
        *ObjectName = (PCUNICODE_STRING)v15;
        v18 = 0;
      }
      goto LABEL_24;
    }
    goto LABEL_34;
  }
  Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v28 + 1);
  v20 = 0;
LABEL_30:
  if ( Pool )
  {
    CmSiFreeMemory(Pool);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v29);
  return v20;
}
