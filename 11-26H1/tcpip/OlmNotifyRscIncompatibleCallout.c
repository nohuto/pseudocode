/*
 * XREFs of OlmNotifyRscIncompatibleCallout @ 0x1401273B0
 * Callers:
 *     <none>
 * Callees:
 *     OlmTryToEnableRscOnInterface @ 0x1400010F8 (OlmTryToEnableRscOnInterface.c)
 *     OlmDereferenceAfInfo @ 0x140003948 (OlmDereferenceAfInfo.c)
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     OlmDisableRscOnInterface @ 0x14012767C (OlmDisableRscOnInterface.c)
 *     OlmGetNextRscInterface @ 0x140127770 (OlmGetNextRscInterface.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall OlmNotifyRscIncompatibleCallout(__int64 a1, char a2)
{
  KIRQL v4; // r14
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 i; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  KIRQL v11; // r15
  __int64 v12; // rdi
  _QWORD *v13; // [rsp+50h] [rbp-19h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-11h] BYREF
  void *UserData; // [rsp+68h] [rbp-1h] BYREF
  int v16; // [rsp+70h] [rbp+7h]
  int v17; // [rsp+74h] [rbp+Bh]
  void *v18; // [rsp+78h] [rbp+Fh]
  int v19; // [rsp+80h] [rbp+17h]
  int v20; // [rsp+84h] [rbp+1Bh]

  if ( a2 )
  {
    _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 1u);
  }
  else
  {
    _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 1u);
    if ( (unsigned int)dword_14022C448 > 5
      && (qword_14022C458 & 0x200000000000LL) != 0
      && (qword_14022C460 & 0x200000000000LL) == qword_14022C460 )
    {
      UserData = off_14022C450;
      EventDescriptor.Keyword = 0x200000000000LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v16 = *(unsigned __int16 *)off_14022C450;
      v18 = &unk_1401FBA85;
      v17 = 2;
      v19 = 21;
      v20 = 1;
      LODWORD(v13) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( a1 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v5 = a2 == 0 ? 0x400 : 0;
    v6 = (unsigned int)v5 | *(_DWORD *)(a1 + 176) & 0xFFFFFBFF;
    *(_DWORD *)(a1 + 176) = v6;
    if ( a2 )
      OlmTryToEnableRscOnInterface(a1, v5, v6);
    else
      OlmDisableRscOnInterface(a1, 5LL);
    if ( (byte_140236822 & 4) != 0 )
      McTemplateK0qqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_INTERFACE_RSC_STATE_CHANGE,
        (*(_DWORD *)(a1 + 176) >> 6) & 1,
        *(_DWORD *)(a1 + 100),
        (*(_DWORD *)(a1 + 176) & 0x40) != 0,
        *(_DWORD *)(a1 + 112),
        (*(_DWORD *)(a1 + 176) & 0x80) != 0,
        *(_DWORD *)(a1 + 116),
        4);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v4);
  }
  else
  {
    v13 = 0LL;
    ExAcquireFastMutex(&InterfaceListMutex);
    for ( i = OlmGetNextRscInterface(0LL, &v13); i; i = OlmGetNextRscInterface(i, &v13) )
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(i + 24));
      *(_DWORD *)(i + 176) = (a2 == 0 ? 0x400 : 0) | *(_DWORD *)(i + 176) & 0xFFFFFBFF;
      if ( a2 )
        OlmTryToEnableRscOnInterface(i, v9, v10);
      else
        OlmDisableRscOnInterface(i, 5LL);
      if ( (byte_140236822 & 4) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_INTERFACE_RSC_STATE_CHANGE,
          (*(_DWORD *)(i + 176) >> 6) & 1,
          *(_DWORD *)(i + 100),
          (*(_DWORD *)(i + 176) & 0x40) != 0,
          *(_DWORD *)(i + 112),
          (*(_DWORD *)(i + 176) & 0x80) != 0,
          *(_DWORD *)(i + 116),
          4);
      KeReleaseSpinLock((PKSPIN_LOCK)(i + 24), v11);
      OlmDereferenceAfInfo(v13);
      v12 = _InterlockedDecrement64((volatile signed __int64 *)(i + 184));
      if ( v12 < 0 )
        KeBugCheck(0x1Cu);
      if ( OlmInterfaceHistory )
        RhAppendHistory((int *)OlmInterfaceHistory, v12, i);
      if ( !v12 )
        ExFreePoolWithTag((PVOID)i, 0);
    }
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  return 259LL;
}
