/*
 * XREFs of IPSecSetOffloadInterfaceParams
 * Callers:
 *     IPSecDestroyItomIfdb
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecNlClientTaskOffloadDeleteInterface
 *     IPSecTaskOffloadOffloadCurrentConfigChange
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV1
 *     IPSecCapabilityHasIPsecOffloadV2
 *     IPsecItomModifyFlagsAtomic
 *     IPSecNoteOffloadCapableInterfaces
 *     IPSecNoteOptionsOffloadCapableInterfaces
 *     IPSecStoreNlInterface
 */

void __fastcall IPSecSetOffloadInterfaceParams(
        __int64 a1,
        int a2,
        _OWORD *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        __int16 a9,
        __int64 a10)
{
  int v11; // ebx
  volatile signed __int32 *v14; // r9
  signed __int32 *v15; // r9
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v11 = gIPSecIfdbEpoch;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a10 + 16), &LockHandle);
  *(_DWORD *)(a10 + 124) = v11;
  *(_DWORD *)(a10 + 128) = a2;
  if ( a8 )
  {
    *(_QWORD *)(a10 + 48) = *(_QWORD *)(a8 + 16);
  }
  IPSecNoteOffloadCapableInterfaces(a10, (__int64)a3, a4);
  IPSecNoteOptionsOffloadCapableInterfaces((_DWORD *)a10, (__int64)a3, (_BYTE *)a4);
  if ( IPSecCapabilityHasIPsecOffloadV1((__int64)a3) )
  {
    _InterlockedOr(v14, 1u);
    *(_DWORD *)(a10 + 80) = 1;
    *(_OWORD *)(a10 + 88) = *a3;
    *(_OWORD *)(a10 + 100) = *(_OWORD *)((char *)a3 + 12);
  }
  else if ( IPSecCapabilityHasIPsecOffloadV2(a4) )
  {
    IPsecItomModifyFlagsAtomic(v15, 1, 1);
    *(_DWORD *)(a10 + 80) = 2;
    *(_OWORD *)(a10 + 88) = *(_OWORD *)a4;
    *(_OWORD *)(a10 + 104) = *(_OWORD *)(a4 + 16);
  }
  else
  {
    IPsecItomModifyFlagsAtomic(v15, 1, 0);
    *(_OWORD *)(a10 + 88) = 0LL;
    *(_OWORD *)(a10 + 104) = 0LL;
  }
  *(_BYTE *)(a10 + 120) = a5;
  *(_BYTE *)(a10 + 121) = a6;
  if ( a7 )
  {
    IPSecStoreNlInterface(a10, a8, a9);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
