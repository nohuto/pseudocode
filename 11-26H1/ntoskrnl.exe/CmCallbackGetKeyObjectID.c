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
  __int64 v9; // r8
  int v10; // edi
  __int16 v11; // bx
  struct _PRIVILEGE_SET *Pool; // r15
  __int16 v13; // di
  __int16 i; // r14
  PVOID v15; // rcx
  unsigned __int64 v16; // r14
  void *v17; // rcx
  int v18; // r12d
  int v19; // esi
  char *v20; // rcx
  NTSTATUS v21; // ebx
  int v23; // eax
  signed __int64 v24; // rax
  __int64 v25; // rax
  void *v26; // rcx
  void *v27; // [rsp+28h] [rbp-59h] BYREF
  PVOID Entry[2]; // [rsp+30h] [rbp-51h]
  __int128 v29; // [rsp+40h] [rbp-41h]
  __int128 v30; // [rsp+50h] [rbp-31h] BYREF
  __int64 v31; // [rsp+60h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+68h] [rbp-19h] BYREF

  v31 = 0LL;
  v30 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v30);
  *(_OWORD *)Entry = 0LL;
  WORD1(Entry[0]) = -1;
  v29 = 0LL;
  if ( !Object || *(_DWORD *)Object != 1803104306 || !v6 )
  {
LABEL_34:
    Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v29 + 1);
    v21 = STATUS_INVALID_PARAMETER;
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
      v10 = *(__int16 *)(v8 + 66);
      v11 = 0;
      Pool = 0LL;
      if ( v10 >= 2 )
      {
        Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v10 - 1), 0x35364D43u);
        if ( !Pool )
        {
          Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v29 + 1);
          v21 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_29:
          CmpUnlockRegistry();
          CmpDetachFromRegistryProcess((__int64)&ApcState);
          goto LABEL_30;
        }
      }
      LOWORD(Entry[0]) = v10;
      *((_QWORD *)&v29 + 1) = Pool;
      v13 = *(_WORD *)(v8 + 66);
      WORD1(Entry[0]) = v13;
      if ( v13 )
      {
        v25 = *(_QWORD *)(v8 + 192);
        if ( v25 )
        {
          do
          {
            v26 = *(void **)(v25 + 16);
            if ( v13 >= 2 )
            {
              *((_QWORD *)Pool + v13 - 2) = v26;
            }
            else
            {
              Entry[v13 + 1] = v26;
              Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v29 + 1);
            }
            v25 = *(_QWORD *)(v25 + 24);
            --v13;
          }
          while ( v25 );
          v13 = WORD1(Entry[0]);
        }
      }
      else
      {
        Entry[1] = (PVOID)v8;
      }
      for ( i = 0; i <= v13; ++i )
      {
        if ( i >= 2 )
        {
          v15 = (PVOID)*((_QWORD *)Pool + i - 2);
        }
        else
        {
          v15 = Entry[i + 1];
        }
        CmpLockKcbShared((__int64)v15);
      }
      if ( !*(_QWORD *)(v8 + 80) )
      {
        v19 = -1073741670;
LABEL_24:
        if ( v13 >= 0 )
        {
          do
          {
            if ( v11 >= 2 )
            {
              v20 = (char *)*((_QWORD *)Pool + v11 - 2);
            }
            else
            {
              v20 = (char *)Entry[v11 + 1];
            }
            CmpUnlockKcb(v20);
            ++v11;
          }
          while ( v11 <= v13 );
        }
        v21 = v19;
        goto LABEL_29;
      }
      v16 = *(_QWORD *)(v8 + 296);
      v17 = 0LL;
      v27 = 0LL;
      if ( (v16 & 1) != 0 )
      {
        v16 &= ~1uLL;
      }
      if ( !v16 )
      {
        v16 = 0LL;
        v23 = CmpConstructNameWithStatus(v8, &v27, v9);
        v17 = v27;
        v18 = v23;
        if ( v23 < 0 )
        {
          goto LABEL_20;
        }
        v24 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 296), (signed __int64)v27, 0LL);
        v16 = *(_QWORD *)(v8 + 296);
        if ( !v24 )
        {
          v17 = 0LL;
        }
        if ( (v16 & 1) != 0 )
        {
          v16 &= ~1uLL;
        }
      }
      v18 = 0;
LABEL_20:
      if ( v17 )
      {
        CmpFreeTransientPoolWithTag(v17, 0x624E4D43u);
      }
      if ( v18 < 0 )
      {
        v19 = -1073741670;
      }
      else
      {
        *ObjectName = (PCUNICODE_STRING)v16;
        v19 = 0;
      }
      goto LABEL_24;
    }
    goto LABEL_34;
  }
  Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v29 + 1);
  v21 = 0;
LABEL_30:
  if ( Pool )
  {
    CmSiFreeMemory(Pool);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v30);
  return v21;
}
