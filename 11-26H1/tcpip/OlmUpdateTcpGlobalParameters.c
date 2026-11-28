/*
 * XREFs of OlmUpdateTcpGlobalParameters @ 0x140162DA4
 * Callers:
 *     TcpUpdateGlobalParameters @ 0x140161E1C (TcpUpdateGlobalParameters.c)
 * Callees:
 *     OlmTryToEnableRscOnInterface @ 0x1400010F8 (OlmTryToEnableRscOnInterface.c)
 *     OlmDereferenceAfInfo @ 0x140003948 (OlmDereferenceAfInfo.c)
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     OlmDisableRscOnInterface @ 0x14012767C (OlmDisableRscOnInterface.c)
 *     OlmGetNextRscInterface @ 0x140127770 (OlmGetNextRscInterface.c)
 */

void __fastcall OlmUpdateTcpGlobalParameters(__int64 a1, int a2)
{
  __int16 v3; // ax
  char v4; // bp
  __int64 i; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  KIRQL v8; // r14
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 NextRscInterface; // rax
  __int64 v14; // rbx
  _QWORD *v15; // [rsp+A0h] [rbp+18h] BYREF

  v15 = 0LL;
  if ( a2 == 3 )
  {
    v3 = *(_WORD *)(a1 + 24);
    v4 = 1;
    if ( v3 == 2 )
    {
      if ( *(_BYTE *)(a1 + 196) )
        _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 2u);
      else
        _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 2u);
    }
    else if ( v3 == 23 )
    {
      if ( *(_BYTE *)(a1 + 196) )
        _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 3u);
      else
        _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 3u);
    }
  }
  else
  {
    v4 = 0;
  }
  ExAcquireFastMutex(&InterfaceListMutex);
  for ( i = 0LL; ; i = v14 )
  {
    NextRscInterface = OlmGetNextRscInterface(i, (__int64 *)&v15);
    v14 = NextRscInterface;
    if ( !NextRscInterface )
      break;
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(NextRscInterface + 24));
    if ( v4 )
    {
      if ( *(_BYTE *)(a1 + 196) )
        OlmDisableRscOnInterface(v14, 2);
      else
        OlmTryToEnableRscOnInterface(v14, v6, v7);
      if ( (byte_140236822 & 4) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_INTERFACE_RSC_STATE_CHANGE,
          v9,
          *(_DWORD *)(v14 + 100),
          (*(_DWORD *)(v14 + 176) & 0x40) != 0,
          *(_DWORD *)(v14 + 112),
          (*(_DWORD *)(v14 + 176) & 0x80) != 0,
          *(_DWORD *)(v14 + 116),
          2);
    }
    v10 = *(_DWORD *)(v14 + 176);
    if ( (v10 & 8) == 0 )
    {
      *(_DWORD *)(v14 + 176) = v10 | 8;
      v11 = _InterlockedIncrement64((volatile signed __int64 *)(v14 + 184));
      if ( v11 <= 1 )
        goto LABEL_31;
      if ( OlmInterfaceHistory )
        RhAppendHistory((int *)OlmInterfaceHistory, v11, v14);
      NetioInsertWorkQueue(&OlmWorkQueue, v14 + 120);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 24), v8);
    OlmDereferenceAfInfo(v15);
    v12 = _InterlockedDecrement64((volatile signed __int64 *)(v14 + 184));
    if ( v12 < 0 )
LABEL_31:
      KeBugCheck(0x1Cu);
    if ( OlmInterfaceHistory )
      RhAppendHistory((int *)OlmInterfaceHistory, v12, v14);
    if ( !v12 )
      ExFreePoolWithTag((PVOID)v14, 0);
  }
  ExReleaseFastMutex(&InterfaceListMutex);
}
