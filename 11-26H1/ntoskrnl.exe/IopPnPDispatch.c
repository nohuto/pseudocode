/*
 * XREFs of IopPnPDispatch
 * Callers:
 *     <none>
 * Callees:
 *     _CmGetDeviceRegProp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoDeleteDevice
 *     IoInvalidateDeviceRelations
 *     IopGetRootDevices
 *     IopPnPCompleteRequest
 *     PiGetDeviceRegProperty
 *     PnpGetDeviceResourcesFromRegistry
 *     PsReferenceSiloContext
 *     RtlCompareMemory
 */

__int64 __fastcall IopPnPDispatch(struct _DEVICE_OBJECT *SiloContext, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r15
  wchar_t *Information; // rsi
  int MinorFunction; // r8d
  NTSTATUS RootDevices; // ebx
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  IO_STATUS_BLOCK *p_IoStatus; // r12
  const wchar_t **v16; // rdi
  ULONG Length; // ecx
  ULONG v18; // ecx
  ULONG v19; // ecx
  ULONG v20; // ecx
  wchar_t *v21; // rax
  const wchar_t **v22; // rdx
  PIO_SECURITY_CONTEXT v23; // rbx
  __m128i si128; // xmm0
  int v25; // edx
  char v26; // r8
  int v27; // r8d
  int v28; // r8d
  int v29; // r8d
  int v30; // r8d
  int v31; // r8d
  wchar_t *Pool2; // rax
  wchar_t *v33; // rbx
  const wchar_t **v34; // rbx
  PVOID v35; // rcx
  _DWORD *DeviceNode; // rax
  __int64 v37; // rdx
  wchar_t *Src; // rdi
  wchar_t *v39; // rcx
  int v40; // r9d
  wchar_t *v41; // r8
  wchar_t v42; // dx
  wchar_t *v43; // rdx
  int v44; // eax
  const wchar_t *v45; // rcx
  wchar_t v46; // r8
  int j; // r9d
  wchar_t *i; // rcx
  wchar_t v49; // ax
  __int64 v50; // rdx
  GUID *SecurityContext; // rcx
  GUID *v52; // rcx
  LARGE_INTEGER ByteOffset; // rax
  LARGE_INTEGER v54; // rdx
  void *v55; // rax
  void *v56[2]; // [rsp+40h] [rbp-10h] BYREF
  SIZE_T NumberOfBytes; // [rsp+98h] [rbp+48h] BYREF
  int v58; // [rsp+A0h] [rbp+50h] BYREF
  int v59; // [rsp+A8h] [rbp+58h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LODWORD(NumberOfBytes) = 0;
  v58 = 0;
  v59 = 0;
  Information = 0LL;
  MinorFunction = CurrentStackLocation->MinorFunction;
  v56[0] = 0LL;
  if ( (unsigned __int8)MinorFunction <= 7u )
  {
    if ( (_BYTE)MinorFunction == 7 )
    {
      if ( SiloContext == *((struct _DEVICE_OBJECT **)IopRootDeviceNode + 4)
        && !CurrentStackLocation->Parameters.Read.Length )
      {
        RootDevices = IopGetRootDevices(v56);
LABEL_37:
        Information = (wchar_t *)v56[0];
        goto LABEL_6;
      }
      if ( CurrentStackLocation->Parameters.Read.Length != 4 )
      {
        goto LABEL_5;
      }
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'ddpP');
      v33 = Pool2;
      if ( Pool2 )
      {
        *(_DWORD *)Pool2 = 1;
        *((_QWORD *)Pool2 + 1) = SiloContext;
        PsReferenceSiloContext(SiloContext);
        Information = v33;
        goto LABEL_29;
      }
LABEL_23:
      RootDevices = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_6;
    }
    if ( !MinorFunction )
    {
      goto LABEL_29;
    }
    v27 = MinorFunction - 1;
    if ( !v27 )
    {
      goto LABEL_29;
    }
    v28 = v27 - 1;
    if ( !v28 )
    {
      if ( !SiloContext
        || (DeviceNode = SiloContext->DeviceObjectExtension->DeviceNode) == 0LL
        || (DeviceNode[99] & 0x10000) != 0 )
      {
        IoDeleteDevice(SiloContext);
      }
      IoInvalidateDeviceRelations(*((PDEVICE_OBJECT *)IopRootDeviceNode + 4), SingleBusRelations);
      goto LABEL_29;
    }
    v29 = v28 - 1;
    if ( !v29 )
    {
LABEL_29:
      RootDevices = 0;
      goto LABEL_6;
    }
    v30 = v29 - 1;
    if ( v30 )
    {
      v31 = v30 - 1;
      if ( v31 )
      {
        if ( v31 == 1 )
        {
          goto LABEL_29;
        }
        goto LABEL_5;
      }
    }
LABEL_65:
    RootDevices = STATUS_UNSUCCESSFUL;
    goto LABEL_6;
  }
  v9 = MinorFunction - 8;
  if ( !v9 )
  {
    RootDevices = a2->IoStatus.Status;
    if ( SiloContext )
    {
      v35 = SiloContext->DeviceObjectExtension->DeviceNode;
    }
    else
    {
      v35 = 0LL;
    }
    if ( v35 != IopRootDeviceNode )
    {
      goto LABEL_6;
    }
    SecurityContext = (GUID *)CurrentStackLocation->Parameters.Create.SecurityContext;
    if ( SecurityContext != &GUID_ARBITER_INTERFACE_STANDARD
      && RtlCompareMemory(SecurityContext, &GUID_ARBITER_INTERFACE_STANDARD, 0x10uLL) != 16 )
    {
      v52 = (GUID *)CurrentStackLocation->Parameters.Create.SecurityContext;
      if ( v52 == &GUID_TRANSLATOR_INTERFACE_STANDARD
        || RtlCompareMemory(v52, &GUID_TRANSLATOR_INTERFACE_STANDARD, 0x10uLL) == 16 )
      {
        ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
        *(_QWORD *)(ByteOffset.QuadPart + 32) = IopTranslatorHandlerCm;
        *(_QWORD *)(ByteOffset.QuadPart + 40) = IopTranslatorHandlerIo;
        goto LABEL_29;
      }
      goto LABEL_6;
    }
    v54 = CurrentStackLocation->Parameters.Read.ByteOffset;
    RootDevices = 0;
    *(_QWORD *)(v54.QuadPart + 32) = ArbArbiterHandler;
    switch ( CurrentStackLocation->Parameters.SetFile.ReplaceIfExists )
    {
      case 1u:
        v55 = &IopRootPortArbiter;
        break;
      case 2u:
        v55 = &IopRootIrqArbiter;
        break;
      case 3u:
        goto LABEL_127;
      case 4u:
        v55 = &IopRootDmaArbiter;
        break;
      case 6u:
        v55 = &IopRootBusNumberArbiter;
        break;
      case 7u:
LABEL_127:
        v55 = &IopRootMemArbiter;
        break;
      default:
        RootDevices = STATUS_INVALID_PARAMETER;
        goto LABEL_6;
    }
    *(_QWORD *)(v54.QuadPart + 8) = v55;
    goto LABEL_6;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( SiloContext )
    {
      v22 = (const wchar_t **)SiloContext->DeviceObjectExtension->DeviceNode;
    }
    else
    {
      v22 = 0LL;
    }
    v23 = CurrentStackLocation->Parameters.Create.SecurityContext;
    LODWORD(v23->SecurityQos) = 65600;
    if ( SiloContext == *((struct _DEVICE_OBJECT **)IopRootDeviceNode + 4) )
    {
      HIDWORD(v23->SecurityQos) |= 0x1C0u;
      HIDWORD(v23->AccessState) = 0;
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v23->DesiredAccess = 0;
    v23->FullCreateOptions = 1;
    *(__m128i *)&v23[1].SecurityQos = si128;
    v23[1].DesiredAccess = _mm_cvtsi128_si32(si128);
    if ( HIDWORD(v23->AccessState) == -1 )
    {
      LODWORD(NumberOfBytes) = 4;
      if ( (int)CmGetDeviceRegProp(
                  *(__int64 *)&PiPnpRtlCtx,
                  v22[6],
                  0LL,
                  17,
                  &v58,
                  (wchar_t *)&v59,
                  (unsigned int *)&NumberOfBytes,
                  0) >= 0
        && v58 == 4
        && (_DWORD)NumberOfBytes == 4 )
      {
        HIDWORD(v23->AccessState) = v59;
      }
    }
    goto LABEL_29;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v25 = 0;
    v26 = 4;
LABEL_39:
    RootDevices = PnpGetDeviceResourcesFromRegistry(SiloContext, v25, v26, v56, &NumberOfBytes);
    if ( RootDevices != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_37;
    }
    goto LABEL_29;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v25 = 1;
    v26 = 2;
    goto LABEL_39;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 7;
    if ( v14 )
    {
      if ( v14 == 3 )
      {
        goto LABEL_29;
      }
LABEL_5:
      Information = (wchar_t *)a2->IoStatus.Information;
      RootDevices = a2->IoStatus.Status;
      goto LABEL_6;
    }
    p_IoStatus = &a2->IoStatus;
    if ( SiloContext == *((struct _DEVICE_OBJECT **)IopRootDeviceNode + 4)
      || (RootDevices = p_IoStatus->Status, p_IoStatus->Status >= 0) && a2->IoStatus.Information )
    {
LABEL_54:
      Information = (wchar_t *)a2->IoStatus.Information;
      RootDevices = p_IoStatus->Status;
      goto LABEL_6;
    }
    if ( SiloContext )
    {
      v16 = (const wchar_t **)SiloContext->DeviceObjectExtension->DeviceNode;
    }
    else
    {
      v16 = 0LL;
    }
    Length = CurrentStackLocation->Parameters.Read.Length;
    v56[0] = v16;
    if ( Length )
    {
      v18 = Length - 1;
      if ( !v18 || (v19 = v18 - 1) == 0 )
      {
        if ( RootDevices != STATUS_NOT_SUPPORTED )
        {
          goto LABEL_6;
        }
        RootDevices = PiGetDeviceRegProperty(
                        v16[6],
                        7LL,
                        7,
                        (unsigned int)(CurrentStackLocation->Parameters.Read.Length != 1) + 2,
                        0LL,
                        (PULONG)&NumberOfBytes);
        if ( RootDevices == STATUS_BUFFER_TOO_SMALL )
        {
          Src = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'ddpP');
          if ( !Src )
          {
            goto LABEL_23;
          }
          RootDevices = PiGetDeviceRegProperty(
                          *((const wchar_t **)v56[0] + 6),
                          v37,
                          7,
                          (unsigned int)(CurrentStackLocation->Parameters.Read.Length != 1) + 2,
                          Src,
                          (PULONG)&NumberOfBytes);
          v39 = Src;
          if ( RootDevices >= 0 )
          {
            v40 = NumberOfBytes;
            v41 = 0LL;
            if ( Src < (wchar_t *)((char *)Src + ((unsigned int)NumberOfBytes & 0xFFFFFFFE)) )
            {
              do
              {
                v42 = *v39;
                if ( *v39 )
                {
                  if ( (unsigned __int16)(v42 - 32) > 0x5Fu || v42 == 44 )
                  {
                    *v39 = 63;
                    v40 = NumberOfBytes;
                  }
                }
                else
                {
                  if ( v41 && v39 == v41 + 1 )
                  {
                    break;
                  }
                  v41 = v39;
                }
                ++v39;
              }
              while ( v39 < (wchar_t *)((char *)Src + (v40 & 0xFFFFFFFE)) );
            }
            Information = Src;
            goto LABEL_6;
          }
          ExFreePoolWithTag(Src, 0);
        }
        if ( RootDevices != STATUS_NOT_FOUND )
        {
          goto LABEL_6;
        }
        goto LABEL_54;
      }
      v20 = v19 - 1;
      if ( v20 )
      {
        if ( v20 != 2 )
        {
          Information = (wchar_t *)a2->IoStatus.Information;
          goto LABEL_6;
        }
        v21 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x4EuLL, 'ddpP');
        if ( v21 )
        {
          Information = v21;
          RootDevices = 0;
          wcscpy(v21, L"{00000000-0000-0000-FFFF-FFFFFFFFFFF}");
          goto LABEL_6;
        }
        goto LABEL_23;
      }
    }
    v43 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, *((unsigned __int16 *)v16 + 20), 'ddpP');
    if ( !v43 )
    {
      goto LABEL_23;
    }
    v44 = 0;
    v45 = v16[6];
    Information = v43;
    RootDevices = 0;
    if ( CurrentStackLocation->Parameters.Read.Length )
    {
      while ( *v45 )
      {
        if ( *v45 == 92 )
        {
          if ( v44 == 1 )
          {
            for ( i = (wchar_t *)(v45 + 1); *i; ++v43 )
            {
              v49 = *i++;
              *v43 = v49;
            }
            break;
          }
          ++v44;
        }
        ++v45;
      }
    }
    else
    {
      v46 = *v45;
      for ( j = 0; *v45; v46 = *v45 )
      {
        if ( v46 == 92 )
        {
          if ( j == 1 )
          {
            break;
          }
          ++v44;
        }
        ++v45;
        *v43++ = v46;
        j = v44;
      }
    }
  }
  else
  {
    if ( CurrentStackLocation->Parameters.Read.Length != 1 || a2->IoStatus.Information )
    {
      goto LABEL_5;
    }
    if ( SiloContext )
    {
      v34 = (const wchar_t **)SiloContext->DeviceObjectExtension->DeviceNode;
    }
    else
    {
      v34 = 0LL;
    }
    PiGetDeviceRegProperty(v34[6], 7LL, 1, 14, 0LL, (PULONG)&NumberOfBytes);
    if ( !(_DWORD)NumberOfBytes )
    {
      goto LABEL_65;
    }
    Information = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'ddpP');
    if ( !Information )
    {
      goto LABEL_23;
    }
    RootDevices = PiGetDeviceRegProperty(v34[6], v50, 1, 14, Information, (PULONG)&NumberOfBytes);
    if ( RootDevices < 0 )
    {
      if ( RootDevices == STATUS_NOT_FOUND )
      {
        RootDevices = STATUS_OBJECT_NAME_NOT_FOUND;
      }
      ExFreePoolWithTag(Information, 0);
      Information = 0LL;
    }
  }
LABEL_6:
  IopPnPCompleteRequest(a2, RootDevices, (ULONG_PTR)Information);
  return (unsigned int)RootDevices;
}
