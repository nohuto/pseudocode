/*
 * XREFs of RemoveNvmeIceInterfaceFromList
 * Callers:
 *     RegisterForNvmeIceInterfaceCallback
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline
 *     FreeNvmeIceEntry
 *     memcmp
 *     RaDuplicateUnicodeString
 *     RaidAcquireAdapterRemoveLock
 *     RaidGetPortData
 *     RaidReleasePortData
 *     StorEtwNVMeICEInterfaceEvent2
 */

__int64 __fastcall RemoveNvmeIceInterfaceFromList(PCUNICODE_STRING SourceString)
{
  unsigned int v1; // r15d
  __int64 v2; // rdi
  __int64 v4; // r8
  __int64 result; // rax
  PVOID *i; // rbx
  char *PortData; // rax
  char *v8; // r13
  _QWORD *v9; // r12
  _QWORD *j; // rsi
  _QWORD *v11; // r14
  _QWORD *k; // rax
  _QWORD *m; // rax
  void *v14; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v15; // rcx
  _QWORD *v16; // rcx
  PVOID *v17; // rax
  _QWORD *v18; // rcx
  PVOID *v19; // rax
  void *Buf2[2]; // [rsp+38h] [rbp-39h] BYREF
  _KLOCK_QUEUE_HANDLE v21; // [rsp+48h] [rbp-29h] BYREF
  _KLOCK_QUEUE_HANDLE v22; // [rsp+60h] [rbp-11h] BYREF
  _KLOCK_QUEUE_HANDLE v23; // [rsp+78h] [rbp+7h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp+1Fh] BYREF

  v1 = 0;
  v2 = 0LL;
  memset(&v22, 0, sizeof(v22));
  memset(&v23, 0, sizeof(v23));
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_OWORD *)Buf2 = 0LL;
  if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
  {
    result = RaDuplicateUnicodeString((PUNICODE_STRING)Buf2, SourceString, v4, 0LL);
    v1 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    KeAcquireInStackQueuedSpinLock(&NvmeIceListSpinLock, &LockHandle);
  }
  for ( i = (PVOID *)NvmeIceList; ; i = (PVOID *)*i )
  {
    if ( i == &NvmeIceList )
    {
      goto LABEL_43;
    }
    if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline() )
    {
      break;
    }
    if ( RtlEqualUnicodeString((PCUNICODE_STRING)(i + 3), SourceString, 1u) )
    {
      goto LABEL_9;
    }
LABEL_13:
    ;
  }
  if ( *((_WORD *)i + 12) != LOWORD(Buf2[0]) || memcmp(i[4], Buf2[1], LOWORD(Buf2[0])) )
  {
    goto LABEL_13;
  }
LABEL_9:
  PortData = RaidGetPortData();
  v8 = PortData;
  if ( PortData )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)PortData + 3, &v23);
    v9 = v8 + 8;
    for ( j = (_QWORD *)*((_QWORD *)v8 + 1); j != v9; j = (_QWORD *)*j )
    {
      KeAcquireInStackQueuedSpinLock(j + 7, &v22);
      v11 = (_QWORD *)j[4];
      if ( v11 != j + 4 )
      {
        do
        {
          v2 = (__int64)(v11 - 8);
          if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
          {
            memset(&v21, 0, sizeof(v21));
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 136), &v21);
            for ( k = *(_QWORD **)(v2 + 144); k != (_QWORD *)(v2 + 144); k = (_QWORD *)*k )
            {
              k[443] = 0LL;
            }
            if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline() )
            {
              *(_BYTE *)(v2 + 112) &= ~0x10u;
            }
            KeReleaseInStackQueuedSpinLock(&v21);
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 216), &v21);
            for ( m = *(_QWORD **)(v2 + 224); m != (_QWORD *)(v2 + 224); m = (_QWORD *)*m )
            {
              m[443] = 0LL;
            }
            KeReleaseInStackQueuedSpinLock(&v21);
          }
          if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline()
            && *(PVOID **)(v2 + 6256) == i
            && (int)RaidAcquireAdapterRemoveLock((__int64)(v11 - 8)) >= 0 )
          {
            v14 = *(void **)(v2 + 5688);
            *(_BYTE *)(v2 + 112) &= ~0x10u;
            *(_QWORD *)(v2 + 6256) = 0LL;
            ExFreePoolWithTag(v14, 'rCaR');
            v15 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(v2 + 336);
            *(_QWORD *)(v2 + 5688) = 0LL;
            ExReleaseRundownProtectionCacheAware(v15);
          }
          v11 = (_QWORD *)*v11;
        }
        while ( v11 != j + 4 );
        v9 = v8 + 8;
      }
      KeReleaseInStackQueuedSpinLock(&v22);
    }
    KeReleaseInStackQueuedSpinLock(&v23);
    RaidReleasePortData(v8);
    if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
    {
      FreeNvmeIceEntry(i);
      v18 = *i;
      if ( *((PVOID **)*i + 1) == i )
      {
        v19 = (PVOID *)i[1];
        if ( *v19 == i )
        {
          *v19 = v18;
          v18[1] = v19;
          goto LABEL_41;
        }
      }
      goto LABEL_49;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)i + 4, 0xFFFFFFFF) == 1 )
    {
      v16 = *i;
      if ( *((PVOID **)*i + 1) == i )
      {
        v17 = (PVOID *)i[1];
        if ( *v17 == i )
        {
          *v17 = v16;
          v16[1] = v17;
          FreeNvmeIceEntry(i);
          goto LABEL_41;
        }
      }
LABEL_49:
      __fastfail(3u);
    }
LABEL_41:
    if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
    {
      StorEtwNVMeICEInterfaceEvent2(v2, (const wchar_t *)Buf2[1], v1, L"NVMe ICE interface is removed", 4);
    }
  }
LABEL_43:
  if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
  {
    ExFreePoolWithTag(Buf2[1], 'SDaR');
  }
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v1;
}
