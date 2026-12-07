/*
 * XREFs of IppFindPath
 * Callers:
 *     IpInvalidatePathCachedInformation
 *     IppRedirectPath
 *     IppSendDatagramsCommon
 *     IppSendError
 *     Ipv4GetAllPathParameters
 *     Ipv4pUpdatePathMtu
 *     Ipv6GetAllPathParameters
 *     Ipv6pUpdatePathMtu
 * Callees:
 *     _IppReferencePath
 *     memcmp
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppFindPath(
        __int64 a1,
        unsigned int *a2,
        const void *a3,
        unsigned int a4,
        _LIST_ENTRY *a5,
        _LIST_ENTRY *a6)
{
  unsigned int v10; // r12d
  volatile signed __int32 *v11; // rdi
  __int64 v12; // rax
  size_t v13; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  int v15; // r12d
  unsigned int v16; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rdi
  int v18; // r8d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rsi
  _LIST_ENTRY *Flink; // rcx
  int v21; // r9d
  _LIST_ENTRY *Blink; // rdx
  char Signature; // al
  int v24; // eax
  bool v25; // zf
  bool v26; // zf
  unsigned int LockArray_high; // [rsp+20h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-50h] BYREF
  KIRQL v30; // [rsp+80h] [rbp+8h]
  unsigned int v31; // [rsp+88h] [rbp+10h]

  v10 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          (__int64)a3,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL)) | 0x80000000;
  v31 = v10;
  v30 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = (volatile signed __int32 *)(((unsigned __int64)(LockArray_high & *(_DWORD *)(a1 + 840)) << 6) + a1 + 896);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v11);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 832)) )
  {
    _InterlockedDecrement(v11);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 832), &LockHandle);
    _InterlockedIncrement(v11);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v12 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v13 = *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 6LL);
  NextEntryHashTable = RtlLookupEntryHashTable(
                         (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176),
                         v10,
                         (PRTL_DYNAMIC_HASH_TABLE_CONTEXT)&LockHandle);
  v15 = a4 & 0xFFFFFFF;
  v16 = a4 >> 28;
  while ( 1 )
  {
    v17 = NextEntryHashTable;
    if ( !NextEntryHashTable )
    {
      break;
    }
    if ( memcmp((const void *)NextEntryHashTable[-2].Signature, a3, v13) )
    {
      goto LABEL_24;
    }
    v18 = *(_DWORD *)(a1 + 20);
    v19 = v17 - 2;
    Flink = v17[-2].Linkage.Flink;
    v21 = (int)v17[-1].Linkage.Flink;
    Blink = Flink->Blink;
    if ( (v17[-1].Signature & 0x100) != 0 )
    {
      goto LABEL_24;
    }
    if ( a6 )
    {
      v26 = a6 == Flink;
      goto LABEL_18;
    }
    Signature = v17[-1].Signature;
    if ( (Signature & 1) != 0 && v18 == v21 )
    {
      goto LABEL_24;
    }
    if ( a5 )
    {
      v25 = a5 == Blink;
    }
    else
    {
      if ( (Signature & 2) != 0 && v18 == v21 )
      {
        goto LABEL_24;
      }
      if ( !v15 )
      {
        if ( (Signature & 4) != 0 && v18 == v21 )
        {
          goto LABEL_24;
        }
        goto LABEL_17;
      }
      if ( v16 <= 1 )
      {
        v24 = (int)Blink->Blink;
      }
      else if ( v16 >= 0xE )
      {
        v24 = (int)Blink->Flink->Flink;
      }
      else
      {
        v24 = *((_DWORD *)&Blink[48].Flink + v16) & 0xFFFFFFF;
      }
      v25 = v15 == v24;
    }
    if ( !v25 )
    {
      goto LABEL_24;
    }
LABEL_17:
    v26 = ((__int64)Flink[3].Blink & 1) == 0;
LABEL_18:
    if ( v26 && v18 == v21 )
    {
      IppReferencePath((__int64)&v17[-2]);
      goto LABEL_21;
    }
LABEL_24:
    NextEntryHashTable = RtlGetNextEntryHashTable(
                           (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176),
                           (PRTL_DYNAMIC_HASH_TABLE_CONTEXT)&LockHandle);
  }
  v19 = 0LL;
LABEL_21:
  _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)(LockArray_high & *(_DWORD *)(a1 + 840)) << 6)
                                                  + a1
                                                  + 896));
  KeLowerIrql(v30);
  if ( a2 )
  {
    *a2 = v31;
  }
  return v19;
}
