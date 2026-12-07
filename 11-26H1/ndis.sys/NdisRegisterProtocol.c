/*
 * XREFs of NdisRegisterProtocol
 * Callers:
 *     <none>
 * Callees:
 *     ??0_NDIS_PROTOCOL_BLOCK@@QEAA@XZ
 *     ??1_NDIS_PROTOCOL_BLOCK@@QEAA@XZ
 *     ??4?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@QEAAAEAV0@$$QEAV0@@Z
 *     ?ndisBindGetProtocolDriver@@YA?AV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_UNICODE_STRING@@_N1@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisIfEnsureNsiInitialized@@YAJXZ
 *     ?ndisInitializeRef@@YAXPEAU_REFERENCE_EX@@E@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisRegisterProtocolDriverCommon@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisValidateLegacyProtocols@@YAEPEAU_NDIS50_PROTOCOL_CHARACTERISTICS@@@Z
 *     ?ndisWriteDriverNDISVersionToServiceKey@@YAXKKEKKPEAU_UNICODE_STRING@@@Z
 *     ?reset@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXPEAVKRefHolder@1@@Z
 *     ?unref@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXXZ
 *     Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline
 *     ndisRegisterProtocolTriageData
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qZL
 *     WPP_RECORDER_SF_Z
 */

void __fastcall NdisRegisterProtocol(
        int *a1,
        _NDIS_PROTOCOL_BLOCK **a2,
        struct _NDIS50_PROTOCOL_CHARACTERISTICS *a3,
        unsigned int a4)
{
  _NDIS_PROTOCOL_BLOCK *v4; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // ebx
  __int64 v12; // rdx
  unsigned int v13; // eax
  _UNICODE_STRING *p_Name; // r14
  __int64 *ProtocolDriver; // rax
  __int64 v16; // rbx
  USHORT v17; // bp
  _NDIS_PROTOCOL_BLOCK *Pool2; // rax
  unsigned int Reserved; // eax
  unsigned __int8 MajorNdisVersion; // cl
  __int64 v21; // rdx
  TriageData *v22; // r8
  int v23; // eax
  __int64 v24[2]; // [rsp+40h] [rbp-38h] BYREF
  struct NDIS_BIND_PROTOCOL_DRIVER *v25; // [rsp+80h] [rbp+8h] BYREF

  v4 = 0LL;
  v24[0] = 0LL;
  ndisIfEnsureNsiInitialized();
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0xFu,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      &a3->Ndis40Chars.Name.Length);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( a3->Ndis40Chars.MajorNdisVersion < 4u )
  {
    DbgPrint("Ndis: NdisRegisterProtocol Ndis 3.0 protocols are not supported.\n");
LABEL_5:
    v11 = -1073676284;
    goto LABEL_6;
  }
  if ( a3->Ndis40Chars.MajorNdisVersion == 4 )
  {
    if ( a3->Ndis40Chars.MinorNdisVersion )
    {
      goto LABEL_5;
    }
    v13 = 144;
  }
  else
  {
    if ( a3->Ndis40Chars.MajorNdisVersion != 5 || a3->Ndis40Chars.MinorNdisVersion > 1u )
    {
      goto LABEL_5;
    }
    v13 = 208;
  }
  if ( a4 >= v13 && ndisValidateLegacyProtocols(a3, v9, v10) )
  {
    p_Name = &a3->Ndis40Chars.Name;
    ProtocolDriver = (__int64 *)ndisBindGetProtocolDriver(&v25, &a3->Ndis40Chars.Name, 1, 1);
    KRef<NDIS_BIND_PROTOCOL_DRIVER>::operator=(v24, ProtocolDriver);
    KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref((__int64 *)&v25);
    v16 = v24[0];
    if ( v24[0]
      && (v17 = p_Name->Length + 898,
          Pool2 = (_NDIS_PROTOCOL_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, 'bpDN'),
          (v4 = Pool2) != 0LL) )
    {
      _NDIS_PROTOCOL_BLOCK::_NDIS_PROTOCOL_BLOCK(Pool2);
      if ( &v4->Bind != (KRef<NDIS_BIND_PROTOCOL_DRIVER> *)v24 )
      {
        KRef<NDIS_BIND_PROTOCOL_DRIVER>::reset((__int64 *)&v4->Bind, v16);
      }
      KeInitializeMutex(&v4->Mutex, 0xFFFFu);
      v4->MajorNdisVersion = a3->Ndis40Chars.MajorNdisVersion;
      v4->MinorNdisVersion = a3->Ndis40Chars.MinorNdisVersion;
      *(_WORD *)&v4->Header.Type = 259;
      v4->Name.Buffer = (wchar_t *)&v4[1].Header.Type;
      Reserved = a3->Ndis40Chars.Reserved;
      v4->Reserved = Reserved;
      v4->Flags = Reserved & 0xF0000000;
      LOWORD(Reserved) = p_Name->Length;
      v4->Name.Length = p_Name->Length;
      v4->Name.MaximumLength = Reserved;
      v4->Header.Size = v17;
      RtlUpcaseUnicodeString(&v4->Name, &a3->Ndis40Chars.Name, 0);
      MajorNdisVersion = a3->Ndis40Chars.MajorNdisVersion;
      v4->OpenAdapterCompleteHandler = a3->Ndis40Chars.OpenAdapterCompleteHandler;
      v4->CloseAdapterCompleteHandler = a3->Ndis40Chars.CloseAdapterCompleteHandler;
      v4->SendCompleteHandler = a3->Ndis40Chars.SendCompleteHandler;
      v4->TransferDataCompleteHandler = a3->Ndis40Chars.TransferDataCompleteHandler;
      v4->ResetCompleteHandler = a3->Ndis40Chars.ResetCompleteHandler;
      v4->RequestCompleteHandler = a3->Ndis40Chars.RequestCompleteHandler;
      v4->ReceiveHandler = a3->Ndis40Chars.ReceiveHandler;
      v4->ReceiveCompleteHandler = a3->Ndis40Chars.ReceiveCompleteHandler;
      v4->StatusHandlerEx = (void (__fastcall *)(void *, _NDIS_STATUS_INDICATION *))a3->Ndis40Chars.StatusHandler;
      v4->StatusCompleteHandler = a3->Ndis40Chars.StatusCompleteHandler;
      if ( MajorNdisVersion >= 4u )
      {
        v4->ReceivePacketHandler = a3->Ndis40Chars.ReceivePacketHandler;
        v4->BindAdapterHandler = a3->Ndis40Chars.BindAdapterHandler;
        v4->UnbindAdapterHandler = a3->Ndis40Chars.UnbindAdapterHandler;
        v4->PnPEventHandler = a3->Ndis40Chars.PnPEventHandler;
        v4->UnloadHandler = a3->Ndis40Chars.UnloadHandler;
      }
      if ( MajorNdisVersion == 5 )
      {
        v4->CoSendCompleteHandler = a3->CoSendCompleteHandler;
        v4->CoStatusHandlerEx = (void (__fastcall *)(void *, void *, _NDIS_STATUS_INDICATION *))a3->CoStatusHandler;
        v4->CoReceivePacketHandler = a3->CoReceivePacketHandler;
        v4->CoAfRegisterNotifyHandler = a3->CoAfRegisterNotifyHandler;
      }
      if ( (unsigned int)Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline()
        && (v23 = ndisRegisterProtocolTriageData((_LIST_ENTRY *)v4, v21, v22), (v11 = v23) != 0) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0x10u,
            (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
            v4,
            v23);
        }
        _NDIS_PROTOCOL_BLOCK::~_NDIS_PROTOCOL_BLOCK(v4);
        ExFreePoolWithTag(v4, 0);
      }
      else
      {
        *a2 = v4;
        ndisInitializeRef(&v4->Ref, 0x10u);
        ndisRegisterProtocolDriverCommon(v4);
        ndisWriteDriverNDISVersionToServiceKey(v4->MajorNdisVersion, v4->MinorNdisVersion, 0, 0, 0, &v4->Name);
        v11 = 0;
      }
    }
    else
    {
      v11 = -1073741670;
    }
  }
  else
  {
    v11 = -1073676283;
  }
LABEL_6:
  *a1 = v11;
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZL(
      WPP_GLOBAL_Control->AutoLogContext,
      v12,
      5u,
      0x11u,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      v4,
      (char *)&a3->2 + 88,
      v11);
  }
  KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref(v24);
}
