/*
 * XREFs of CmUnRegisterCallback
 * Callers:
 *     DifCmUnRegisterCallbackWrapper
 *     EtwpRegTraceEnableCallback
 *     VrpDecrementSiloCount
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmListGetNextElement
 *     CmpInitializeThreadInfo
 *     CmpLockCallbackListExclusive
 *     CmpLockContextListExclusive
 *     CmpUnlockCallbackList
 *     CmpUnlockContextList
 *     ExBlockOnAddressPushLock
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 *     RtlpInterlockedFlushSList
 */

NTSTATUS __stdcall CmUnRegisterCallback(LARGE_INTEGER Cookie)
{
  NTSTATUS v2; // esi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  char *NextElement; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  char *v12; // rdi
  volatile signed __int32 *v13; // r14
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  struct _KLOCK_ENTRIES *v18; // r9
  _QWORD *v19; // rax
  void **v20; // rcx
  _QWORD *v22; // rax
  void **v23; // rcx
  char v24; // r14
  _QWORD **v25; // r15
  _QWORD *v26; // r12
  _QWORD *v27; // rbx
  __int64 v28; // rax
  _QWORD *v29; // rcx
  __int64 v30; // rcx
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  struct _KLOCK_ENTRIES *v36; // r9
  __int64 v37; // rbx
  _QWORD *v38; // rbx
  PSLIST_ENTRY v39; // rbx
  PSLIST_ENTRY v40; // rcx
  void *v41; // rcx
  __int64 v42; // rax
  __int128 v43; // [rsp+48h] [rbp-70h] BYREF
  __int128 v44; // [rsp+58h] [rbp-60h] BYREF
  __int64 v45; // [rsp+68h] [rbp-50h]
  __int128 v46; // [rsp+70h] [rbp-48h] BYREF
  __int64 v47; // [rsp+80h] [rbp-38h]
  _QWORD *v48; // [rsp+C8h] [rbp+10h] BYREF
  int v49; // [rsp+D0h] [rbp+18h]
  char *v50; // [rsp+D8h] [rbp+20h]

  v44 = 0LL;
  v45 = 0LL;
  v2 = STATUS_INVALID_PARAMETER;
  v49 = -1073741811;
  v46 = 0LL;
  v47 = 0LL;
  v43 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v44);
  v48 = 0LL;
  CmpLockCallbackListExclusive(v4, v3, v5, v6);
  do
  {
    do
    {
      NextElement = CmListGetNextElement((_QWORD **)&CallbackListHead, &v48, 0);
      v12 = NextElement;
      v50 = NextElement;
      if ( !NextElement )
      {
        goto LABEL_12;
      }
    }
    while ( *((_QWORD *)NextElement + 3) != Cookie.QuadPart );
    v13 = (volatile signed __int32 *)(NextElement + 16);
    v14 = *((_DWORD *)NextElement + 4);
    if ( !v14 )
    {
      v22 = *(_QWORD **)v12;
      if ( *(char **)(*(_QWORD *)v12 + 8LL) == v12 )
      {
        v23 = (void **)*((_QWORD *)v12 + 1);
        if ( *v23 == v12 )
        {
          *v23 = v22;
          v22[1] = v23;
          CmpUnlockCallbackList();
          v2 = 0;
          v49 = 0;
          goto LABEL_18;
        }
      }
LABEL_44:
      __fastfail(3u);
    }
  }
  while ( v14 < 0 );
  _InterlockedOr(v13, 0x80000000);
  CmpUnlockCallbackList();
  while ( 1 )
  {
    LODWORD(v48) = *((_DWORD *)v12 + 4);
    if ( (_DWORD)v48 == 0x80000000 )
    {
      break;
    }
    ExBlockOnAddressPushLock(&CallbackListDeleteEvent, v13, &v48, 4LL, 0LL);
  }
  CmpLockCallbackListExclusive(v16, v15, v17, v18);
  v19 = *(_QWORD **)v12;
  if ( *(char **)(*(_QWORD *)v12 + 8LL) != v12 )
  {
    goto LABEL_44;
  }
  v20 = (void **)*((_QWORD *)v12 + 1);
  if ( *v20 != v12 )
  {
    goto LABEL_44;
  }
  *v20 = v19;
  v19[1] = v20;
  CmpUnlockCallbackList();
  v2 = 0;
  v49 = 0;
LABEL_12:
  if ( v2 < 0 )
  {
    CmpUnlockCallbackList();
    goto LABEL_14;
  }
LABEL_18:
  *((_QWORD *)&v43 + 1) = &v43;
  *(_QWORD *)&v43 = &v43;
  v24 = 0;
  LOBYTE(v48) = 0;
  CmpLockContextListExclusive(v9, v8, v10, v11);
  v25 = (_QWORD **)(v12 + 64);
  v26 = (_QWORD *)*((_QWORD *)v12 + 8);
  while ( v26 != v25 )
  {
    v27 = v26;
    v26 = (_QWORD *)*v26;
    if ( ObReferenceObjectSafe((PVOID)v27[4]) )
    {
      v28 = *v27;
      if ( *(_QWORD **)(*v27 + 8LL) != v27 )
      {
        goto LABEL_44;
      }
      v29 = (_QWORD *)v27[1];
      if ( (_QWORD *)*v29 != v27 )
      {
        goto LABEL_44;
      }
      *v29 = v28;
      *(_QWORD *)(v28 + 8) = v29;
      v30 = *(v27 - 2);
      if ( *(_QWORD **)(v30 + 8) != v27 - 2 )
      {
        goto LABEL_44;
      }
      v31 = (_QWORD *)*(v27 - 1);
      if ( (_QWORD *)*v31 != v27 - 2 )
      {
        goto LABEL_44;
      }
      *v31 = v30;
      *(_QWORD *)(v30 + 8) = v31;
      v32 = (_QWORD *)*((_QWORD *)&v43 + 1);
      if ( **((__int128 ***)&v43 + 1) != &v43 )
      {
        goto LABEL_44;
      }
      *v27 = &v43;
      v27[1] = v32;
      *v32 = v27;
      *((_QWORD *)&v43 + 1) = v27;
    }
    else
    {
      v24 = 1;
      LOBYTE(v48) = 1;
    }
  }
  CmpUnlockContextList();
  while ( 1 )
  {
    v37 = v43;
    if ( (__int128 *)v43 == &v43 )
    {
      break;
    }
    if ( *(__int128 **)(v43 + 8) != &v43 )
    {
      goto LABEL_44;
    }
    v42 = *(_QWORD *)v43;
    if ( *(_QWORD *)(*(_QWORD *)v43 + 8LL) != (_QWORD)v43 )
    {
      goto LABEL_44;
    }
    *(_QWORD *)&v43 = *(_QWORD *)v43;
    *(_QWORD *)(v42 + 8) = &v43;
    v46 = *(_OWORD *)(v37 + 32);
    guard_dispatch_icall_no_overrides(*((_QWORD *)v12 + 4), 40LL, &v46);
    ObfDereferenceObject(*(PVOID *)(v37 + 32));
    ExFreePoolWithTag((PVOID)(v37 - 16), 'ccMC');
  }
  while ( v24 )
  {
    CmpLockContextListExclusive(v34, v33, v35, v36);
    v48 = *v25;
    v38 = v48;
    CmpUnlockContextList();
    if ( v38 == v25 )
    {
      v24 = 0;
    }
    else
    {
      ExBlockOnAddressPushLock(&CallbackListDeleteEvent, (_QWORD *)v12 + 8, &v48, 8LL, 0LL);
    }
  }
  if ( _InterlockedExchangeAdd(&CmpCallBackCount, 0xFFFFFFFF) == 1 )
  {
    v39 = RtlpInterlockedFlushSList(&CmpCallbackContextSList);
    while ( v39 )
    {
      v40 = v39;
      v39 = v39->Next;
      ExFreePoolWithTag(v40, 0);
    }
  }
  v41 = (void *)*((_QWORD *)v12 + 7);
  if ( v41 )
  {
    ExFreePoolWithTag(v41, 0);
  }
  ExFreePoolWithTag(v12, 0);
LABEL_14:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v44);
  return v2;
}
