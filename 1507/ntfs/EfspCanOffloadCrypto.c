/*
 * XREFs of EfspCanOffloadCrypto @ 0x1C004B658
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C004AB60 (EfsGenerateEncryptionContext.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C01E71BC (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1C001AF64 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 */

__int64 __fastcall EfspCanOffloadCrypto(PDEVICE_OBJECT DeviceObject, int a2, _BYTE *a3)
{
  int v6; // ebx
  unsigned __int32 Status; // edi
  _IRP *v8; // rax
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  _DWORD *i; // rcx
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  unsigned __int32 v15; // [rsp+50h] [rbp-B0h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-A8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v18[32]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v19[16]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int32 *v20; // [rsp+B0h] [rbp-50h]
  __int64 v21; // [rsp+B8h] [rbp-48h]
  _BYTE OutputBuffer[544]; // [rsp+C0h] [rbp-40h] BYREF

  v6 = 0;
  memset(OutputBuffer, 0, 536);
  Status = 0;
  if ( !a3 )
    return (unsigned __int32)-1073741811;
  *a3 = 0;
  if ( (_DWORD)qword_1C0075714 == 2 )
    return Status;
  if ( !(_DWORD)qword_1C0075714 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v8 = IoBuildDeviceIoControlRequest(
           0x455610D4u,
           DeviceObject,
           0LL,
           0,
           OutputBuffer,
           0x218u,
           0,
           &Event,
           &IoStatusBlock);
    if ( !v8 )
      return (unsigned __int32)-1073741670;
    Status = IofCallDriver(DeviceObject, v8);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status == -1073741808 || Status == -1073741637 )
    {
      LODWORD(qword_1C0075714) = 2;
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        v15 = Status;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, L"BitLocker is not present");
        v21 = 4LL;
        v20 = &v15;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C0051C60, v12, v13, 4u, (EVENT_DATA_DESCRIPTOR *)v18);
      }
      return 0;
    }
    if ( (Status & 0x80000000) != 0 )
      return Status;
    LODWORD(qword_1C0075714) = 1;
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v15 = Status;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, L"BitLocker is present");
      v21 = 4LL;
      v20 = &v15;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C0051C1B, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)v18);
    }
  }
  for ( i = &SupportedAlgIds; *i != a2; ++i )
  {
    if ( (unsigned __int64)++v6 >= 2 )
      return Status;
  }
  *a3 = 1;
  return Status;
}
