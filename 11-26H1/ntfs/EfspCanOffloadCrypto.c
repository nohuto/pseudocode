/*
 * XREFs of EfspCanOffloadCrypto @ 0x140033570
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x140056B70 (EfsGenerateEncryptionContext.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1401F1874 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsFileControl @ 0x140242460 (EfsFileControl.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1400367BC (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtOfsSetForCryptoOffloadPresenceState @ 0x1401159C4 (NtOfsSetForCryptoOffloadPresenceState.c)
 *     NtOfsCheckForCryptoOffloadPresenceState @ 0x140252DF4 (NtOfsCheckForCryptoOffloadPresenceState.c)
 */

__int64 __fastcall EfspCanOffloadCrypto(PDEVICE_OBJECT DeviceObject, int a2, __int64 a3, _BYTE *a4)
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
  __int64 v16; // rax
  NTSTATUS v17; // [rsp+50h] [rbp-69h] BYREF
  PVOID P; // [rsp+58h] [rbp-61h]
  int v19; // [rsp+60h] [rbp-59h]
  _BYTE *v20; // [rsp+68h] [rbp-51h]
  struct _KEVENT Event; // [rsp+70h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-31h] BYREF
  _BYTE v23[32]; // [rsp+A0h] [rbp-19h] BYREF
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
    return (unsigned int)-1073741811;
  *a4 = 0;
  if ( !a3 )
    return (unsigned int)-1073741811;
  if ( !(unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 0LL, 2LL) )
  {
    if ( !(unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 0LL, 0LL) )
      goto LABEL_5;
    P = (PVOID)ExAllocatePool2(64LL, 536LL, 1836279365LL);
    if ( !P )
      return (unsigned int)-1073741670;
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v13 = IoBuildDeviceIoControlRequest(0x455610D4u, DeviceObject, 0LL, 0, P, 0x218u, 0, &Event, &IoStatusBlock);
    if ( v13 )
    {
      Status = IofCallDriver(DeviceObject, v13);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status == -1073741808 || Status == -1073741637 || Status == -1073741822 )
      {
        NtOfsSetForCryptoOffloadPresenceState(a3, 0LL, 2LL);
        if ( (unsigned int)dword_140096288 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140096288, 0x200000000000LL) )
        {
          tlgCreate1Sz_wchar_t(v24, L"BitLocker is not present");
          v17 = Status;
          v25 = &v17;
          v26 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(&dword_140096288, &unk_14007513A, 0LL, 0LL, 4, v23);
        }
        Status = 0;
      }
      else if ( Status >= 0 )
      {
        NtOfsSetForCryptoOffloadPresenceState(a3, 0LL, 1LL);
        if ( (unsigned int)dword_140096288 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140096288, 0x200000000000LL) )
        {
          tlgCreate1Sz_wchar_t(v24, L"BitLocker is present");
          v17 = Status;
          v25 = &v17;
          v26 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(&dword_140096288, &unk_1400750F5, 0LL, 0LL, 4, v23);
        }
LABEL_5:
        if ( (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 1LL, 1LL)
          || (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 1LL, 3LL) )
        {
          goto LABEL_12;
        }
        if ( (unsigned __int8)NtOfsCheckForCryptoOffloadPresenceState(a3, 1LL, 0LL) )
        {
          Pool2 = (_IO_STATUS_BLOCK *)ExAllocatePool2(64LL, 16LL, 1836279365LL);
          v6 = Pool2;
          if ( !Pool2
            || (v14 = IoBuildDeviceIoControlRequest(0x455610E3u, DeviceObject, 0LL, 0, 0LL, 0, 0, 0LL, Pool2)) == 0LL
            || (v15 = (_QWORD *)ExAllocatePool2(64LL, 16LL, 1836279365LL)) == 0LL )
          {
            Status = -1073741670;
            goto LABEL_12;
          }
          ObfReferenceObject(DeviceObject);
          *v15 = a3;
          v15[1] = DeviceObject;
          v16 = *((_QWORD *)v14 + 23);
          v6 = 0LL;
          *(_QWORD *)(v16 - 16) = &EfspCryptoCheckForVetoCompletionRoutine;
          *(_QWORD *)(v16 - 8) = v15;
          *(_BYTE *)(v16 - 69) = -32;
          Status = IofCallDriver(DeviceObject, v14);
          if ( Status == 259 )
          {
            NtOfsSetForCryptoOffloadPresenceState(a3, 1LL, 3LL);
            goto LABEL_12;
          }
          if ( Status != -1073741808 && Status != -1073741637 && Status != -1073741822 )
          {
            if ( Status >= 0 )
            {
              NtOfsSetForCryptoOffloadPresenceState(a3, 1LL, 1LL);
              if ( (unsigned int)dword_140096288 > 5
                && (unsigned __int8)tlgKeywordOn(&dword_140096288, 0x200000000000LL) )
              {
                tlgCreate1Sz_wchar_t(v24, L"Crypto offload vetoed");
                v17 = Status;
                v25 = &v17;
                v26 = 4LL;
                tlgWriteTransfer_EtwWriteTransfer(&dword_140096288, &unk_1400750B4, 0LL, 0LL, 4, v23);
              }
              Status = 0;
            }
            goto LABEL_12;
          }
          NtOfsSetForCryptoOffloadPresenceState(a3, 1LL, 2LL);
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
          goto LABEL_13;
        goto LABEL_19;
      }
    }
    else
    {
      Status = -1073741670;
    }
    v10 = P;
LABEL_19:
    ExFreePoolWithTag(v10, 0x6D736645u);
LABEL_13:
    if ( v6 )
      ExFreePoolWithTag(v6, 0x6D736645u);
  }
  return (unsigned int)Status;
}
