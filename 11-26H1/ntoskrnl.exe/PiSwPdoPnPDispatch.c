/*
 * XREFs of PiSwPdoPnPDispatch
 * Callers:
 *     <none>
 * Callees:
 *     _PnpStringFromGuid
 *     ExAllocatePool2
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     KeLeaveCriticalRegion
 *     PiSwCompleteCreate
 *     PiSwDestroyDeviceObject
 *     PiSwDeviceInterfacesUpdateState
 *     PiSwDeviceMakeCompatibleIds
 *     PiSwLock
 *     PiSwProcessRemove
 *     PnpAllocateMultiSZ
 *     PnpAllocatePWSTR
 *     PsReferenceSiloContext
 */

__int64 __fastcall PiSwPdoPnPDispatch(struct _DEVICE_OBJECT *SiloContext, PIRP Irp)
{
  _DWORD *DeviceExtension; // rdi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  NTSTATUS Status; // ebx
  int MinorFunction; // ecx
  int v8; // ecx
  int v9; // ecx
  __int64 v10; // r8
  _QWORD *v11; // r10
  ULONG v12; // ecx
  ULONG v13; // ecx
  void *v14; // rcx
  NTSTATUS MultiSZ; // eax
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  _QWORD *v22; // rax
  ULONG_PTR v23; // rbx
  __int64 v24; // rdx
  ULONG Length; // ecx
  _WORD *v26; // rcx
  unsigned __int64 v27; // rdx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  char v34; // r8
  char v35; // r8
  char v36; // si
  int v37; // ecx
  char v38; // si
  PIO_SECURITY_CONTEXT SecurityContext; // r9
  __m128i si128; // xmm0
  int SecurityQos_high; // edx
  int v42; // r8d
  unsigned int v43; // edx
  unsigned int v44; // r8d
  ULONG_PTR v45; // rdx
  ULONG v46; // ecx
  ULONG v47; // ecx
  wchar_t *Pool2; // rax
  GUID *v49; // rax
  __int64 v50; // rax

  DeviceExtension = SiloContext->DeviceExtension;
  if ( (DeviceExtension[2] & 0x10) != 0 )
  {
    Status = STATUS_NO_SUCH_DEVICE;
    goto LABEL_31;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Status = Irp->IoStatus.Status;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( (unsigned __int8)MinorFunction > 9u )
  {
    v8 = MinorFunction - 12;
    if ( !v8 )
    {
      PiSwLock();
      v24 = *(_QWORD *)DeviceExtension;
      if ( *(_QWORD *)DeviceExtension )
      {
        Length = CurrentStackLocation->Parameters.Read.Length;
        if ( Length )
        {
          if ( Length != 1 )
          {
            goto LABEL_30;
          }
          v26 = *(_WORD **)(v24 + 56);
        }
        else
        {
          v26 = *(_WORD **)(v24 + 48);
        }
        if ( !v26 )
        {
          goto LABEL_30;
        }
        v27 = 0x7FFFFFFFLL;
        goto LABEL_28;
      }
LABEL_59:
      Status = STATUS_NO_SUCH_DEVICE;
      goto LABEL_30;
    }
    v9 = v8 - 7;
    if ( !v9 )
    {
      PiSwLock();
      v11 = *(_QWORD **)DeviceExtension;
      if ( *(_QWORD *)DeviceExtension )
      {
        v12 = CurrentStackLocation->Parameters.Read.Length;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( !v13 )
          {
            v14 = (void *)v11[3];
            if ( v14 )
            {
              MultiSZ = PnpAllocateMultiSZ(v14, 0x7FFFFFFFLL, v10, &Irp->IoStatus.Information);
LABEL_29:
              Status = MultiSZ;
            }
LABEL_30:
            ExReleaseResourceLite(&PiSwLockObj);
            KeLeaveCriticalRegion();
            goto LABEL_31;
          }
          v46 = v13 - 1;
          if ( !v46 )
          {
            MultiSZ = PiSwDeviceMakeCompatibleIds(*(_QWORD *)DeviceExtension, &Irp->IoStatus.Information);
            goto LABEL_29;
          }
          v47 = v46 - 1;
          if ( v47 )
          {
            if ( v47 != 2 || !v11[5] )
            {
              goto LABEL_30;
            }
            Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x4EuLL, 'WpnP');
            Irp->IoStatus.Information = (ULONG_PTR)Pool2;
            if ( !Pool2 )
            {
              Status = STATUS_INSUFFICIENT_RESOURCES;
              goto LABEL_30;
            }
            MultiSZ = PnpStringFromGuid(*(int **)(*(_QWORD *)DeviceExtension + 40LL), Pool2);
            goto LABEL_29;
          }
          v26 = (_WORD *)v11[2];
          v27 = 200LL;
        }
        else
        {
          v26 = (_WORD *)v11[1];
          v27 = 200LL;
        }
LABEL_28:
        MultiSZ = PnpAllocatePWSTR(v26, v27, 0x57706E50u, (PVOID *)&Irp->IoStatus.Information);
        goto LABEL_29;
      }
      goto LABEL_59;
    }
    v29 = v9 - 1;
    if ( v29 )
    {
      v30 = v29 - 1;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( !v31 )
        {
          Status = CurrentStackLocation->Parameters.SetLock.Lock != 0 ? 0xC00000BB : 0;
          goto LABEL_31;
        }
        v32 = v31 - 1;
        if ( v32 )
        {
          if ( v32 != 2 )
          {
            goto LABEL_31;
          }
          PiSwCompleteCreate(SiloContext);
          goto LABEL_46;
        }
        PiSwLock();
        v33 = DeviceExtension[2];
        v34 = 4;
        DeviceExtension[2] = v33 | 4;
        if ( (v33 & 8) != 0 )
        {
          v50 = *(_QWORD *)DeviceExtension;
          if ( *(_QWORD *)DeviceExtension )
          {
            if ( *(struct _DEVICE_OBJECT **)(v50 + 120) == SiloContext && (*(_DWORD *)(v50 + 4) & 2) != 0 )
            {
              v34 = 68;
              DeviceExtension[2] = v33 | 0x44;
            }
          }
        }
        v35 = v33 | v34;
        v36 = (v35 & 8) != 0 && (v35 & 0x40) == 0;
        PiSwProcessRemove((__int64)SiloContext, v36);
        goto LABEL_45;
      }
      v49 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'WpnP');
      if ( v49 )
      {
        *(_QWORD *)&v49[1].Data1 = 15LL;
        *v49 = GUID_BUS_TYPE_SW_DEVICE;
        Irp->IoStatus.Information = (ULONG_PTR)v49;
        goto LABEL_46;
      }
LABEL_67:
      Status = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_31;
    }
    PiSwLock();
    if ( !*(_QWORD *)DeviceExtension )
    {
      goto LABEL_59;
    }
    v45 = Irp->IoStatus.Information | 2;
    if ( (*(_DWORD *)(*(_QWORD *)DeviceExtension + 64LL) & 4) == 0 )
    {
      v45 = Irp->IoStatus.Information & 0xFFFFFFFFFFFFFFFDuLL;
    }
    Irp->IoStatus.Information = v45;
LABEL_49:
    Status = 0;
    goto LABEL_30;
  }
  if ( (_BYTE)MinorFunction == 9 )
  {
    PiSwLock();
    if ( !*(_QWORD *)DeviceExtension )
    {
      goto LABEL_59;
    }
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    SecurityContext->DesiredAccess = 0;
    SecurityContext->FullCreateOptions = 1;
    *(__m128i *)&SecurityContext[1].SecurityQos = si128;
    SecurityContext[1].DesiredAccess = _mm_cvtsi128_si32(si128);
    HIDWORD(SecurityContext->SecurityQos) |= 0x240u;
    SecurityQos_high = HIDWORD(SecurityContext->SecurityQos);
    *(_QWORD *)&SecurityContext[1].FullCreateOptions = 0LL;
    v42 = SecurityQos_high ^ ((unsigned __int8)(16 * *(_DWORD *)(*(_QWORD *)DeviceExtension + 64LL)) ^ (unsigned __int8)SecurityQos_high) & 0x10;
    HIDWORD(SecurityContext->SecurityQos) = v42;
    v43 = v42 & 0xFFFFFF7F | ((*(_DWORD *)(*(_QWORD *)DeviceExtension + 64LL) & 2) != 0 ? 0x80 : 0);
    HIDWORD(SecurityContext->SecurityQos) = v43;
    v44 = v43 & 0xFFFDFFFF | ((*(_DWORD *)(*(_QWORD *)DeviceExtension + 64LL) & 4) != 0 ? 0x20000 : 0);
    HIDWORD(SecurityContext->SecurityQos) = v44;
    HIDWORD(SecurityContext->SecurityQos) = ((*(_DWORD *)(*(_QWORD *)DeviceExtension + 64LL) & 8) == 0 ? 0x100 : 0) | v44 & 0xFFFFFEFF;
    goto LABEL_49;
  }
  if ( !CurrentStackLocation->MinorFunction )
  {
    PiSwLock();
    if ( (DeviceExtension[2] & 1) == 0 )
    {
      Status = PiSwDeviceInterfacesUpdateState(*(_QWORD *)DeviceExtension, 1u);
      if ( Status < 0 )
      {
        PiSwDeviceInterfacesUpdateState(*(_QWORD *)DeviceExtension, 0);
      }
      else
      {
        DeviceExtension[2] |= 1u;
      }
      goto LABEL_30;
    }
    goto LABEL_49;
  }
  v16 = MinorFunction - 1;
  if ( !v16 )
  {
LABEL_46:
    Status = 0;
    goto LABEL_31;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    PiSwLock();
    v37 = DeviceExtension[2];
    DeviceExtension[2] = v37 | 2;
    v38 = (v37 & 8) != 0 && (v37 & 0x40) == 0;
    PiSwProcessRemove((__int64)SiloContext, v38);
    if ( !v38 )
    {
      PiSwDestroyDeviceObject(SiloContext);
    }
LABEL_45:
    ExReleaseResourceLite(&PiSwLockObj);
    KeLeaveCriticalRegion();
    goto LABEL_46;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    goto LABEL_46;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    goto LABEL_46;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    goto LABEL_46;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    goto LABEL_46;
  }
  if ( v21 == 1 && CurrentStackLocation->Parameters.Read.Length == 4 )
  {
    v22 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'WpnP');
    v23 = (ULONG_PTR)v22;
    if ( !v22 )
    {
      goto LABEL_67;
    }
    *(_DWORD *)v22 = 1;
    v22[1] = SiloContext;
    PsReferenceSiloContext(SiloContext);
    Irp->IoStatus.Information = v23;
    goto LABEL_46;
  }
LABEL_31:
  Irp->IoStatus.Status = Status;
  IofCompleteRequest(Irp, 0);
  return (unsigned int)Status;
}
