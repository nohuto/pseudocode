/*
 * XREFs of IPSecSetOffloadInterfaceParams @ 0x140127884
 * Callers:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x140118E5C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1401A0B20 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1401A0EE0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecDestroyItomIfdb @ 0x14026C7B8 (IPSecDestroyItomIfdb.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV1 @ 0x1401279C4 (IPSecCapabilityHasIPsecOffloadV1.c)
 *     IPSecNoteOptionsOffloadCapableInterfaces @ 0x140127A14 (IPSecNoteOptionsOffloadCapableInterfaces.c)
 *     IPSecNoteOffloadCapableInterfaces @ 0x140127AB8 (IPSecNoteOffloadCapableInterfaces.c)
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x140127BAC (IPSecCapabilityHasIPsecOffloadV2.c)
 *     IPsecItomModifyFlagsAtomic @ 0x140156184 (IPsecItomModifyFlagsAtomic.c)
 *     IPSecStoreNlInterface @ 0x14019D1A8 (IPSecStoreNlInterface.c)
 */

void __fastcall IPSecSetOffloadInterfaceParams(
        __int64 a1,
        int a2,
        _OWORD *a3,
        _OWORD *a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        unsigned __int16 a9,
        __int64 a10)
{
  int v11; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  volatile signed __int32 *v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v11 = gIPSecIfdbEpoch;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a10 + 16), &LockHandle);
  *(_DWORD *)(a10 + 124) = v11;
  *(_DWORD *)(a10 + 128) = a2;
  if ( a8 )
    *(_QWORD *)(a10 + 48) = *(_QWORD *)(a8 + 16);
  IPSecNoteOffloadCapableInterfaces(a10, a3, a4);
  IPSecNoteOptionsOffloadCapableInterfaces(a10, a3, a4);
  if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a3, v14, v15, a10 + 208) )
  {
    _InterlockedOr(v16, 1u);
    *(_DWORD *)(a10 + 80) = 1;
    *(_OWORD *)(a10 + 88) = *a3;
    *(_OWORD *)(a10 + 100) = *(_OWORD *)((char *)a3 + 12);
  }
  else if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(a4) )
  {
    LOBYTE(v17) = 1;
    IPsecItomModifyFlagsAtomic(v18, 1LL, v17);
    *(_DWORD *)(a10 + 80) = 2;
    *(_OWORD *)(a10 + 88) = *a4;
    *(_OWORD *)(a10 + 104) = a4[1];
  }
  else
  {
    IPsecItomModifyFlagsAtomic(v18, 1LL, 0LL);
    *(_OWORD *)(a10 + 88) = 0LL;
    *(_OWORD *)(a10 + 104) = 0LL;
  }
  *(_BYTE *)(a10 + 120) = a5;
  *(_BYTE *)(a10 + 121) = a6;
  if ( a7 )
    IPSecStoreNlInterface(a10, a8, a9);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
