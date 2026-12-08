/*
 * XREFs of WheaAddErrorSource
 * Callers:
 *     WheaAddErrorSourceDeviceDriver
 *     WheaRegisterErrorSourceOverride
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     WheaLogInternalEvent
 *     WheapAddErrorSource
 *     WheapCallErrorSourceInitialize
 *     WheapInitializeErrorSource
 *     WheapIsErrorSourceTypeAddable
 */

NTSTATUS WheaAddErrorSource(PWHEA_ERROR_SOURCE_DESCRIPTOR ErrorSource, PVOID Context)
{
  __int64 v4; // r14
  NTSTATUS v5; // edi
  char *Pool2; // rax
  __int64 v7; // rbx
  _OWORD *v8; // rax
  PWHEA_ERROR_SOURCE_DESCRIPTOR v9; // rcx
  __int64 v10; // rdx
  __int128 v11; // xmm1
  __int64 v12; // rcx
  char *v13; // rcx
  PWHEA_ERROR_SOURCE_DESCRIPTOR v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  bool v23; // zf
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-E0h] BYREF
  char v30; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  __int64 v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+D0h] [rbp-30h]
  NTSTATUS v36; // [rsp+40Ch] [rbp+30Ch]
  char v37; // [rsp+410h] [rbp+310h]

  memset_0(&Entry, 0, 0x3F1uLL);
  v4 = 7LL;
  if ( WheapIsErrorSourceTypeAddable((__int64)ErrorSource) )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x430uLL, 'aehW');
    v7 = (__int64)Pool2;
    if ( Pool2 )
    {
      v8 = Pool2 + 96;
      v9 = ErrorSource;
      v10 = 7LL;
      do
      {
        *v8 = *(_OWORD *)&v9->Length;
        v8[1] = *(_OWORD *)&v9->MaxRawDataLength;
        v8[2] = *(_OWORD *)&v9->PlatformErrorSourceId;
        v8[3] = *(_OWORD *)&v9->Info.AerEndpointDescriptor.Slot.u.bits;
        v8[4] = *(_OWORD *)&v9->Info.DeviceDriverDescriptor.PacketLength;
        v8[5] = *(_OWORD *)&v9->Info.DeviceDriverDescriptor.Config.Initialize;
        v8[6] = *(_OWORD *)&v9->Info.DeviceDriverDescriptor.Config.Correct;
        v11 = *(_OWORD *)v9->Info.DeviceDriverDescriptor.CreatorId.Data4;
        v9 = (PWHEA_ERROR_SOURCE_DESCRIPTOR)((char *)v9 + 128);
        v8[7] = v11;
        v8 += 8;
        --v10;
      }
      while ( v10 );
      *v8 = *(_OWORD *)&v9->Length;
      v8[1] = *(_OWORD *)&v9->MaxRawDataLength;
      v8[2] = *(_OWORD *)&v9->PlatformErrorSourceId;
      v8[3] = *(_OWORD *)&v9->Info.AerEndpointDescriptor.Slot.u.bits;
      *(_OWORD *)((char *)v8 + 60) = *(_OWORD *)&v9->Info.DeviceDriverDescriptor.LogTag;
      v5 = WheapInitializeErrorSource(v7);
      if ( v5 )
      {
        ExFreePoolWithTag((PVOID)v7, 'aehW');
      }
      else
      {
        *(_QWORD *)(v7 + 56) = Context;
        WheapAddErrorSource(v12, v7);
        if ( WheapInitializationComplete )
        {
          *(_DWORD *)(v7 + 108) = 2;
        }
        v5 = WheapCallErrorSourceInitialize(v7, 1u);
        if ( v5 < 0 )
        {
          *(_DWORD *)(v7 + 108) = 1;
        }
      }
    }
    else
    {
      v5 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
    v5 = STATUS_NOT_SUPPORTED;
  }
  Entry.Header.Signature = 1733060695;
  v13 = &v30;
  Entry.Header.Version = 1;
  v14 = ErrorSource;
  *(_QWORD *)&Entry.Header.Length = 1009LL;
  Entry.Header.Id = WheaEventLogEntryIdAddRemoveErrorSource;
  Entry.Header.OwnerTag = 1280201291;
  Entry.Header.Flags.AsULONG = 2;
  Entry.Header.PayloadLength = 977;
  do
  {
    v15 = *(_OWORD *)&v14->Length;
    v16 = *(_OWORD *)&v14->MaxRawDataLength;
    v14 = (PWHEA_ERROR_SOURCE_DESCRIPTOR)((char *)v14 + 128);
    *(_OWORD *)v13 = v15;
    v17 = *(_OWORD *)((char *)&v14[-1].Info.DeviceDriverDescriptor + 836);
    *((_OWORD *)v13 + 1) = v16;
    v18 = *(_OWORD *)((char *)&v14[-1].Info.DeviceDriverDescriptor + 852);
    *((_OWORD *)v13 + 2) = v17;
    v19 = *(_OWORD *)((char *)&v14[-1].Info.DeviceDriverDescriptor + 868);
    *((_OWORD *)v13 + 3) = v18;
    v20 = *(_OWORD *)((char *)&v14[-1].Info.DeviceDriverDescriptor + 884);
    *((_OWORD *)v13 + 4) = v19;
    v21 = *(_OWORD *)((char *)&v14[-1].Info.DeviceDriverDescriptor + 900);
    *((_OWORD *)v13 + 5) = v20;
    v22 = *(_OWORD *)((char *)&v14[-1].Info.DeviceDriverDescriptor + 916);
    *((_OWORD *)v13 + 6) = v21;
    *((_OWORD *)v13 + 7) = v22;
    v13 += 128;
    --v4;
  }
  while ( v4 );
  v23 = ErrorSource->Type == WheaErrSrcTypeDeviceDriver;
  v24 = *(_OWORD *)&v14->MaxRawDataLength;
  *(_OWORD *)v13 = *(_OWORD *)&v14->Length;
  v25 = *(_OWORD *)&v14->PlatformErrorSourceId;
  *((_OWORD *)v13 + 1) = v24;
  v26 = *(_OWORD *)&v14->Info.AerEndpointDescriptor.Slot.u.bits;
  *((_OWORD *)v13 + 2) = v25;
  v27 = *(_OWORD *)&v14->Info.DeviceDriverDescriptor.LogTag;
  *((_OWORD *)v13 + 3) = v26;
  *(_OWORD *)(v13 + 60) = v27;
  if ( v23 )
  {
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v31 = 0LL;
    v35 = 0LL;
  }
  v36 = v5;
  v37 = 0;
  WheaLogInternalEvent(&Entry);
  return v5;
}
