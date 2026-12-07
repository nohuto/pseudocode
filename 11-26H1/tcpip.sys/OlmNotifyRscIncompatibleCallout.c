/*
 * XREFs of OlmNotifyRscIncompatibleCallout
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     OlmDereferenceAfInfo
 *     OlmDisableRscOnInterface
 *     OlmGetNextRscInterface
 *     OlmTryToEnableRscOnInterface
 *     RhAppendHistory
 */

__int64 __fastcall OlmNotifyRscIncompatibleCallout(__int64 a1, char a2)
{
  KIRQL v4; // r14
  __int64 i; // rbx
  KIRQL v7; // r15
  __int64 v8; // rdi
  __int64 v9; // [rsp+50h] [rbp-19h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-1h] BYREF
  void *v12; // [rsp+78h] [rbp+Fh]
  int v13; // [rsp+80h] [rbp+17h]
  int v14; // [rsp+84h] [rbp+1Bh]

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
      UserData.Ptr = (ULONGLONG)off_14022C450;
      EventDescriptor.Keyword = 0x200000000000LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Size = *(unsigned __int16 *)off_14022C450;
      v12 = &unk_1401FBA85;
      UserData.Reserved = 2;
      v13 = 21;
      v14 = 1;
      LODWORD(v9) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
    }
  }
  if ( a1 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    *(_DWORD *)(a1 + 176) = (a2 == 0 ? 0x400 : 0) | *(_DWORD *)(a1 + 176) & 0xFFFFFBFF;
    if ( a2 )
    {
      OlmTryToEnableRscOnInterface(a1);
    }
    else
    {
      OlmDisableRscOnInterface(a1, 5);
    }
    if ( (unk_140236822 & 4) != 0 )
    {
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
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v4);
  }
  else
  {
    v9 = 0LL;
    ExAcquireFastMutex(&InterfaceListMutex);
    for ( i = OlmGetNextRscInterface(0LL, &v9); i; i = OlmGetNextRscInterface(i, &v9) )
    {
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(i + 24));
      *(_DWORD *)(i + 176) = (a2 == 0 ? 0x400 : 0) | *(_DWORD *)(i + 176) & 0xFFFFFBFF;
      if ( a2 )
      {
        OlmTryToEnableRscOnInterface(i);
      }
      else
      {
        OlmDisableRscOnInterface(i, 5);
      }
      if ( (unk_140236822 & 4) != 0 )
      {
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
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(i + 24), v7);
      OlmDereferenceAfInfo(v9);
      v8 = _InterlockedDecrement64((volatile signed __int64 *)(i + 184));
      if ( v8 < 0 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( OlmInterfaceHistory )
      {
        RhAppendHistory((int *)OlmInterfaceHistory, v8, i);
      }
      if ( !v8 )
      {
        ExFreePoolWithTag((PVOID)i, 0);
      }
    }
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  return 259LL;
}
