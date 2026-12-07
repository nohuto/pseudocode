/*
 * XREFs of LdrpUnloadNode
 * Callers:
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpUnloadNode
 *     LdrUnloadDll
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AVrfDllUnloadNotification
 *     LdrpDecrementNodeLoadCountLockHeld
 *     LdrpDereferenceModule
 *     LdrpLogInternal
 *     LdrpProcessDetachNode
 *     LdrpRemoveDataTableEntry
 *     LdrpSendDllNotifications
 *     LdrpUnloadNode
 *     LdrpUnmapModule
 *     LdrUnloadAlternateResourceModuleEx
 *     RtlAcquireSRWLockExclusive
 *     RtlEnterCriticalSection
 *     RtlFreeHeap_0
 *     RtlLeaveCriticalSection
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 *     SbUpdateSwitchContextBasedOnDll
 */

int __fastcall LdrpUnloadNode(__int64 a1)
{
  struct _PEB *v1; // r14
  _QWORD *v3; // rax
  void (__fastcall *v4)(_QWORD *); // rsi
  _QWORD *i; // rdi
  _QWORD **v6; // rcx
  _QWORD *v7; // rdi
  __int64 v8; // rsi
  _QWORD *v9; // rcx
  _QWORD *j; // rdx
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  _QWORD *v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v17; // [rsp+50h] [rbp+8h] BYREF

  v1 = NtCurrentPeb();
  LODWORD(v3) = *(_DWORD *)(a1 + 56);
  v17 = 0;
  if ( (_DWORD)v3 != 7 )
  {
    if ( (_DWORD)v3 != -4 && (_DWORD)v3 != 9 )
    {
      goto LABEL_7;
    }
    *(_DWORD *)(a1 + 56) = -1;
    LdrpProcessDetachNode((_QWORD **)a1);
  }
  v4 = 0LL;
  if ( g_ShimsEnabled )
  {
    v4 = (void (__fastcall *)(_QWORD *))(__ROR8__(g_pfnSE_LdrEntryRemoved, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie);
  }
  RtlEnterCriticalSection(&LdrpDllNotificationLock);
  for ( i = *(_QWORD **)a1; i != (_QWORD *)a1; i = (_QWORD *)*i )
  {
    if ( (*(_DWORD *)(i - 7) & 8) != 0 )
    {
      LdrpSendDllNotifications((__int64)(i - 20), 2u);
      if ( v4 )
      {
        v4(i - 20);
      }
      SbUpdateSwitchContextBasedOnDll((__int64)(i - 20), v15, 1LL);
      if ( (v1->NtGlobalFlag & 0x100) != 0 )
      {
        AVrfDllUnloadNotification((__int64)(i - 20));
      }
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrsnap.c",
      4123LL,
      "LdrpUnloadNode",
      2,
      "Unmapping DLL \"%wZ\"\n",
      i - 11);
    LdrUnloadAlternateResourceModuleEx((PVOID)*(i - 14), 0);
  }
  LODWORD(v3) = RtlLeaveCriticalSection(&LdrpDllNotificationLock);
LABEL_7:
  while ( 1 )
  {
    v6 = *(_QWORD ***)(a1 + 40);
    if ( !v6 )
    {
      break;
    }
    v7 = *v6;
    if ( *v6 == v6 )
    {
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    else
    {
      v3 = (_QWORD *)*v7;
      *v6 = (_QWORD *)*v7;
    }
    if ( !v7 )
    {
      break;
    }
    RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
    v8 = v7[1];
    v9 = v7 + 2;
    for ( j = *(_QWORD **)(v8 + 48); (_QWORD *)*j != v9; j = (_QWORD *)*j )
    {
      ;
    }
    *j = *v9;
    if ( *(_QWORD **)(v8 + 48) == v9 )
    {
      v11 = 0LL;
      if ( j != v9 )
      {
        v11 = j;
      }
      *(_QWORD *)(v8 + 48) = v11;
    }
    LdrpDecrementNodeLoadCountLockHeld(v8, 0, &v17);
    RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
    if ( v17 )
    {
      LdrpUnloadNode(v8);
    }
    LODWORD(v3) = RtlFreeHeap_0(LdrpHeap, 0, v7);
  }
  *(_DWORD *)(a1 + 56) = -2;
  v12 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 != a1 )
  {
    do
    {
      v13 = (_QWORD *)*v12;
      *((_DWORD *)v12 - 14) |= 2u;
      RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
      LdrpRemoveDataTableEntry(v12 - 20);
      if ( (*((_DWORD *)v12 - 14) & 0x80u) != 0 )
      {
        RtlRbRemoveNode(&LdrpMappingInfoIndex, (PRTL_BALANCED_NODE)(v12 + 8));
        RtlRbRemoveNode(&LdrpModuleBaseAddressIndex, (PRTL_BALANCED_NODE)(v12 + 5));
        *((_DWORD *)v12 - 24) = 0;
      }
      RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
      if ( LdrpIsSecureProcess )
      {
        LdrpUnmapModule((__int64)(v12 - 20), v14);
      }
      LODWORD(v3) = LdrpDereferenceModule((char *)v12 - 160);
      v12 = v13;
    }
    while ( v13 != (_QWORD *)a1 );
  }
  return (int)v3;
}
