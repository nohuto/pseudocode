/*
 * XREFs of IoWMISystemControl
 * Callers:
 *     WmipSystemControl
 * Callees:
 *     ExFreePoolWithTag
 *     IofCompleteRequest
 *     IoWMICompleteRequest
 *     memmove
 *     RtlULongLongToULong
 *     WmipFindRegEntryByProviderId
 *     WmipQueryWmiDataBlock
 *     WmipQueryWmiRegInfo
 *     WmipUnreferenceRegEntry
 */

__int64 __fastcall IoWMISystemControl(__int64 a1, __int64 a2, IRP *a3)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  IRP *v4; // rdi
  void *v5; // r12
  unsigned int MinorFunction; // r8d
  NTSTATUS v7; // ebx
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rsi
  unsigned int v10; // ebx
  int v11; // r15d
  unsigned int MaximumInstances; // r13d
  _QWORD *p_Length; // r9
  __int64 v14; // rcx
  unsigned int LowPart; // r14d
  __int64 v16; // rcx
  unsigned int v17; // eax
  ULONG *p_OutboundQuota; // rdx
  unsigned __int64 v19; // rcx
  unsigned int v20; // r14d
  __int64 v22; // r10
  __int64 v23; // r15
  unsigned int v24; // edx
  unsigned int v25; // r13d
  _DWORD *RegEntryByProviderId; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int16 v29; // r12
  int v30; // ecx
  int v31; // eax
  _DWORD *v32; // rax
  NTSTATUS v33; // eax
  void *v34; // r9
  int v35; // r15d
  int v36; // r11d
  __int128 *v37; // r8
  __int64 v38; // rdi
  __int64 v39; // r9
  __int64 v40; // rdx
  __int128 v41; // xmm0
  __int64 v42; // rcx
  unsigned __int16 *v43; // [rsp+40h] [rbp-30h] BYREF
  void *Src[2]; // [rsp+48h] [rbp-28h] BYREF
  __int128 v45; // [rsp+58h] [rbp-18h] BYREF
  __int64 v46; // [rsp+B0h] [rbp+40h] BYREF
  IRP *v47; // [rsp+C0h] [rbp+50h]
  __int64 pulResult; // [rsp+C8h] [rbp+58h] BYREF

  v47 = a3;
  v46 = a1;
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  v4 = a3;
  v5 = (void *)a2;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( (unsigned __int8)MinorFunction <= 0xBu
    && CurrentStackLocation->Parameters.WMI.ProviderId == a2
    && (WmipGuidList || (_BYTE)MinorFunction == 8 || (_BYTE)MinorFunction == 11) )
  {
    Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
    v10 = 0;
    v11 = 0;
    MaximumInstances = 0;
    if ( (_BYTE)MinorFunction != 8 && (_BYTE)MinorFunction != 11 )
    {
      p_Length = &CurrentStackLocation->Parameters.QueryDirectory.FileName->Length;
      while ( 1 )
      {
        if ( v10 >= 7 )
        {
          v7 = STATUS_WMI_GUID_NOT_FOUND;
          goto LABEL_7;
        }
        a2 = 3LL * v10;
        v14 = *p_Length - WmipGuidList[3 * v10];
        if ( *p_Length == WmipGuidList[3 * v10] )
        {
          v14 = p_Length[1] - WmipGuidList[3 * v10 + 1];
        }
        if ( !v14 )
        {
          break;
        }
        ++v10;
      }
      v11 = WmipGuidList[3 * v10 + 2];
      if ( (unsigned __int8)(MinorFunction - 1) <= 2u || (_BYTE)MinorFunction == 9 )
      {
        if ( (Parameters[1].ReadMode & 0x80u) == 0 )
        {
          v7 = STATUS_WMI_INSTANCE_NOT_FOUND;
          goto LABEL_7;
        }
        MaximumInstances = Parameters[1].MaximumInstances;
      }
    }
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    v16 = MinorFunction;
    if ( (unsigned __int8)MinorFunction <= 5u )
    {
      if ( (_BYTE)MinorFunction == 5 )
      {
        goto LABEL_45;
      }
      if ( !(_BYTE)MinorFunction )
      {
        if ( LowPart >= 0x3C )
        {
          if ( v10 > 1 )
          {
LABEL_25:
            if ( v11 )
            {
              Parameters[1].ReadMode &= ~0x10u;
              v17 = (8 * v11 + 67) & 0xFFFFFFF8;
              Parameters[1].MaximumInstances = v11;
              Parameters[1].CompletionMode = v17;
              if ( v17 > LowPart )
              {
                p_OutboundQuota = 0LL;
                v19 = 0LL;
                v20 = 0;
              }
              else
              {
                p_OutboundQuota = &Parameters[1].OutboundQuota;
                v19 = (unsigned __int64)Parameters + v17;
                v20 = LowPart - v17;
              }
              return (unsigned int)WmipQueryWmiDataBlock(v5, v4, v10, 0LL, v11, p_OutboundQuota, v20, v19);
            }
            else
            {
              return (unsigned int)IoWMICompleteRequest(v16, a2, v4, -1073741162, 0);
            }
          }
          RegEntryByProviderId = WmipFindRegEntryByProviderId(Parameters->ReadMode);
          if ( RegEntryByProviderId )
          {
            v5 = (void *)*((_QWORD *)RegEntryByProviderId + 2);
            if ( v10 )
            {
              v11 = 1;
            }
            else
            {
              v11 = RegEntryByProviderId[13];
            }
            WmipUnreferenceRegEntry((__int64)RegEntryByProviderId);
            goto LABEL_25;
          }
          return (unsigned int)IoWMICompleteRequest(v28, v27, v4, -1073741163, 0);
        }
        return (unsigned int)IoWMICompleteRequest(MinorFunction, a2, v4, -1073741789, 0x3Cu);
      }
      if ( MinorFunction == 1 )
      {
        if ( v10 <= 1 )
        {
          v32 = WmipFindRegEntryByProviderId(Parameters->ReadMode);
          if ( !v32 )
          {
            return (unsigned int)IoWMICompleteRequest(v28, v27, v4, -1073741163, 0);
          }
          v5 = (void *)*((_QWORD *)v32 + 2);
          WmipUnreferenceRegEntry((__int64)v32);
        }
        return (unsigned int)WmipQueryWmiDataBlock(
                               v5,
                               v4,
                               v10,
                               MaximumInstances,
                               1,
                               &Parameters[1].OutboundQuota,
                               LowPart - Parameters[1].InboundQuota,
                               (unsigned __int64)Parameters + Parameters[1].InboundQuota);
      }
      if ( MinorFunction != 2 && MinorFunction != 3 )
      {
LABEL_45:
        v4->IoStatus.Status = 0;
        v4->IoStatus.Information = 0LL;
        IofCompleteRequest(v4, 0);
        return 0;
      }
      v7 = STATUS_WMI_READ_ONLY;
      goto LABEL_62;
    }
    if ( MinorFunction == 6 )
    {
      v7 = 0;
      v4->IoStatus.Status = 0;
      goto LABEL_87;
    }
    if ( MinorFunction == 7 )
    {
      goto LABEL_45;
    }
    if ( MinorFunction != 8 )
    {
      if ( MinorFunction == 9 )
      {
        v7 = STATUS_INVALID_DEVICE_REQUEST;
LABEL_62:
        v4->IoStatus.Status = v7;
LABEL_87:
        v4->IoStatus.Information = 0LL;
        goto LABEL_8;
      }
      if ( MinorFunction != 11 )
      {
        return (unsigned int)-1073741808;
      }
    }
    v43 = 0LL;
    LODWORD(pulResult) = 0;
    LODWORD(v46) = 0;
    v25 = 0;
    v45 = 0LL;
    *(_OWORD *)Src = 0LL;
    v33 = WmipQueryWmiRegInfo((__int64)v5, (__int64)&v46, (UNICODE_STRING *)Src, &v43);
    v34 = Src[1];
    v7 = v33;
    if ( v33 >= 0 )
    {
      v35 = v46 & 0x20;
      if ( (v46 & 0x20) == 0 && !Src[1] )
      {
        v7 = STATUS_INVALID_DEVICE_REQUEST;
LABEL_75:
        v4->IoStatus.Information = v25;
        goto LABEL_7;
      }
      v7 = RtlULongLongToULong(0xE0uLL, (ULONG *)&pulResult);
      if ( v7 >= 0 )
      {
        v22 = (unsigned int)(pulResult + 24);
        if ( (unsigned int)pulResult >= 0xFFFFFFE8 )
        {
          goto LABEL_33;
        }
        v29 = (__int16)Src[0];
        if ( v35 )
        {
          v30 = 0;
          pulResult = 0LL;
          v31 = 2;
        }
        else
        {
          v36 |= 4u;
          LODWORD(v46) = v36;
          v30 = LOWORD(Src[0]) + 2;
          pulResult = (unsigned int)v22;
          v31 = LOWORD(Src[0]) + 4;
        }
        v37 = (__int128 *)v43;
        if ( !v43 )
        {
          v37 = &v45;
          v45 = 0LL;
          v43 = (unsigned __int16 *)&v45;
        }
        v23 = (unsigned int)(v22 + v30);
        if ( (unsigned int)v23 < (unsigned int)v22
          || (v24 = v22 + v31 + *(unsigned __int16 *)v37, v24 < (unsigned int)v23) )
        {
LABEL_33:
          v7 = STATUS_INTEGER_OVERFLOW;
        }
        else
        {
          v7 = 0;
          Parameters->NamedPipeType = v24;
          if ( v24 <= LowPart )
          {
            v25 = v24;
            v38 = pulResult;
            v39 = 0LL;
            Parameters->ReadMode = 0;
            *(_QWORD *)&Parameters->CompletionMode = (unsigned int)v23;
            Parameters->InboundQuota = 7;
            do
            {
              v40 = 3 * v39;
              v41 = *(_OWORD *)&WmipGuidList[3 * v39];
              v42 = 32 * v39++;
              *(_OWORD *)((char *)&Parameters->DefaultTimeout.LowPart + v42) = v41;
              *(ULONG *)((char *)&Parameters[1].NamedPipeType + v42) = HIDWORD(WmipGuidList[v40 + 2]) | v36;
              *(_QWORD *)((char *)&Parameters[1].CompletionMode + v42) = v38;
              *(ULONG *)((char *)&Parameters[1].ReadMode + v42) = WmipGuidList[v40 + 2];
            }
            while ( v39 != 7 );
            v4 = v47;
            if ( (v36 & 4) != 0 )
            {
              *(_WORD *)((char *)&Parameters->NamedPipeType + v22) = v29;
              memmove((char *)&Parameters->NamedPipeType + v22 + 2, Src[1], LOWORD(Src[0]));
              v37 = (__int128 *)v43;
            }
            *(_WORD *)((char *)&Parameters->NamedPipeType + v23) = *(_WORD *)v37;
            memmove((char *)&Parameters->NamedPipeType + (unsigned int)v23 + 2, *((const void **)v43 + 1), *v43);
            v34 = Src[1];
          }
          else
          {
            v25 = 4;
          }
        }
      }
    }
    if ( v34 )
    {
      ExFreePoolWithTag(v34, 0);
    }
    goto LABEL_75;
  }
  v7 = STATUS_INVALID_DEVICE_REQUEST;
LABEL_7:
  v4->IoStatus.Status = v7;
LABEL_8:
  IofCompleteRequest(v4, 0);
  return (unsigned int)v7;
}
