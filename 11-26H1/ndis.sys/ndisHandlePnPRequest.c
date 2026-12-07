/*
 * XREFs of ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callers:
 *     ndisDispatchRequest
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisAoAcEnableRemoteWake@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_NIC_ACTIVE@@E@Z
 *     ?ndisAoAcRefMiniportForIoctl@@YAEPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@KPEAU_NDIS_PM_NIC_ACTIVE@@EW4_NDIS_MP_REFTAG@@PEAJPEAPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCollectAllStatisticsForIoctl@@YAJPEBUNDIS_COLLECT_ALL_STATISTICS_IN@@PEAUNDIS_COLLECT_ALL_STATISTICS_OUT@@KAEA_K@Z
 *     ?ndisCollectHistogramsForIoctl@@YAJW4NDIS_HISTOGRAM_TYPE@@_NPEAEKAEAK@Z
 *     ?ndisCollectSingleStatisticForIoctl@@YAJPEBUNDIS_COLLECT_SINGLE_STATISTIC_IN@@PEAUNDIS_COLLECT_SINGLE_STATISTIC_OUT@@AEA_K@Z
 *     ?ndisConfigurePeriodicReceives@@YAXPEAU_NDIS_SET_RECEIVE_RATE@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisHandleLegacyTransport@@YAJPEBU_UNICODE_STRING@@@Z
 *     ?ndisIfEnumerateNsiObjects@@YAJPEAU_NDIS_ENUM_NSI_OBJECTS@@IPEAI@Z
 *     ?ndisIfReferenceCompartmentForUser@@YAJPEAU_GUID@@IPEAPEAX@Z
 *     ?ndisIfSetIfDescr@@YAHPEAU_NDIS_IF_DESCR_INFORMATION@@@Z
 *     ?ndisInvokeDeviceReset@@YAJPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@KPEAU_NDIS_INVOKE_DEVICE_RESET@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisKnobIoctl@@YAJ_NKKKPEAXPEAK@Z
 *     ?ndisNicActiveAcquire@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@PEAU_IRP@@@Z
 *     ?ndisNicActiveRelease@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@@Z
 *     ?ndisPnpInvokeTdi@@YAJW4_NDIS_TDI_VERB@@PEBU_UNICODE_STRING@@1PEAXK@Z
 *     ?ndisQueryDeviceReset@@YAJPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@KKPEAIPEAU_NDIS_QUERY_DEVICE_RESET@@@Z
 *     ?ndisReferenceMiniportByNetLuid@@YAPEAU_NDIS_MINIPORT_BLOCK@@T_NET_LUID_LH@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReinitializeHistograms@@YAJXZ
 *     ?NdisTraceLoggingRareFeaturePath@@YAXW4NdisTLRareFeature@@@Z
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?UpdateIdleCondition@NdisWdfIdle@@QEAAXW4_NDIS_IDLE_CONDITION@@@Z
 *     _guard_dispatch_icall
 *     Feature_359445817__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     ndisEnumerateInterfaces
 *     ndisEnumerateInterfaces32
 *     NdisGetVersion
 *     ndisHandleUModePnPOp
 *     NdisIfAllocateNetLuidIndex
 *     NdisIfFreeNetLuidIndex
 *     ndisMoveUnicodeStringToNdisVarDataDesc
 *     ndisPnpRefresh
 *     ndisValidateEmbeddedBufferBounds
 *     ndisValidateNdisOffsetAndLengthInputBufferBounds
 *     ndisValidateNdisOffsetAndLengthInputString
 *     ndisValidateNdisVarDataDesc32InputString
 *     ndisValidateNdisVarDataDescInputString
 *     WdmlibIoValidateDeviceIoControlAccess
 *     WPP_RECORDER_SF_Ld
 */

NTSTATUS __fastcall ndisHandlePnPRequest(struct _IRP *a1, __int64 a2, __int64 a3, enum _NDIS_MP_REFTAG a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _FILE_OBJECT *FileObject; // rax
  int active; // edi
  unsigned int v8; // r15d
  char *FsContext; // rsi
  NTSTATUS result; // eax
  unsigned int LowPart; // eax
  char v12; // r12
  unsigned __int64 Options; // rdx
  unsigned int Length; // r8d
  _IRP::<unnamed_type_AssociatedIrp> v15; // r13
  __int64 v16; // r9
  unsigned __int64 MasterIrp; // rdi
  unsigned int v18; // r14d
  unsigned int v19; // edx
  unsigned int v20; // ecx
  unsigned int v21; // ebx
  _DWORD *Pool2; // rax
  __int64 v23; // r9
  __int64 v24; // rsi
  __int64 v25; // r9
  __int64 v26; // r9
  size_t v27; // r8
  void *v28; // rdx
  char *v29; // rcx
  unsigned int v30; // edx
  unsigned int v31; // eax
  unsigned int v32; // eax
  __int64 v33; // r9
  __int64 v34; // r9
  unsigned __int64 v35; // rbx
  int v36; // eax
  unsigned __int64 *p_Information; // r14
  int v38; // eax
  int v39; // eax
  int v40; // eax
  UINT Version; // eax
  bool v42; // cf
  struct _NDIS_MINIPORT_BLOCK *v43; // rbx
  struct _NDIS_MINIPORT_BLOCK *v44; // rbx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // r9
  unsigned int v48; // eax
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // eax
  bool v52; // zf
  int v53; // eax
  enum _NDIS_IDLE_CONDITION v54; // r14d
  struct _NDIS_MINIPORT_BLOCK *v55; // rax
  struct _NDIS_MINIPORT_BLOCK *v56; // rbx
  unsigned int *v57; // rcx
  struct _NDIS_MINIPORT_BLOCK *v58; // rax
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax
  __int32 v60; // eax
  unsigned int *v61; // [rsp+28h] [rbp-51h]
  struct _NDIS_MINIPORT_BLOCK **v62; // [rsp+30h] [rbp-49h]
  unsigned int pNetLuidIndex; // [rsp+50h] [rbp-29h] BYREF
  struct _NDIS_MINIPORT_BLOCK *v64[2]; // [rsp+58h] [rbp-21h] BYREF
  struct _UNICODE_STRING v65; // [rsp+68h] [rbp-11h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-1h] BYREF
  void *v67; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int v68; // [rsp+E8h] [rbp+6Fh]
  void *Src; // [rsp+F0h] [rbp+77h] BYREF
  int v70; // [rsp+F8h] [rbp+7Fh] BYREF

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  v70 = 0;
  DestinationString = 0LL;
  LODWORD(v67) = 0;
  FileObject = CurrentStackLocation->FileObject;
  active = 0;
  v8 = 0;
  pNetLuidIndex = 0;
  v64[0] = 0LL;
  FsContext = (char *)FileObject->FsContext;
  if ( !FsContext )
  {
    return STATUS_NO_SUCH_FILE;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v12 = *FsContext;
  if ( (LowPart & 3) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v15.MasterIrp = (_IRP *)a1->AssociatedIrp;
  v68 = CurrentStackLocation->Parameters.Create.Options;
  LODWORD(Src) = Length;
  if ( LowPart == 1507512 )
  {
    if ( v12 )
    {
      if ( (unsigned int)Options >= 4 )
      {
        v54 = *(_DWORD *)&v15.MasterIrp->AllocationProcessorNumber;
        v55 = ndisReferenceMiniportByNetLuid((union _NET_LUID_LH)v15.MasterIrp->MdlAddress, 0x6Eu);
        v56 = v55;
        if ( v55 )
        {
          if ( (mem::ReadNoFence<unsigned long,void>(&v55->Flags) & 0x80u) != 0LL
            && (mem::ReadNoFence<unsigned long,void>(v57) & 0x100) == 0 )
          {
            v58 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)FsContext + 4);
            if ( v58 )
            {
              if ( v58 != v56 )
              {
                active = -1073741816;
                ndisDereferenceMiniport(v56, 0x6Eu);
                return active;
              }
            }
            else
            {
              *((_QWORD *)FsContext + 4) = v56;
            }
            *((_DWORD *)FsContext + 14) = v54;
            NdisWdfIdle::UpdateIdleCondition(v56->IdleSm.__ptr_.__value_, v54);
            CxBlockFromMiniport = NdisWdfGetCxBlockFromMiniport(v56);
            CxBlockFromMiniport->Chars.EvtCxUpdateIdleCondition(v56->MiniportAdapterContext, v54);
          }
          ndisDereferenceMiniport(v56, 0x6Eu);
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Ld(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              0xEu,
              0x19u,
              (LPGUID)&WPP_a6906b87f958369cb2c210602346859b_Traceguids,
              (unsigned __int64)v15.MasterIrp->MdlAddress >> 48,
              ((unsigned __int64)v15.MasterIrp->MdlAddress >> 24) & 0xFFFFFF);
          }
          active = -1071448058;
        }
        v60 = _InterlockedExchange((volatile __int32 *)&ndisIdleCondition, v54);
        if ( v60 != v54 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v62) = v54;
          LODWORD(v61) = v60;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xEu,
            0x1Au,
            (LPGUID)&WPP_a6906b87f958369cb2c210602346859b_Traceguids,
            v61,
            v62);
        }
        return active;
      }
      return STATUS_BUFFER_TOO_SMALL;
    }
    return STATUS_ACCESS_DENIED;
  }
  if ( LowPart <= 0x170008 )
  {
    if ( LowPart != 1507336 )
    {
      if ( LowPart == 1198084 || LowPart == 1198092 || LowPart == 1214472 || LowPart == 1214480 )
      {
        active = ndisKnobIoctl(
                   FsContext[1] != 0,
                   LowPart,
                   Options,
                   Length,
                   (KPushLockBase *)v15.MasterIrp,
                   (unsigned int *)&v67);
        if ( !active )
        {
          a1->IoStatus.Information = (unsigned int)v67;
        }
      }
      return active;
    }
    if ( v12 )
    {
      if ( !IoIs32bitProcess(a1) )
      {
        v21 = v68;
        v24 = 0LL;
LABEL_30:
        if ( v21 < 0x48 )
        {
          active = -1073741789;
          goto LABEL_42;
        }
        v30 = HIWORD(v15.MasterIrp->AssociatedIrp.IrpCount)
            + WORD1(v15.MasterIrp->ThreadListEntry.Blink)
            + WORD1(v15.MasterIrp->IoStatus.Information);
        v31 = v30 + v15.MasterIrp->Flags;
        if ( v31 < v30 )
        {
          goto LABEL_41;
        }
        v32 = v31 + 72;
        if ( v32 < 0x48 )
        {
          goto LABEL_41;
        }
        if ( v21 < v32 )
        {
          active = -1073741789;
          goto LABEL_42;
        }
        if ( ndisValidateNdisVarDataDescInputString(
               (unsigned __int64)v15.MasterIrp,
               v21,
               (unsigned __int16 *)&v15.MasterIrp->AssociatedIrp,
               v16,
               (__int64)&v15.MasterIrp->AssociatedIrp)
          && ndisValidateNdisVarDataDescInputString(
               (unsigned __int64)v15.MasterIrp,
               v21,
               (unsigned __int16 *)&v15.MasterIrp->ThreadListEntry.Blink,
               v33,
               (__int64)&v15.MasterIrp->ThreadListEntry.Blink)
          && ndisValidateNdisVarDataDescInputString(
               (unsigned __int64)v15.MasterIrp,
               v21,
               (unsigned __int16 *)&v15.MasterIrp->IoStatus.Information,
               v34,
               (__int64)&v15.MasterIrp->IoStatus.Information)
          && ndisValidateEmbeddedBufferBounds(
               (unsigned __int64)v15.MasterIrp,
               v21,
               (unsigned __int64)&v15.MasterIrp->MdlAddress,
               0xCu,
               0,
               (unsigned int)v15.MasterIrp->MdlAddress,
               v15.MasterIrp->Flags,
               8,
               (unsigned __int64 *)&v15.MasterIrp->MdlAddress) )
        {
          active = ndisHandleUModePnPOp((__int64)v15.MasterIrp);
        }
        else
        {
LABEL_41:
          active = -1073741811;
        }
LABEL_42:
        if ( !v24 )
        {
          return active;
        }
LABEL_43:
        ExFreePoolWithTag((PVOID)v24, 0);
        return active;
      }
      MasterIrp = (unsigned __int64)a1->AssociatedIrp.MasterIrp;
      v18 = CurrentStackLocation->Parameters.Create.Options;
      Src = 0LL;
      v65 = 0LL;
      if ( v68 >= 0x28 )
      {
        v19 = *(unsigned __int16 *)(MasterIrp + 18)
            + *(unsigned __int16 *)(MasterIrp + 26)
            + *(unsigned __int16 *)(MasterIrp + 34);
        v20 = v19 + *(_DWORD *)(MasterIrp + 12);
        if ( v20 < v19 || v20 >= 0xFFFFFFD8 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( v68 >= v20 + 40 )
        {
          if ( v20 < 0xFFFFFFB8 )
          {
            v21 = v20 + 80;
            if ( v20 + 80 >= 8 )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v21, '  DN');
              v24 = (__int64)Pool2;
              if ( !Pool2 )
              {
                return STATUS_INSUFFICIENT_RESOURCES;
              }
              *Pool2 = *(_DWORD *)MasterIrp;
              Pool2[1] = *(_DWORD *)(MasterIrp + 4);
              v15.MasterIrp = (_IRP *)Pool2;
              v67 = Pool2 + 18;
              if ( !ndisValidateNdisVarDataDesc32InputString(
                      MasterIrp,
                      v18,
                      (unsigned __int16 *)(MasterIrp + 16),
                      v23,
                      (__int64)&v65)
                || (ndisMoveUnicodeStringToNdisVarDataDesc((__int64)&v65, v24, &v67, v24 + 24),
                    !ndisValidateNdisVarDataDesc32InputString(
                       MasterIrp,
                       v18,
                       (unsigned __int16 *)(MasterIrp + 24),
                       v25,
                       (__int64)&v65))
                || (ndisMoveUnicodeStringToNdisVarDataDesc((__int64)&v65, v24, &v67, v24 + 40),
                    !ndisValidateNdisVarDataDesc32InputString(
                       MasterIrp,
                       v18,
                       (unsigned __int16 *)(MasterIrp + 32),
                       v26,
                       (__int64)&v65))
                || (ndisMoveUnicodeStringToNdisVarDataDesc((__int64)&v65, v24, &v67, v24 + 56),
                    !ndisValidateEmbeddedBufferBounds(
                       MasterIrp,
                       v18,
                       MasterIrp + 8,
                       8u,
                       0,
                       *(_DWORD *)(MasterIrp + 8),
                       *(_DWORD *)(MasterIrp + 12),
                       4,
                       (unsigned __int64 *)&Src)) )
              {
                active = -1073741811;
                goto LABEL_43;
              }
              v27 = *(unsigned int *)(MasterIrp + 12);
              v28 = Src;
              v29 = (char *)(((unsigned __int64)v67 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
              *(_DWORD *)(v24 + 16) = v27;
              *(_QWORD *)(v24 + 8) = &v29[-v24];
              memmove(v29, v28, v27);
              goto LABEL_30;
            }
          }
          return STATUS_INVALID_PARAMETER;
        }
      }
      return STATUS_BUFFER_TOO_SMALL;
    }
    return STATUS_ACCESS_DENIED;
  }
  if ( LowPart <= 0x170804 )
  {
    if ( LowPart != 1509380 )
    {
      switch ( LowPart )
      {
        case 0x170010u:
          if ( IoIs32bitProcess(a1) )
          {
            v35 = (unsigned int)Src;
            if ( (unsigned int)Src < 0x20 )
            {
              active = -1073741789;
              p_Information = &a1->IoStatus.Information;
            }
            else
            {
              v36 = ndisEnumerateInterfaces32((char *)v15.MasterIrp, (unsigned int)Src, &v67);
              v8 = (unsigned int)v67;
              p_Information = &a1->IoStatus.Information;
              active = v36;
              *p_Information = v35;
            }
            *p_Information = v8;
          }
          else
          {
            if ( (unsigned int)Src < 0x30 )
            {
LABEL_58:
              active = -1073741789;
            }
            else
            {
              v38 = ndisEnumerateInterfaces((char *)v15.MasterIrp, (unsigned int)Src, &v67);
              v8 = (unsigned int)v67;
              active = v38;
            }
LABEL_59:
            a1->IoStatus.Information = v8;
          }
          return active;
        case 0x170014u:
          if ( !v12 )
          {
            return STATUS_ACCESS_DENIED;
          }
          active = -1073741811;
          if ( (_DWORD)Options && (Options & 1) == 0 )
          {
            *((_WORD *)v15.MasterIrp + (Options >> 1) - 1) = 0;
            RtlInitUnicodeString(&DestinationString, (PCWSTR)v15.MasterIrp);
            return ndisHandleLegacyTransport(&DestinationString);
          }
          return active;
        case 0x170020u:
          if ( Length >= 4 )
          {
            Version = NdisGetVersion();
            v42 = (unsigned int)Src < 8;
            v8 = 4;
            *(_DWORD *)&v15.MasterIrp->Type = Version;
            if ( !v42 )
            {
              v8 = 8;
              *(_DWORD *)&v15.MasterIrp->AllocationProcessorNumber = ndisChecked;
            }
          }
          else
          {
            active = -1073741789;
          }
          a1->IoStatus.Information = v8;
          return active;
        case 0x170034u:
          NdisTraceLoggingRareFeaturePath((int)a1);
          if ( !v12 )
          {
            return STATUS_ACCESS_DENIED;
          }
          if ( v68 < 0x30 || (unsigned int)Src < 0x30 )
          {
            goto LABEL_58;
          }
          v40 = ndisIfEnumerateNsiObjects(
                  (struct _NDIS_ENUM_NSI_OBJECTS *)v15.MasterIrp,
                  (unsigned int)Src,
                  (unsigned int *)&v67);
          v8 = (unsigned int)v67;
          active = v40;
          goto LABEL_59;
        case 0x170040u:
          if ( !v12 )
          {
            return STATUS_ACCESS_DENIED;
          }
          if ( IoIs32bitProcess(a1) )
          {
            return STATUS_NOT_SUPPORTED;
          }
          if ( v68 >= 0x10 )
          {
            if ( ndisPeriodicReceives )
            {
              if ( v15.MasterIrp->Type == 1 && v15.MasterIrp->Size == 16 )
              {
                v39 = *(_DWORD *)&v15.MasterIrp->AllocationProcessorNumber;
                if ( v39 && (v39 == -1 || v15.MasterIrp->MdlAddress) )
                {
                  ndisConfigurePeriodicReceives((struct _NDIS_SET_RECEIVE_RATE *)v15.MasterIrp);
                  a1->IoStatus.Information = 0LL;
                }
                else
                {
                  active = -1073741811;
                  a1->IoStatus.Information = 0LL;
                }
              }
              else
              {
                active = -1073741735;
                a1->IoStatus.Information = 0LL;
              }
            }
            else
            {
              active = -1073741823;
              a1->IoStatus.Information = 0LL;
            }
          }
          else
          {
            active = -1073741789;
            a1->IoStatus.Information = 0LL;
          }
          return active;
        case 0x170044u:
          if ( !v12 )
          {
            return STATUS_ACCESS_DENIED;
          }
          if ( IoIs32bitProcess(a1) )
          {
            return STATUS_NOT_SUPPORTED;
          }
          if ( v68 < 2 || (unsigned int)Src < 4 )
          {
            goto LABEL_58;
          }
          active = NdisIfAllocateNetLuidIndex(v15.MasterIrp->Type, &pNetLuidIndex);
          if ( !active )
          {
            v8 = 4;
            *(_DWORD *)&v15.MasterIrp->Type = pNetLuidIndex;
          }
          goto LABEL_59;
        case 0x170048u:
          if ( !v12 )
          {
            return STATUS_ACCESS_DENIED;
          }
          if ( IoIs32bitProcess(a1) )
          {
            return STATUS_NOT_SUPPORTED;
          }
          if ( v68 < 8 )
          {
            goto LABEL_92;
          }
          active = NdisIfFreeNetLuidIndex(v15.MasterIrp->AllocationProcessorNumber, *(_DWORD *)v15.MasterIrp);
          goto LABEL_94;
        case 0x170054u:
          if ( !v12 )
          {
            return STATUS_ACCESS_DENIED;
          }
          if ( IoIs32bitProcess(a1) )
          {
            return STATUS_NOT_SUPPORTED;
          }
          if ( v68 < 0x20C )
          {
LABEL_92:
            active = -1073741789;
LABEL_94:
            a1->IoStatus.Information = 0LL;
          }
          else
          {
            active = ndisIfSetIfDescr((const WCHAR *)v15.MasterIrp);
            a1->IoStatus.Information = 0LL;
          }
          return active;
        case 0x170058u:
        case 0x17005Cu:
        case 0x170060u:
          return STATUS_NOT_SUPPORTED;
        case 0x170088u:
          if ( !(unsigned __int8)ndisAoAcRefMiniportForIoctl(
                                   (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                                   Options,
                                   (struct _NDIS_PM_NIC_ACTIVE *)v15.MasterIrp,
                                   1,
                                   MPREF_AOAC_NA_ACQUIRE,
                                   &v70,
                                   v64) )
          {
            return v70;
          }
          v43 = v64[0];
          if ( (mem::ReadNoFence<unsigned long,void>(&v64[0]->Flags) & 0x80u) == 0LL )
          {
            active = ndisNicActiveAcquire(
                       v43,
                       (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                       (struct _NDIS_PM_NIC_ACTIVE *)v15.MasterIrp,
                       a1);
          }
          ndisDereferenceMiniport(v43, 0);
          return active;
        case 0x17008Cu:
          if ( !(unsigned __int8)ndisAoAcRefMiniportForIoctl(
                                   (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                                   Options,
                                   (struct _NDIS_PM_NIC_ACTIVE *)v15.MasterIrp,
                                   0,
                                   MPREF_AOAC_NA_RELEASE,
                                   &v70,
                                   v64) )
          {
            return v70;
          }
          v44 = v64[0];
          if ( (mem::ReadNoFence<unsigned long,void>(&v64[0]->Flags) & 0x80u) == 0LL )
          {
            active = ndisNicActiveRelease(
                       v44,
                       (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                       (struct _NDIS_PM_NIC_ACTIVE *)v15.MasterIrp);
          }
          ndisDereferenceMiniport(v44, 1u);
          return active;
        case 0x1700A0u:
          if ( !(unsigned __int8)ndisAoAcRefMiniportForIoctl(
                                   (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                                   Options,
                                   (struct _NDIS_PM_NIC_ACTIVE *)v15.MasterIrp,
                                   1,
                                   MPREF_AOAC_WAKE_ENABLE,
                                   &v70,
                                   v64) )
          {
            return v70;
          }
          LOBYTE(v45) = 1;
          active = ndisAoAcEnableRemoteWake(v64[0], (struct _NDIS_PM_NIC_ACTIVE *)v15.MasterIrp, v45, v46);
          ndisDereferenceMiniport(v64[0], 5u);
          return active;
        case 0x1700A4u:
          if ( !(unsigned __int8)ndisAoAcRefMiniportForIoctl(
                                   (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                                   Options,
                                   (struct _NDIS_PM_NIC_ACTIVE *)v15.MasterIrp,
                                   1,
                                   MPREF_AOAC_WAKE_DISABLE,
                                   &v70,
                                   v64) )
          {
            return v70;
          }
          active = ndisAoAcEnableRemoteWake(v64[0], (struct _NDIS_PM_NIC_ACTIVE *)v15.MasterIrp, 0LL, v47);
          ndisDereferenceMiniport(v64[0], 6u);
          return active;
        case 0x1700ACu:
          if ( !v12 )
          {
            return STATUS_ACCESS_DENIED;
          }
          if ( (unsigned int)Options < 0x18 )
          {
            return STATUS_BUFFER_TOO_SMALL;
          }
          if ( *((_QWORD *)FsContext + 6) )
          {
            active = -1073740024;
          }
          else
          {
            active = ndisIfReferenceCompartmentForUser(
                       (struct _GUID *)&v15.MasterIrp->AllocationProcessorNumber,
                       v15.MasterIrp->Reserved2,
                       (struct _NDIS_IF_COMPARTMENT_BLOCK **)FsContext + 6);
          }
          break;
        default:
          return active;
      }
      return active;
    }
    if ( FsContext[2] )
    {
      if ( (unsigned int)Options >= 0x10 )
      {
        ndisPnpRefresh((struct _GUID *)v15.MasterIrp);
        return active;
      }
      return STATUS_BUFFER_TOO_SMALL;
    }
    return STATUS_ACCESS_DENIED;
  }
  if ( LowPart > 0x175C04 )
  {
    v50 = LowPart - 1530888;
    if ( !v50 )
    {
      if ( !v12 )
      {
        return STATUS_ACCESS_DENIED;
      }
      if ( (unsigned int)Options >= 0x28 && Length >= 0x90 )
      {
        return ndisCollectSingleStatisticForIoctl(
                 (const struct NDIS_COLLECT_SINGLE_STATISTIC_IN *)v15.MasterIrp,
                 (wchar_t *)v15.MasterIrp,
                 &a1->IoStatus.Information);
      }
      return STATUS_BUFFER_TOO_SMALL;
    }
    v51 = v50 - 12;
    if ( v51 )
    {
      if ( v51 != 16388 )
      {
        return active;
      }
      if ( v12 )
      {
        return ndisReinitializeHistograms();
      }
      return STATUS_ACCESS_DENIED;
    }
    if ( !v12 )
    {
      return STATUS_ACCESS_DENIED;
    }
    if ( (unsigned int)Options >= 0xC )
    {
      if ( *(_DWORD *)&v15.MasterIrp->Type != 1313105969 )
      {
        return STATUS_UNKNOWN_REVISION;
      }
      LODWORD(v67) = 0;
      v52 = LOBYTE(v15.MasterIrp->MdlAddress) == 0;
      if ( LOBYTE(v15.MasterIrp->MdlAddress) )
      {
        result = WdmlibIoValidateDeviceIoControlAccess(a1, Options);
        if ( result )
        {
          return result;
        }
        Length = (unsigned int)Src;
        v52 = LOBYTE(v15.MasterIrp->MdlAddress) == 0;
      }
      v53 = ndisCollectHistogramsForIoctl(
              *(_DWORD *)&v15.MasterIrp->AllocationProcessorNumber,
              !v52,
              (wchar_t *)v15.MasterIrp,
              Length,
              (unsigned int *)&v67);
      active = v53;
      if ( !v53 || v53 == -2147483643 )
      {
        a1->IoStatus.Information = (unsigned int)v67;
        if ( (unsigned int)Feature_359445817__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( active == -2147483643 )
          {
            a1->Flags &= ~0x40u;
          }
        }
      }
      return active;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( LowPart != 1530884 )
  {
    v48 = LowPart - 1509384;
    if ( v48 )
    {
      v49 = v48 - 4;
      if ( v49 )
      {
        if ( v49 == 4 )
        {
          return ndisInvokeDeviceReset(
                   (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                   Options,
                   (union _NET_LUID_LH *)v15.MasterIrp,
                   a4);
        }
      }
      else
      {
        active = ndisQueryDeviceReset(
                   (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                   Options,
                   Length,
                   (unsigned int *)&v67,
                   (struct _NDIS_QUERY_DEVICE_RESET *)v15.MasterIrp);
        a1->IoStatus.Information = (unsigned int)v67;
      }
      return active;
    }
    if ( FsContext[2] )
    {
      if ( (unsigned int)Options >= 0x1C )
      {
        v67 = 0LL;
        v65 = 0LL;
        *(_OWORD *)v64 = 0LL;
        if ( ndisValidateNdisOffsetAndLengthInputString(
               (__int64)a1,
               (unsigned int *)&v15.MasterIrp->AllocationProcessorNumber,
               (__int64)v64)
          && ndisValidateNdisOffsetAndLengthInputString(
               (__int64)a1,
               (unsigned int *)&v15.MasterIrp->MdlAddress + 1,
               (__int64)&v65)
          && ndisValidateNdisOffsetAndLengthInputBufferBounds(
               (__int64)a1,
               &v15.MasterIrp->Reserved2,
               (unsigned __int64 *)&v67) )
        {
          return ndisPnpInvokeTdi(
                   *(_DWORD *)v15.MasterIrp,
                   (struct _UNICODE_STRING *)v64,
                   &v65,
                   v67,
                   v15.MasterIrp->AssociatedIrp.IrpCount);
        }
        return STATUS_INVALID_PARAMETER;
      }
      return STATUS_BUFFER_TOO_SMALL;
    }
    return STATUS_ACCESS_DENIED;
  }
  if ( !v12 )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( (unsigned int)Options < 0x28 || Length < 0x18 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( LOBYTE(v15.MasterIrp->ThreadListEntry.Flink) )
  {
    result = WdmlibIoValidateDeviceIoControlAccess(a1, Options);
    if ( result )
    {
      return result;
    }
    Length = (unsigned int)Src;
  }
  return ndisCollectAllStatisticsForIoctl(
           (const struct NDIS_COLLECT_ALL_STATISTICS_IN *)v15.MasterIrp,
           (struct NDIS_COLLECT_ALL_STATISTICS_OUT *)v15.MasterIrp,
           Length,
           &a1->IoStatus.Information);
}
