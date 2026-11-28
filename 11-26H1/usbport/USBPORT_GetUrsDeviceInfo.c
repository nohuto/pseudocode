/*
 * XREFs of USBPORT_GetUrsDeviceInfo @ 0x18002B0C8
 * Callers:
 *     USBPORT_StartDevice @ 0x18002BD9C (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 */

__int64 __fastcall USBPORT_GetUrsDeviceInfo(__int64 a1)
{
  ULONG_PTR v1; // rdi
  NTSTATUS Status; // ebx
  ULONG OutputBufferLength; // r14d
  unsigned int i; // r15d
  ULONG *OutputBuffer; // rsi
  _IRP *v7; // rax
  __int64 v8; // rdx
  signed __int32 v9; // eax
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  signed __int32 v20; // eax
  unsigned int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  signed __int32 v25; // eax
  unsigned int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // rdx
  unsigned int v29; // eax
  void **v30; // r14
  __int64 Pool2; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  unsigned __int32 v35; // edx
  void *v36; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  IoStatusBlock = 0LL;
  memset(&Event, 0, sizeof(Event));
  Status = 0;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  OutputBufferLength = 336;
  for ( i = 0; ; ++i )
  {
    OutputBuffer = 0LL;
    if ( i >= 2 )
      break;
    if ( !OutputBufferLength || (OutputBuffer = (ULONG *)ExAllocatePool2(64LL, OutputBufferLength, 1885500277LL)) == 0LL )
    {
      v16 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v16 + 40) )
      {
        v17 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32);
        v18 = *(_QWORD *)(v16 + 40);
        v17 *= 32LL;
        *(_DWORD *)(v17 + v18) = 827544149;
        *(_QWORD *)(v17 + v18 + 8) = a1;
        *(_QWORD *)(v17 + v18 + 16) = v1;
        *(_QWORD *)(v17 + v18 + 24) = 0LL;
      }
      Status = -1073741670;
      goto LABEL_38;
    }
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v7 = IoBuildDeviceIoControlRequest(
           0x2A0004u,
           *(PDEVICE_OBJECT *)(v1 + 1032),
           0LL,
           0,
           OutputBuffer,
           OutputBufferLength,
           1u,
           &Event,
           &IoStatusBlock);
    if ( !v7 )
    {
      v13 = *(_QWORD *)(a1 + 64);
      Status = -1073741670;
      if ( *(_QWORD *)(v13 + 40) )
      {
        v14 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
        v15 = *(_QWORD *)(v13 + 40);
        v14 *= 32LL;
        *(_DWORD *)(v14 + v15) = 844321365;
        *(_QWORD *)(v14 + v15 + 8) = a1;
        *(_QWORD *)(v14 + v15 + 16) = -1073741670LL;
        *(_QWORD *)(v14 + v15 + 24) = 0LL;
      }
      goto LABEL_36;
    }
    Status = IofCallDriver(*(PDEVICE_OBJECT *)(v1 + 1032), v7);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status != -2147483643 )
      break;
    v8 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v8 + 40) )
    {
      v9 = _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 24), 0xFFFFFFFF);
      v10 = *(_DWORD *)(v8 + 32);
      v11 = *(_QWORD *)(v8 + 40);
      v12 = 32LL * ((v9 - 1) & v10);
      *(_DWORD *)(v12 + v11) = 861098581;
      *(_QWORD *)(v12 + v11 + 8) = a1;
      *(_QWORD *)(v12 + v11 + 16) = IoStatusBlock.Information;
      *(_QWORD *)(v12 + v11 + 24) = i + 1;
    }
    OutputBufferLength = *OutputBuffer;
    ExFreePoolWithTag(OutputBuffer, 0x70627375u);
  }
  if ( Status >= 0 )
  {
    if ( OutputBuffer[1] == 1 )
    {
      v29 = *((unsigned __int16 *)OutputBuffer + 6);
      v30 = (void **)(v1 + 1512);
      if ( v1 != -1512LL )
      {
        *v30 = 0LL;
        if ( (_WORD)v29 )
        {
          Pool2 = ExAllocatePool2(64LL, v29, 1885500277LL);
          if ( Pool2 )
            *v30 = (void *)Pool2;
        }
      }
      if ( *v30 )
      {
        memmove(*v30, OutputBuffer + 2, *((unsigned __int16 *)OutputBuffer + 6));
        *(_DWORD *)(v1 + 1520) = *((unsigned __int16 *)OutputBuffer + 6);
        *(_DWORD *)(v1 + 1360) = 1;
        *(_BYTE *)(v1 + 2096) = 1;
        v35 = _InterlockedIncrement(&AcpiHcDevFunc);
        *(_DWORD *)(v1 + 1352) = HIWORD(v35);
        *(_DWORD *)(v1 + 1348) = (unsigned __int16)v35;
      }
      else
      {
        v32 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v32 + 40) )
        {
          v33 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32);
          v34 = *(_QWORD *)(v32 + 40);
          v33 *= 32LL;
          *(_DWORD *)(v33 + v34) = 894653013;
          *(_QWORD *)(v33 + v34 + 8) = a1;
          *(_QWORD *)(v33 + v34 + 16) = v1;
          *(_QWORD *)(v33 + v34 + 24) = 0LL;
        }
        Status = -1073741670;
      }
    }
    else if ( OutputBuffer[1] == 2 )
    {
      *(_DWORD *)(v1 + 1344) = OutputBuffer[2];
      *(_DWORD *)(v1 + 1348) = *((unsigned __int16 *)OutputBuffer + 6);
      *(_DWORD *)(v1 + 1352) = *((unsigned __int16 *)OutputBuffer + 7);
      *(_OWORD *)(v1 + 1376) = *((_OWORD *)OutputBuffer + 1);
      *(_OWORD *)(v1 + 1392) = *((_OWORD *)OutputBuffer + 2);
      *(_OWORD *)(v1 + 1408) = *((_OWORD *)OutputBuffer + 3);
      *(_OWORD *)(v1 + 1424) = *((_OWORD *)OutputBuffer + 4);
    }
    else
    {
      v24 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 24), 0xFFFFFFFF);
        v26 = *(_DWORD *)(v24 + 32);
        v27 = *(_QWORD *)(v24 + 40);
        v28 = 32LL * ((v25 - 1) & v26);
        *(_DWORD *)(v28 + v27) = 911430229;
        *(_QWORD *)(v28 + v27 + 8) = a1;
        *(_QWORD *)(v28 + v27 + 16) = (int)OutputBuffer[1];
        *(_QWORD *)(v28 + v27 + 24) = 0LL;
      }
      Status = -1073741822;
    }
  }
  else
  {
    v19 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 24), 0xFFFFFFFF);
      v21 = *(_DWORD *)(v19 + 32);
      v22 = *(_QWORD *)(v19 + 40);
      v23 = 32LL * ((v20 - 1) & v21);
      *(_DWORD *)(v23 + v22) = 877875797;
      *(_QWORD *)(v23 + v22 + 8) = a1;
      *(_QWORD *)(v23 + v22 + 16) = Status;
      *(_QWORD *)(v23 + v22 + 24) = 0LL;
    }
  }
  if ( OutputBuffer )
LABEL_36:
    ExFreePoolWithTag(OutputBuffer, 0x70627375u);
  if ( Status >= 0 )
    return (unsigned int)Status;
LABEL_38:
  v36 = *(void **)(v1 + 1512);
  if ( v36 )
  {
    ExFreePoolWithTag(v36, 0x70627375u);
    *(_QWORD *)(v1 + 1512) = 0LL;
    *(_DWORD *)(v1 + 1520) = 0;
  }
  return (unsigned int)Status;
}
