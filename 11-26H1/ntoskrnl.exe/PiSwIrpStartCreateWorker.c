/*
 * XREFs of PiSwIrpStartCreateWorker
 * Callers:
 *     PiSwIrpStartCreate
 *     PiSwStartCreate
 * Callees:
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     IoInvalidateDeviceRelations
 *     KeLeaveCriticalRegion
 *     McTemplateK0zz_EtwWriteTransfer
 *     McTemplateK0zzd_EtwWriteTransfer
 *     McTemplateK0zztt_EtwWriteTransfer
 *     McTemplateK0zzzdzzq_EtwWriteTransfer
 *     memmove
 *     ObfDereferenceObject
 *     PiSwBusRelationAdd
 *     PiSwBusRelationRemove
 *     PiSwDeviceCreate
 *     PiSwDeviceDereference
 *     PiSwDoesCreateChangesRequireReEnum
 *     PiSwFindPdoAssociation
 *     PiSwFreeInterfaceList
 *     PiSwInstanceInfoInit
 *     PiSwIrpCleanup
 *     PiSwLock
 *     PiSwPnPInfoFree
 *     PiSwPnPInfoInit
 *     PiSwPropertySet
 *     PiSwQueuedCreateInfoCreate
 *     PiSwQueuedCreateInfoFree
 *     PiSwValidateCreateData
 *     PnpCopyDevPropertyArray
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpFreeDevPropertyArray
 *     PsGetCurrentThreadProcessId
 *     RtlDeleteElementGenericTableAvl
 *     RtlInitUnicodeString
 *     RtlInsertElementGenericTableAvl
 *     RtlStringCbCopyW
 *     RtlStringCbLengthW
 */

__int64 __fastcall PiSwIrpStartCreateWorker(__int64 a1, __int64 a2)
{
  struct _DEVICE_OBJECT *v2; // r14
  struct _DEVICE_OBJECT *v3; // r12
  char v4; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  int Data; // ebx
  __int64 v10; // r8
  __int64 v11; // r13
  PVOID *inserted; // rax
  PVOID v14; // rcx
  __int64 v15; // r8
  BOOLEAN v16; // bl
  const wchar_t **v17; // rcx
  __int64 v18; // rcx
  PVOID v19; // r8
  int v20; // edx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  _DWORD *v24; // rcx
  _QWORD *v25; // rdx
  void *v26; // rcx
  struct _DEVICE_OBJECT *v27; // rax
  _QWORD *v28; // rbx
  void *v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // r8
  PVOID v34; // rcx
  _QWORD *v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r8
  void *v38; // rcx
  __int64 v39; // r8
  int CurrentThreadProcessId; // eax
  __int64 v41; // rdx
  __int64 v42; // r8
  PVOID *Buffer; // [rsp+50h] [rbp-30h] BYREF
  PVOID v44; // [rsp+58h] [rbp-28h] BYREF
  size_t pcbLength; // [rsp+60h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-18h] BYREF
  BOOLEAN NewElement; // [rsp+C8h] [rbp+48h] BYREF
  int v48; // [rsp+D0h] [rbp+50h] BYREF
  PVOID P; // [rsp+D8h] [rbp+58h] BYREF

  Buffer = 0LL;
  v2 = 0LL;
  P = 0LL;
  v3 = 0LL;
  NewElement = 0;
  v4 = 0;
  pcbLength = 0LL;
  DestinationString = 0LL;
  Data = PiSwValidateCreateData(a1);
  if ( Data < 0 )
  {
    goto LABEL_7;
  }
  v11 = 0LL;
  if ( (byte_140EF466C & 0x40) != 0 )
  {
    McTemplateK0zzzdzzq_EtwWriteTransfer(
      v8,
      v7,
      v10,
      *(const wchar_t **)a1,
      *(const wchar_t **)(a1 + 16),
      *(const wchar_t **)(a1 + 8),
      *(_DWORD *)(a1 + 64),
      *(const wchar_t **)(a1 + 72),
      *(const wchar_t **)(a1 + 80),
      *(_DWORD *)(a1 + 104));
  }
  PiSwLock();
  if ( a2 )
  {
    v11 = *(_QWORD *)(a2 + 184);
    if ( *(_QWORD *)(*(_QWORD *)(v11 + 48) + 32LL) )
    {
      Data = -1073741637;
      goto LABEL_6;
    }
  }
  Data = PiSwDeviceCreate((__int64)&Buffer);
  if ( Data >= 0 )
  {
    Data = PiSwInstanceInfoInit(Buffer + 1, a1);
    if ( Data >= 0 )
    {
      inserted = (PVOID *)RtlInsertElementGenericTableAvl(&PiSwDeviceInstanceTable, &Buffer, 8u, &NewElement);
      v16 = NewElement;
      if ( !inserted )
      {
        goto LABEL_59;
      }
      v17 = (const wchar_t **)*inserted;
      P = *inserted;
      if ( (byte_140EF466C & 0x40) != 0 )
      {
        McTemplateK0zzd_EtwWriteTransfer(
          (__int64)v17,
          (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_InstanceTable_Add,
          v15,
          v17[1],
          v17[2],
          NewElement == 0);
        v17 = (const wchar_t **)P;
      }
      if ( v16 )
      {
        Buffer = 0LL;
        _InterlockedIncrement((volatile signed __int32 *)v17);
        Data = PiSwPnPInfoInit((__int64)P + 24, a1, v15);
        if ( Data < 0 )
        {
          goto LABEL_60;
        }
        *((_DWORD *)P + 40) = *(_DWORD *)(a1 + 88);
        if ( !*(_QWORD *)(a1 + 96) )
        {
          goto LABEL_35;
        }
        *((_QWORD *)P + 19) = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned int *)(a1 + 88), 'WpnP');
        v14 = (PVOID)*((_QWORD *)P + 19);
        if ( v14 )
        {
          memmove(v14, *(const void **)(a1 + 96), *(unsigned int *)(a1 + 88));
LABEL_35:
          Data = PnpCopyDevPropertyArray(
                   *(_DWORD *)(a1 + 104),
                   *(_QWORD *)(a1 + 112),
                   v15,
                   (_DWORD *)P + 44,
                   (PVOID *)P + 21);
          if ( Data < 0 )
          {
            goto LABEL_60;
          }
          Data = PiSwBusRelationAdd(*(wchar_t **)(a1 + 8), (__int64)P, v15);
          if ( Data < 0 )
          {
            goto LABEL_60;
          }
          *((_DWORD *)P + 41) = PsGetCurrentThreadProcessId();
LABEL_38:
          v2 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag(*((_QWORD *)P + 14), 0x746C6644u);
LABEL_39:
          v4 = 1;
LABEL_40:
          if ( !a2 )
          {
LABEL_44:
            *((_DWORD *)P + 1) |= 1u;
            if ( a2 )
            {
              v18 = *(_QWORD *)(v11 + 48);
              *(_QWORD *)(v18 + 32) = P;
              P = 0LL;
            }
            if ( v2 )
            {
              IoInvalidateDeviceRelations(v2, SingleBusRelations);
            }
            if ( v3 )
            {
              IoInvalidateDeviceRelations(v3, SingleBusRelations);
            }
            goto LABEL_6;
          }
          if ( v4 )
          {
            _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)PiSwIrpCancelStartCreate);
            if ( !*(_BYTE *)(a2 + 68) )
            {
              *((_QWORD *)P + 18) = a2;
              *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
              goto LABEL_44;
            }
            Data = -1073741536;
          }
          else
          {
            Data = RtlStringCbCopyW(
                     *(NTSTRSAFE_PWSTR *)(a2 + 24),
                     *(unsigned int *)(v11 + 8),
                     *((NTSTRSAFE_PCWSTR *)P + 10));
            if ( Data >= 0 )
            {
              Data = RtlStringCbLengthW(*(STRSAFE_PCNZWCH *)(a2 + 24), *(unsigned int *)(v11 + 8), &pcbLength);
              if ( Data >= 0 )
              {
                goto LABEL_44;
              }
            }
          }
LABEL_60:
          if ( NewElement )
          {
            if ( (byte_140EF466C & 0x40) != 0 )
            {
              McTemplateK0zz_EtwWriteTransfer(
                (__int64)v14,
                (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_InstanceTable_Remove,
                v15,
                *((const wchar_t **)P + 1),
                *((const wchar_t **)P + 2));
            }
            RtlDeleteElementGenericTableAvl(&PiSwDeviceInstanceTable, &P);
            PiSwDeviceDereference(P);
            if ( *((_QWORD *)P + 14) )
            {
              PiSwBusRelationRemove((const wchar_t **)P, v41, v42);
            }
          }
          goto LABEL_6;
        }
LABEL_59:
        Data = -1073741670;
        goto LABEL_60;
      }
      _InterlockedIncrement((volatile signed __int32 *)v17);
      v19 = P;
      v20 = *((_DWORD *)P + 1);
      if ( (v20 & 1) != 0 )
      {
        Data = -1073741771;
        goto LABEL_6;
      }
      if ( (byte_140EF466C & 0x40) != 0 )
      {
        McTemplateK0zztt_EtwWriteTransfer(
          *((_QWORD *)P + 15) != 0LL,
          (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_EnumerationStatus,
          (__int64)P,
          *((const wchar_t **)P + 1),
          *((const wchar_t **)P + 2),
          (v20 & 2) != 0,
          *((_QWORD *)P + 15) != 0LL);
        v19 = P;
      }
      if ( (*((_DWORD *)v19 + 1) & 2) == 0 )
      {
        v21 = *((_QWORD *)v19 + 15);
        if ( v21 )
        {
          v22 = *(unsigned int *)(*(_QWORD *)(v21 + 64) + 8LL);
          if ( (v22 & 2) == 0 )
          {
            if ( !PiSwDoesCreateChangesRequireReEnum((__int64)v19, a1) )
            {
              v48 = 0;
              v44 = 0LL;
              if ( (byte_140EF466C & 0x40) != 0 )
              {
                McTemplateK0zz_EtwWriteTransfer(
                  v22,
                  (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_PropertyUpdate,
                  v23,
                  *((const wchar_t **)P + 1),
                  *((const wchar_t **)P + 2));
              }
              Data = PnpCopyDevPropertyArray(*(_DWORD *)(a1 + 104), *(_QWORD *)(a1 + 112), v23, &v48, &v44);
              if ( Data < 0 )
              {
                goto LABEL_6;
              }
              v24 = P;
              v25 = (_QWORD *)*((_QWORD *)P + 21);
              if ( v25 )
              {
                PnpFreeDevPropertyArray(*((_DWORD *)P + 44), v25, 0x57706E50u);
                v24 = P;
              }
              v24[44] = v48;
              v14 = P;
              *((_QWORD *)P + 21) = v44;
              goto LABEL_40;
            }
            v19 = P;
          }
          if ( (byte_140EF466C & 0x40) != 0 )
          {
            McTemplateK0zz_EtwWriteTransfer(
              v22,
              (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_QueueCreate,
              (__int64)v19,
              *((const wchar_t **)v19 + 1),
              *((const wchar_t **)v19 + 2));
            v19 = P;
          }
          v26 = (void *)*((_QWORD *)v19 + 11);
          if ( v26 )
          {
            PiSwQueuedCreateInfoFree(v26);
            *((_QWORD *)P + 11) = 0LL;
            v19 = P;
          }
          Data = PiSwQueuedCreateInfoCreate((PVOID *)v19 + 11, a1);
          if ( Data < 0 )
          {
            goto LABEL_6;
          }
          *((_DWORD *)P + 1) |= 2u;
          goto LABEL_38;
        }
      }
      v27 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag(*((_QWORD *)v19 + 14), 0x746C6644u);
      v28 = P;
      v2 = v27;
      if ( v27 && PiSwFindPdoAssociation((__int64)P, (__int64)v27, 1) )
      {
        ObfDereferenceObject(v29);
        v2 = 0LL;
        if ( (byte_140EF466C & 0x40) != 0 )
        {
          McTemplateK0zz_EtwWriteTransfer(
            v30,
            (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_QueueCreate,
            v31,
            *((const wchar_t **)P + 1),
            *((const wchar_t **)P + 2));
        }
        Data = PiSwQueuedCreateInfoCreate((PVOID *)P + 11, a1);
        if ( Data < 0 )
        {
          goto LABEL_6;
        }
        goto LABEL_39;
      }
      if ( wcsicmp(*(const wchar_t **)(v28[14] + 8LL), *(const wchar_t **)(a1 + 8)) )
      {
        RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(a1 + 8));
        v3 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&DestinationString, 0x746C6644u);
      }
      *((_DWORD *)P + 1) &= ~4u;
      PiSwBusRelationRemove((const wchar_t **)P, v32, v33);
      PiSwPnPInfoFree((__int64)P + 24);
      v34 = P;
      if ( *((_QWORD *)P + 19) )
      {
        ExFreePoolWithTag(*((PVOID *)P + 19), 'WpnP');
        *((_QWORD *)P + 19) = 0LL;
        *((_DWORD *)P + 40) = 0;
        v34 = P;
      }
      v35 = (_QWORD *)*((_QWORD *)v34 + 21);
      if ( v35 )
      {
        PnpFreeDevPropertyArray(*((_DWORD *)v34 + 44), v35, 0x57706E50u);
        *((_DWORD *)P + 44) = 0;
        *((_QWORD *)P + 21) = 0LL;
        v34 = P;
      }
      PiSwFreeInterfaceList((_QWORD **)v34 + 23);
      Data = PiSwPnPInfoInit((__int64)P + 24, a1, v36);
      if ( Data < 0 )
      {
        goto LABEL_6;
      }
      *((_DWORD *)P + 40) = *(_DWORD *)(a1 + 88);
      if ( *(_QWORD *)(a1 + 96) )
      {
        *((_QWORD *)P + 19) = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned int *)(a1 + 88), 'WpnP');
        v38 = (void *)*((_QWORD *)P + 19);
        if ( !v38 )
        {
          Data = -1073741670;
          goto LABEL_6;
        }
        memmove(v38, *(const void **)(a1 + 96), *(unsigned int *)(a1 + 88));
      }
      Data = PnpCopyDevPropertyArray(
               *(_DWORD *)(a1 + 104),
               *(_QWORD *)(a1 + 112),
               v37,
               (_DWORD *)P + 44,
               (PVOID *)P + 21);
      if ( Data >= 0 )
      {
        Data = PiSwBusRelationAdd(*(wchar_t **)(a1 + 8), (__int64)P, v39);
        if ( Data >= 0 )
        {
          CurrentThreadProcessId = PsGetCurrentThreadProcessId();
          v14 = P;
          *((_DWORD *)P + 41) = CurrentThreadProcessId;
          *((_DWORD *)P + 1) &= ~2u;
          goto LABEL_39;
        }
      }
    }
  }
LABEL_6:
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
  if ( Data >= 0 && !v4 )
  {
    v10 = *(_QWORD *)(a1 + 112);
    if ( v10 )
    {
      Data = PiSwPropertySet(*(const WCHAR **)(a2 + 24), 1u, v10, *(_DWORD *)(a1 + 104));
      if ( Data == -1073741772 )
      {
        Data = 0;
      }
    }
  }
LABEL_7:
  if ( a2 )
  {
    if ( Data < 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
    }
    else
    {
      if ( v4 )
      {
        Data = 259;
        goto LABEL_9;
      }
      *(_QWORD *)(a2 + 56) = pcbLength + 2;
    }
    *(_DWORD *)(a2 + 48) = Data;
    IofCompleteRequest((PIRP)a2, 0);
  }
  else if ( Data >= 0 )
  {
    if ( (byte_140EF466C & 0x40) != 0 )
    {
      McTemplateK0zztt_EtwWriteTransfer(
        v8,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_LifetimeChanged,
        v10,
        *((const wchar_t **)P + 1),
        *((const wchar_t **)P + 2),
        *((_DWORD *)P + 45),
        1);
    }
    *((_DWORD *)P + 45) = 1;
    PiSwIrpCleanup((__int64)P, v7, v10);
  }
LABEL_9:
  if ( P )
  {
    PiSwDeviceDereference(P);
  }
  if ( Buffer )
  {
    PiSwDeviceDereference(Buffer);
  }
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  return (unsigned int)Data;
}
