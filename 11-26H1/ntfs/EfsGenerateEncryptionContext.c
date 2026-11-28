/*
 * XREFs of EfsGenerateEncryptionContext @ 0x140056B70
 * Callers:
 *     <none>
 * Callees:
 *     EfspCanOffloadCrypto @ 0x140033570 (EfspCanOffloadCrypto.c)
 *     EfspDevCryptoSetup @ 0x140033770 (EfspDevCryptoSetup.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1401F031C (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     AllocateAndSetContextDataBlock @ 0x1401F0410 (AllocateAndSetContextDataBlock.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 *     GetKeyBlobBufferEx @ 0x1401F4098 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1401F44CC (SetKeyTable.c)
 *     FreeContextDataBlock @ 0x1402390A0 (FreeContextDataBlock.c)
 */

__int64 __fastcall EfsGenerateEncryptionContext(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        _DEVICE_OBJECT *a3,
        __int64 a4,
        _DWORD *a5,
        __int64 *a6)
{
  bool v8; // r15
  void *v9; // r14
  __int64 Pool2; // rax
  _OWORD *v11; // rdi
  int Status; // ebx
  __int64 v14; // rdx
  __int64 KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST *v16; // r13
  _DEVICE_OBJECT *v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r12
  bool v21; // zf
  char v22; // r13
  __int64 v23; // rax
  PIRP v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  bool v27[3]; // [rsp+51h] [rbp-97h] BYREF
  NTSTATUS v28; // [rsp+54h] [rbp-94h]
  __int64 v29; // [rsp+58h] [rbp-90h]
  __int64 v30; // [rsp+60h] [rbp-88h]
  __int64 v31; // [rsp+68h] [rbp-80h]
  struct _KEVENT Event; // [rsp+70h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK v33; // [rsp+88h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-50h] BYREF

  v29 = 0LL;
  v8 = 0;
  v27[0] = 0;
  memset(&Event, 0, sizeof(Event));
  v33 = 0LL;
  v9 = 0LL;
  v30 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 88LL, 1265854021LL);
  v11 = (_OWORD *)Pool2;
  v31 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  IoStatusBlock = 0LL;
  Status = ZwDeviceIoControlFile(
             FileHandle,
             0LL,
             0LL,
             0LL,
             &IoStatusBlock,
             0x39001Eu,
             (PVOID)(Pool2 + 56),
             0x20u,
             (PVOID)(Pool2 + 56),
             0x20u);
  v28 = Status;
  if ( Status >= 0 )
  {
    *v11 = 0LL;
    v11[1] = 0LL;
    v11[2] = 0LL;
    *((_QWORD *)v11 + 6) = 0LL;
    *((_DWORD *)v11 + 1) = 26128;
    *(_DWORD *)v11 = 32;
    if ( a3 )
    {
      EfspCanOffloadCrypto(a3, 26128, a4, v27);
      v8 = v27[0];
      if ( v27[0] )
        v8 = (unsigned __int8)EfspIsCryptoOffloadTurnedOffByOverride() != 1;
    }
    if ( v8 )
    {
      *((_DWORD *)v11 + 2) = 1;
      v14 = 1LL;
    }
    else
    {
      *((_DWORD *)v11 + 2) = 0;
      v14 = 0LL;
    }
    KeyBlobBuffer = GetKeyBlobBufferEx(*((unsigned int *)v11 + 1), v14);
    v16 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    if ( KeyBlobBuffer )
    {
      if ( !(unsigned __int8)SetKeyTable(KeyBlobBuffer, a5, v11) )
      {
        ExFreeToNPagedLookasideList(v16[9], v16);
        Status = -1073741790;
        v28 = -1073741790;
        EfspTraceLogAssert(v19, 5LL, 2844LL, 3221225506LL);
        goto LABEL_14;
      }
      if ( *a5 )
        EfspTraceLogAssert(v18, 5LL, 2852LL, 3221225473LL);
      *a5 = 0;
      v20 = AllocateAndSetContextDataBlock(v16);
      v29 = v20;
      if ( v20 )
      {
        *a6 = v20;
        v29 = 0LL;
        v21 = v8;
        v17 = a3;
        if ( v21 )
        {
          Status = EfspDevCryptoSetup(a3, 0);
          v28 = Status;
          if ( Status >= 0 )
          {
            v22 = 1;
            v23 = ExAllocatePool2(256LL, 32LL, 1836279365LL);
            v9 = (void *)v23;
            v30 = v23;
            if ( !v23 )
              goto LABEL_23;
            *(_OWORD *)v23 = 0LL;
            *(_OWORD *)(v23 + 16) = 0LL;
            *(_WORD *)(v23 + 4) = 21327;
            *(_BYTE *)(v23 + 6) = 1;
            *(_DWORD *)v23 = 0;
            *(_DWORD *)(v23 + 16) = 0;
            *(_QWORD *)(v23 + 20) = 7LL;
            *(_DWORD *)(v23 + 28) = 0;
            KeInitializeEvent(&Event, SynchronizationEvent, 0);
            v24 = IoBuildDeviceIoControlRequest(0x900DBu, a2, v9, 0x20u, 0LL, 0, 0, &Event, &v33);
            if ( v24 )
            {
              v25 = *((_QWORD *)v24 + 23);
              *(_WORD *)(v25 - 72) = 13;
              *(_QWORD *)(v25 - 24) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 48LL);
              Status = IofCallDriver(a2, v24);
              v28 = Status;
              if ( Status == 259 )
              {
                KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                Status = v33.Status;
                v28 = v33.Status;
              }
              if ( Status >= 0 )
                goto LABEL_31;
              EfspTraceLogAssert(v26, 5LL, 2950LL, (unsigned int)Status);
              Status = -1073741790;
            }
            else
            {
LABEL_23:
              Status = -1073741670;
            }
            v28 = Status;
LABEL_31:
            ExFreePoolWithTag(v11, 0);
            if ( v9 )
              ExFreePoolWithTag(v9, 0);
            if ( Status < 0 && v22 == 1 )
              EfspDevCryptoSetup(v17, 1);
            return (unsigned int)Status;
          }
        }
LABEL_30:
        v22 = 0;
        goto LABEL_31;
      }
    }
    Status = -1073741670;
    v28 = -1073741670;
LABEL_14:
    v17 = a3;
    goto LABEL_30;
  }
  ExFreePoolWithTag(v11, 0);
  return (unsigned int)Status;
}
