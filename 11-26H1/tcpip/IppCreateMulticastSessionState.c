/*
 * XREFs of IppCreateMulticastSessionState @ 0x14002058C
 * Callers:
 *     IppProcessJoinRequest @ 0x14001F9AC (IppProcessJoinRequest.c)
 *     IppProcessSetMulticastFilter @ 0x140139E3C (IppProcessSetMulticastFilter.c)
 *     IppProcessAddSource @ 0x14018D95C (IppProcessAddSource.c)
 * Callees:
 *     IppCreateMulticastSessionStateComplete @ 0x14001FD9C (IppCreateMulticastSessionStateComplete.c)
 *     IppFindInterfaceByIndex @ 0x140020900 (IppFindInterfaceByIndex.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1400209F4 (IppAddSourcesToMulticastSessionState.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140020A8C (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppDestroyMulticastSessionState @ 0x1400219C8 (IppDestroyMulticastSessionState.c)
 *     IppMulticastTraceError @ 0x140021A28 (IppMulticastTraceError.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppCreateMulticastSessionState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // r15
  __int64 InterfaceByIndex; // rbx
  _QWORD *v15; // rsi
  __int64 v16; // r8
  __int64 Pool2; // rax
  _QWORD *v18; // r14
  int v19; // eax
  int LocalMulticastAddressUnderLock; // edi
  __int64 result; // rax
  size_t Size; // [rsp+20h] [rbp-D9h]
  __int128 v23; // [rsp+30h] [rbp-C9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-B9h] BYREF
  _QWORD v25[26]; // [rsp+60h] [rbp-99h] BYREF
  unsigned __int16 v26; // [rsp+140h] [rbp+47h]

  v10 = *(_QWORD *)(a3 + 40);
  v26 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  v23 = 0LL;
  if ( a5 )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(a3, a5);
    if ( !InterfaceByIndex )
    {
      IppMulticastTraceError(3, v10, 0, (_DWORD)a4, a5, -1073741503);
      return 3221225793LL;
    }
LABEL_3:
    v23 = 1uLL;
    v15 = (_QWORD *)ExAllocatePool3(64LL, 24LL, 1735290953LL, &v23, 1);
    if ( v15 )
    {
      Pool2 = ExAllocatePool2(64LL, 64LL, 1936937033LL);
      v18 = (_QWORD *)Pool2;
      if ( Pool2 )
      {
        *(_QWORD *)(Pool2 + 16) = a2;
        *(_DWORD *)(Pool2 + 24) = a6;
        *(_QWORD *)(Pool2 + 40) = Pool2 + 32;
        *(_QWORD *)(Pool2 + 32) = Pool2 + 32;
        LODWORD(Size) = v26;
        v19 = IppAddSourcesToMulticastSessionState(v10, Pool2, a7, a8, Size);
        LocalMulticastAddressUnderLock = v19;
        if ( v19 >= 0 )
        {
          v15[1] = a9;
          v15[2] = a10;
          *(_QWORD *)&LockHandle.OldIrql = 0LL;
          *v15 = v18;
          LockHandle.LockQueue = 0LL;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(InterfaceByIndex + 376), &LockHandle);
          while ( *(_DWORD *)(InterfaceByIndex + 384) )
            ;
          LocalMulticastAddressUnderLock = IppFindOrCreateLocalMulticastAddressUnderLock(a4);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          IppDereferenceInterface((PVOID)InterfaceByIndex);
          if ( LocalMulticastAddressUnderLock != 259 )
          {
            if ( LocalMulticastAddressUnderLock < 0 )
            {
              IppMulticastTraceError(6, v10, InterfaceByIndex, (_DWORD)a4, 0, LocalMulticastAddressUnderLock);
              IppDestroyMulticastSessionState(v18);
            }
            else
            {
              LocalMulticastAddressUnderLock = IppCreateMulticastSessionStateComplete(
                                                 0LL,
                                                 v18,
                                                 LocalMulticastAddressUnderLock);
            }
            ExFreePoolWithTag(v15, 0);
          }
          return (unsigned int)LocalMulticastAddressUnderLock;
        }
        IppMulticastTraceError(5, v10, InterfaceByIndex, (_DWORD)a4, a7, v19);
        ExFreePoolWithTag(v15, 0);
        IppDestroyMulticastSessionState(v18);
LABEL_17:
        IppDereferenceInterface((PVOID)InterfaceByIndex);
        return (unsigned int)LocalMulticastAddressUnderLock;
      }
      ExFreePoolWithTag(v15, 0);
    }
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v16,
        L"multicast session state (IPNG)");
    LocalMulticastAddressUnderLock = -1073741670;
    goto LABEL_17;
  }
  memset(v25, 0, 0xA0uLL);
  v25[0] = a3;
  v25[8] = a4;
  result = IppJoinPath(v10, v25);
  if ( (int)result >= 0 )
  {
    InterfaceByIndex = *(_QWORD *)(*(_QWORD *)v25[15] + 8LL);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(InterfaceByIndex + 152)) <= 1 )
      __fastfail(0xEu);
    IppDereferencePath(v25[15]);
    goto LABEL_3;
  }
  return result;
}
