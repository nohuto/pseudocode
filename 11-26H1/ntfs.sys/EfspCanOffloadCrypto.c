/*
 * XREFs of EfspCanOffloadCrypto
 * Callers:
 *     EfsFileControl
 *     EfsGenerateEncryptionContext
 *     EfspPostCreatePrepareAndSendFsctl
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     NtOfsCheckForCryptoOffloadPresenceState
 *     NtOfsSetForCryptoOffloadPresenceState
 */

__int64 __fastcall EfspCanOffloadCrypto(PDEVICE_OBJECT DeviceObject, int a2, int *a3, _BYTE *a4)
{
  NTSTATUS Status; // ebx
  _IO_STATUS_BLOCK *v6; // r14
  _DWORD *v8; // rcx
  unsigned int v9; // eax
  PVOID v10; // rcx
  _IO_STATUS_BLOCK *Pool2; // rax
  _IRP *v13; // rax
  PIRP v14; // rbx
  _QWORD *v15; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS v17; // [rsp+50h] [rbp-69h] BYREF
  PVOID P; // [rsp+58h] [rbp-61h]
  int v19; // [rsp+60h] [rbp-59h]
  _BYTE *v20; // [rsp+68h] [rbp-51h]
  _KEVENT Event; // [rsp+70h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR v23[2]; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v24[16]; // [rsp+C0h] [rbp+7h] BYREF
  NTSTATUS *v25; // [rsp+D0h] [rbp+17h]
  __int64 v26; // [rsp+D8h] [rbp+1Fh]

  v20 = a4;
  v19 = a2;
  Status = 0;
  v6 = 0LL;
  P = 0LL;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  *a4 = 0;
  if ( !a3 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !NtOfsCheckForCryptoOffloadPresenceState(a3, 0, 2) )
  {
    if ( !NtOfsCheckForCryptoOffloadPresenceState(a3, 0, 0) )
    {
      goto LABEL_5;
    }
    P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x218uLL, 'msfE');
    if ( !P )
    {
      return (unsigned int)-1073741670;
    }
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v13 = IoBuildDeviceIoControlRequest(0x455610D4u, DeviceObject, 0LL, 0, P, 0x218u, 0, &Event, &IoStatusBlock);
    if ( v13 )
    {
      Status = IofCallDriver(DeviceObject, v13);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status == STATUS_INVALID_DEVICE_REQUEST || Status == STATUS_NOT_SUPPORTED || Status == STATUS_NOT_IMPLEMENTED )
      {
        NtOfsSetForCryptoOffloadPresenceState((unsigned int *)a3, 0, 2);
        if ( (unsigned int)dword_140096288 > 5 && tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
        {
          tlgCreate1Sz_wchar_t((__int64)v24, L"BitLocker is not present");
          v17 = Status;
          v25 = &v17;
          v26 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, byte_14007513A, 0LL, 0LL, 4u, v23);
        }
        Status = 0;
      }
      else if ( Status >= 0 )
      {
        NtOfsSetForCryptoOffloadPresenceState((unsigned int *)a3, 0, 1);
        if ( (unsigned int)dword_140096288 > 5 && tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
        {
          tlgCreate1Sz_wchar_t((__int64)v24, L"BitLocker is present");
          v17 = Status;
          v25 = &v17;
          v26 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, byte_1400750F5, 0LL, 0LL, 4u, v23);
        }
LABEL_5:
        if ( NtOfsCheckForCryptoOffloadPresenceState(a3, 1, 1) || NtOfsCheckForCryptoOffloadPresenceState(a3, 1, 3) )
        {
          goto LABEL_12;
        }
        if ( NtOfsCheckForCryptoOffloadPresenceState(a3, 1, 0) )
        {
          Pool2 = (_IO_STATUS_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'msfE');
          v6 = Pool2;
          if ( !Pool2
            || (v14 = IoBuildDeviceIoControlRequest(0x455610E3u, DeviceObject, 0LL, 0, 0LL, 0, 0, 0LL, Pool2)) == 0LL
            || (v15 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'msfE')) == 0LL )
          {
            Status = STATUS_INSUFFICIENT_RESOURCES;
            goto LABEL_12;
          }
          ObfReferenceObject(DeviceObject);
          *v15 = a3;
          v15[1] = DeviceObject;
          CurrentStackLocation = v14->Tail.Overlay.CurrentStackLocation;
          v6 = 0LL;
          CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&EfspCryptoCheckForVetoCompletionRoutine;
          CurrentStackLocation[-1].Context = v15;
          CurrentStackLocation[-1].Control = -32;
          Status = IofCallDriver(DeviceObject, v14);
          if ( Status == STATUS_PENDING )
          {
            NtOfsSetForCryptoOffloadPresenceState((unsigned int *)a3, 1, 3);
            goto LABEL_12;
          }
          if ( Status != STATUS_INVALID_DEVICE_REQUEST
            && Status != STATUS_NOT_SUPPORTED
            && Status != STATUS_NOT_IMPLEMENTED )
          {
            if ( Status >= 0 )
            {
              NtOfsSetForCryptoOffloadPresenceState((unsigned int *)a3, 1, 1);
              if ( (unsigned int)dword_140096288 > 5 && tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
              {
                tlgCreate1Sz_wchar_t((__int64)v24, L"Crypto offload vetoed");
                v17 = Status;
                v25 = &v17;
                v26 = 4LL;
                tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, byte_1400750B4, 0LL, 0LL, 4u, v23);
              }
              Status = 0;
            }
            goto LABEL_12;
          }
          NtOfsSetForCryptoOffloadPresenceState((unsigned int *)a3, 1, 2);
          Status = 0;
        }
        v8 = &SupportedAlgIds;
        v9 = 0;
        v6 = 0LL;
        while ( v9 < 4 )
        {
          if ( *v8 == v19 )
          {
            *v20 = 1;
            break;
          }
          ++v9;
          ++v8;
        }
LABEL_12:
        v10 = P;
        if ( !P )
        {
          goto LABEL_13;
        }
        goto LABEL_19;
      }
    }
    else
    {
      Status = STATUS_INSUFFICIENT_RESOURCES;
    }
    v10 = P;
LABEL_19:
    ExFreePoolWithTag(v10, 'msfE');
LABEL_13:
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'msfE');
    }
  }
  return (unsigned int)Status;
}
