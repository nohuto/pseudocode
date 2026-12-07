/*
 * XREFs of IopTrackLink
 * Callers:
 *     IopTrackLink
 *     NtSetInformationFile
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetTransactionParameterBlock
 *     IopGetSetObjectId
 *     IopGetVolumeId
 *     IopMarshalIds
 *     IopSendMessageToTrackService
 *     IopSetRemoteLink
 *     IopTrackLink
 *     KeSetEvent
 *     memcmp
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlCompareMemoryUlong
 *     RtlCopyFromUser
 */

__int64 __fastcall IopTrackLink(
        struct _FILE_OBJECT *SiloContext,
        __int64 a2,
        volatile void *a3,
        unsigned int a4,
        _KEVENT *a5,
        KPROCESSOR_MODE AccessMode)
{
  SIZE_T v6; // rbx
  unsigned int *v9; // rdi
  void *v10; // rcx
  __int64 v11; // rdx
  struct _FILE_OBJECT *v12; // rsi
  char v13; // r13
  NTSTATUS SetObjectId; // eax
  NTSTATUS VolumeId; // ebx
  NTSTATUS v16; // eax
  NTSTATUS v17; // eax
  ULONG v18; // r9d
  ULONG v19; // r8d
  struct _LIST_ENTRY **p_Blink; // rdx
  NTSTATUS v21; // eax
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  NTSTATUS v24; // eax
  __int64 v25; // rdx
  unsigned int *Pool2; // rax
  PVOID Object; // [rsp+38h] [rbp-2C0h] BYREF
  PRKEVENT Event; // [rsp+40h] [rbp-2B8h]
  PVOID v30; // [rsp+50h] [rbp-2A8h]
  __int128 Buf2; // [rsp+58h] [rbp-2A0h] BYREF
  int v32; // [rsp+68h] [rbp-290h]
  _KEVENT *v33; // [rsp+70h] [rbp-288h]
  __int128 v34; // [rsp+80h] [rbp-278h] BYREF
  __int128 v35; // [rsp+90h] [rbp-268h]
  LIST_ENTRY ThreadListEntry; // [rsp+A0h] [rbp-258h]
  __int128 v37; // [rsp+B0h] [rbp-248h]
  struct _IRP v38; // [rsp+C0h] [rbp-238h] BYREF
  __int128 v39; // [rsp+190h] [rbp-168h]
  _BYTE P[8]; // [rsp+1A0h] [rbp-158h] BYREF

  v6 = a4;
  Event = a5;
  v33 = a5;
  Buf2 = 0LL;
  v32 = 0;
  memset_0(&v38, 0, 0x40uLL);
  memset_0(&v38.Overlay.AllocationSize + 1, 0, 0x40uLL);
  memset(&v38.RequestorMode, 0, 20);
  memset_0(&v38.Tail.CompletionKey + 5, 0, 0x40uLL);
  memset_0(P, 0, 0x110uLL);
  if ( AccessMode )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v6, '  oI');
    v9 = Pool2;
    v30 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    RtlCopyFromUser(Pool2, a3, v6);
  }
  else
  {
    v9 = (unsigned int *)a3;
    v30 = (PVOID)a3;
  }
  v10 = *(void **)v9;
  if ( !*(_QWORD *)v9 && AccessMode == 1 )
  {
LABEL_89:
    ExFreePoolWithTag(v9, 0);
    return 3221225485LL;
  }
  if ( (unsigned int)v6 < 0xC )
  {
    if ( AccessMode )
    {
      ExFreePoolWithTag(v9, 0);
    }
    return 3221225621LL;
  }
  else
  {
    v11 = v9[2];
    if ( (int)v6 - 12 < (unsigned int)v11 )
    {
      if ( !AccessMode )
      {
        return 3221225485LL;
      }
      goto LABEL_89;
    }
    if ( (unsigned __int64)(v11 + 36) <= 0x100 )
    {
      v12 = 0LL;
      Object = 0LL;
      if ( v10 )
      {
        Object = 0LL;
        VolumeId = ObReferenceObjectByHandle(v10, 2u, (POBJECT_TYPE)IoFileObjectType, AccessMode, &Object, 0LL);
        v12 = (struct _FILE_OBJECT *)Object;
        if ( VolumeId < 0 )
        {
          if ( AccessMode )
          {
            ExFreePoolWithTag(v9, 0);
          }
          return (unsigned int)VolumeId;
        }
      }
      if ( (SiloContext->DeviceObject->Characteristics & 0x10) == 0 )
      {
        if ( *(_QWORD *)v9 )
        {
          if ( (v12->DeviceObject->Characteristics & 0x10) == 0 )
          {
            v13 = 0;
            SetObjectId = IopGetSetObjectId(SiloContext, &v38, 0x40u, 0x9009Cu);
            VolumeId = SetObjectId;
            if ( SetObjectId != STATUS_OBJECT_NAME_NOT_FOUND )
            {
              if ( SetObjectId < 0 )
              {
LABEL_76:
                if ( AccessMode )
                {
                  ExFreePoolWithTag(v9, 0);
                }
                if ( v12 )
                {
                  ObfDereferenceObject(v12);
                }
                KeSetEvent(Event, 0, 0);
                return (unsigned int)VolumeId;
              }
              if ( RtlCompareMemoryUlong(&v38.ThreadListEntry, 0x10uLL, 0) != 16 )
              {
                if ( IoGetTransactionParameterBlock(SiloContext) || *(_QWORD *)v9 && IoGetTransactionParameterBlock(v12) )
                {
                  goto LABEL_42;
                }
                VolumeId = IopGetVolumeId(v12, (__int64)&v38.RequestorMode);
                if ( VolumeId < 0 )
                {
                  goto LABEL_76;
                }
                VolumeId = IopGetVolumeId(SiloContext, (__int64)&Buf2);
                if ( VolumeId < 0 )
                {
                  goto LABEL_76;
                }
                VolumeId = IopGetSetObjectId(SiloContext, 0LL, 0, 0x900A0u);
                if ( VolumeId < 0 )
                {
                  goto LABEL_76;
                }
                *(_OWORD *)(&v38.Tail.CompletionKey + 5) = *(_OWORD *)&v38.Type;
                *(_OWORD *)(&v38.Tail.CompletionKey + 7) = *(_OWORD *)&v38.Flags;
                *(LIST_ENTRY *)(&v38.Tail.CompletionKey + 9) = v38.ThreadListEntry;
                v39 = *(_OWORD *)&v38.IoStatus.Status;
                *(union _IRP::$6B96A96ED958C92F2CB4B83EAB343043 *)((char *)&v38.Overlay + 8) = *(union _IRP::$6B96A96ED958C92F2CB4B83EAB343043 *)&v38.Type;
                *(_OWORD *)&v38.UserBuffer = *(_OWORD *)&v38.Flags;
                *(LIST_ENTRY *)(&v38.Tail.CompletionKey + 1) = v38.ThreadListEntry;
                *(_OWORD *)(&v38.Tail.CompletionKey + 3) = *(_OWORD *)&v38.IoStatus.Status;
                if ( memcmp(&v38.Cancel, (char *)&Buf2 + 4, 0x10uLL) )
                {
                  LOBYTE(v38.UserBuffer) = LOBYTE(v38.Flags) | 1;
                }
                v16 = IopGetSetObjectId(v12, (struct _IRP *)(&v38.Overlay.AllocationSize + 1), 0x40u, 0x90098u);
                VolumeId = v16;
                if ( v16 == STATUS_DUPLICATE_NAME || v16 == STATUS_OBJECT_NAME_COLLISION )
                {
                  VolumeId = IopGetSetObjectId(v12, (struct _IRP *)(&v38.Tail.CompletionKey + 5), 0x40u, 0x900C0u);
                  if ( VolumeId >= 0 )
                  {
                    VolumeId = IopGetSetObjectId(v12, (struct _IRP *)&v38.UserBuffer, 0x30u, 0x900BCu);
                  }
                }
                if ( VolumeId >= 0 )
                {
                  v13 = 1;
                  if ( memcmp(&v38.Cancel, (char *)&Buf2 + 4, 0x10uLL) )
                  {
                    IopMarshalIds((__int64)P, (__int64)&v38.RequestorMode, &v38.Tail.CompletionKey + 5, (__int64)v9);
                    v34 = *(_OWORD *)&v38.Type;
                    v35 = *(_OWORD *)&v38.Flags;
                    ThreadListEntry = v38.ThreadListEntry;
                    v37 = *(_OWORD *)&v38.IoStatus.Status;
                    LOBYTE(v35) = _mm_cvtsi128_si32(*(__m128i *)&v38.Flags) & 0xFE;
                    VolumeId = IopSendMessageToTrackService((__int64)&Buf2, &v34, (__int64)P);
                  }
                  if ( VolumeId >= 0 )
                  {
                    goto LABEL_76;
                  }
                }
                v17 = 0;
                if ( v13 )
                {
                  if ( !memcmp(&v38.Tail.CompletionKey + 5, &v38, 0x10uLL) )
                  {
                    v18 = 589984;
                    v19 = 0;
                    p_Blink = 0LL;
                  }
                  else
                  {
                    v18 = 590012;
                    v19 = 48;
                    p_Blink = &v38.Tail.Overlay.ListEntry.Blink;
                  }
                  v17 = IopGetSetObjectId(v12, (struct _IRP *)p_Blink, v19, v18);
                }
                if ( v17 < 0 )
                {
                  goto LABEL_76;
                }
LABEL_67:
                IopGetSetObjectId(SiloContext, &v38, 0x40u, 0x90098u);
                goto LABEL_76;
              }
            }
LABEL_33:
            VolumeId = 0;
            goto LABEL_76;
          }
          if ( IopGetSetObjectId(SiloContext, &v38, 0x40u, 0x9009Cu) < 0
            || RtlCompareMemoryUlong(&v38.ThreadListEntry, 0x10uLL, 0) == 16 )
          {
            goto LABEL_33;
          }
          if ( IoGetTransactionParameterBlock(SiloContext) || *(_QWORD *)v9 && IoGetTransactionParameterBlock(v12) )
          {
            goto LABEL_42;
          }
          v23 = IopGetSetObjectId(v12, (struct _IRP *)&v38.RequestorMode, 0x14u, 0x1400E8u);
          goto LABEL_61;
        }
        VolumeId = IopGetVolumeId(SiloContext, (__int64)&Buf2);
        if ( VolumeId < 0 )
        {
          goto LABEL_76;
        }
        VolumeId = IopGetSetObjectId(SiloContext, &v38, 0x40u, 0x9009Cu);
        if ( VolumeId < 0 )
        {
          goto LABEL_76;
        }
        if ( RtlCompareMemoryUlong(&v38.ThreadListEntry, 0x10uLL, 0) == 16 )
        {
          goto LABEL_33;
        }
        if ( IoGetTransactionParameterBlock(SiloContext) || *(_QWORD *)v9 && IoGetTransactionParameterBlock(v12) )
        {
          goto LABEL_42;
        }
        v34 = *(_OWORD *)&v38.Type;
        v35 = *(_OWORD *)&v38.Flags;
        ThreadListEntry = v38.ThreadListEntry;
        v37 = *(_OWORD *)&v38.IoStatus.Status;
        LOBYTE(v35) = _mm_cvtsi128_si32(*(__m128i *)&v38.Flags) & 0xFE;
        v22 = IopSendMessageToTrackService((__int64)&Buf2, &v34, (__int64)v9);
LABEL_75:
        VolumeId = v22;
        goto LABEL_76;
      }
      v21 = IopGetSetObjectId(SiloContext, &v38, 0x40u, 0x9009Cu);
      VolumeId = v21;
      if ( v21 == STATUS_OBJECT_NAME_NOT_FOUND )
      {
        goto LABEL_33;
      }
      if ( v21 < 0 )
      {
        goto LABEL_76;
      }
      if ( RtlCompareMemoryUlong(&v38.ThreadListEntry, 0x10uLL, 0) == 16 )
      {
        goto LABEL_33;
      }
      if ( !IoGetTransactionParameterBlock(SiloContext) )
      {
        if ( !*(_QWORD *)v9 )
        {
LABEL_71:
          if ( IoGetTransactionParameterBlock(SiloContext) || *(_QWORD *)v9 && IoGetTransactionParameterBlock(v12) )
          {
            goto LABEL_42;
          }
          v22 = IopSetRemoteLink(SiloContext, v25, v9);
          goto LABEL_75;
        }
        if ( !IoGetTransactionParameterBlock(v12) )
        {
          if ( *(_QWORD *)v9 )
          {
            if ( (v12->DeviceObject->Characteristics & 0x10) != 0 )
            {
              VolumeId = IopGetSetObjectId(v12, (struct _IRP *)&v38.RequestorMode, 0x14u, 0x1400E8u);
              if ( VolumeId < 0 )
              {
                goto LABEL_76;
              }
              VolumeId = IopGetSetObjectId(v12, (struct _IRP *)(&v38.Tail.CompletionKey + 5), 0x40u, 0x900C0u);
              if ( VolumeId < 0 )
              {
                goto LABEL_76;
              }
              IopMarshalIds((__int64)P, (__int64)&v38.RequestorMode, &v38.Tail.CompletionKey + 5, (__int64)v9);
              v24 = IopTrackLink(SiloContext, (__int64)Event, 0);
              goto LABEL_65;
            }
            v23 = IopGetVolumeId(v12, (__int64)&v38.RequestorMode);
LABEL_61:
            VolumeId = v23;
            if ( v23 < 0 )
            {
              goto LABEL_76;
            }
            VolumeId = IopGetSetObjectId(v12, (struct _IRP *)(&v38.Tail.CompletionKey + 5), 0x40u, 0x900C0u);
            if ( VolumeId < 0 )
            {
              goto LABEL_76;
            }
            IopMarshalIds((__int64)P, (__int64)&v38.RequestorMode, &v38.Tail.CompletionKey + 5, (__int64)v9);
            VolumeId = IopTrackLink(SiloContext, (__int64)Event, 0);
            if ( VolumeId < 0 )
            {
              goto LABEL_76;
            }
            v24 = IopGetSetObjectId(SiloContext, 0LL, 0, 0x900A0u);
LABEL_65:
            VolumeId = v24;
            if ( v24 < 0 )
            {
              goto LABEL_76;
            }
            *(union _IRP::$6B96A96ED958C92F2CB4B83EAB343043 *)((char *)&v38.Overlay + 8) = *(union _IRP::$6B96A96ED958C92F2CB4B83EAB343043 *)&v38.Type;
            *(_OWORD *)&v38.UserBuffer = *(_OWORD *)&v38.Flags;
            *(LIST_ENTRY *)(&v38.Tail.CompletionKey + 1) = v38.ThreadListEntry;
            *(_OWORD *)(&v38.Tail.CompletionKey + 3) = *(_OWORD *)&v38.IoStatus.Status;
            LOBYTE(v38.UserBuffer) = _mm_cvtsi128_si32(*(__m128i *)&v38.Flags) | 1;
            VolumeId = IopGetSetObjectId(v12, (struct _IRP *)&v38.UserBuffer, 0x30u, 0x900BCu);
            if ( VolumeId >= 0 )
            {
              goto LABEL_76;
            }
            goto LABEL_67;
          }
          goto LABEL_71;
        }
      }
LABEL_42:
      VolumeId = STATUS_NO_LINK_TRACKING_IN_TRANSACTION;
      goto LABEL_76;
    }
    if ( AccessMode )
    {
      ExFreePoolWithTag(v9, 0);
    }
    return 2147483653LL;
  }
}
