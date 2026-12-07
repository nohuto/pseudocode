/*
 * XREFs of ?VmBusSendGetRegistryKeys@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAG@Z
 * Callers:
 *     ?CopyRegistryKeys@DXGADAPTER@@QEAAJXZ
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CloseRegistrySubkey@@YAXPEAX@Z
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?OpenRegistrySubkey@@YAJPEAPEAXKPEAXAEBU_UNICODE_STRING@@PEAK@Z
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?RtlUnicodeStringCat@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     ?RtlUnicodeStringCchCatStringN@@YAJPEAU_UNICODE_STRING@@PEBG_K@Z
 *     ?TranslateUmdFileNameToVm@@YAJPEAGIPEAK@Z
 *     ?TranslateUmdFileNameToVmMultiString@@YAJPEAGIPEAK@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DpiGetRegistryPathFromPDO
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetRegistryKeys(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        unsigned __int16 *a2)
{
  PVOID v4; // rax
  wchar_t *v5; // rdi
  __int64 v6; // rcx
  int v7; // eax
  __int64 RegistryPathFromPDO; // rdi
  char *v9; // rax
  unsigned int *v10; // r14
  __int64 v12; // rcx
  const wchar_t *v13; // r9
  _DEVICE_OBJECT *DeviceAttachmentBaseRef; // rbx
  int v15; // eax
  unsigned int v16; // r12d
  char *v17; // rbx
  ULONG v18; // r8d
  int i; // r15d
  __int16 v20; // ax
  NTSTATUS v21; // eax
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  ULONG *v24; // r15
  int v25; // ecx
  char *Data; // r13
  int v27; // eax
  int v28; // eax
  unsigned int v29; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v30; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  struct _UNICODE_STRING v33; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING SourceString; // [rsp+80h] [rbp-80h] BYREF
  void *v35; // [rsp+90h] [rbp-70h]
  UNICODE_STRING ValueName; // [rsp+98h] [rbp-68h] BYREF
  __int128 v37; // [rsp+B0h] [rbp-50h] BYREF
  int v38; // [rsp+C0h] [rbp-40h]

  v38 = 0;
  v37 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v37, this, 0x220u, 0LL, 0LL, 0LL);
  if ( (_QWORD)v37 )
  {
    v4 = operator new(0x618uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    v35 = v4;
    v5 = (wchar_t *)v4;
    if ( v4 )
    {
      memset(v4, 0, 0x618uLL);
      v6 = v37;
      DestinationString.Buffer = v5 + 260;
      *(_QWORD *)&SourceString.Length = 34078720LL;
      ValueName.Buffer = v5 + 520;
      SourceString.Buffer = v5;
      *(_QWORD *)&DestinationString.Length = 34078720LL;
      *(_QWORD *)&ValueName.Length = 34078720LL;
      *(_BYTE *)(v37 + 12) = 0;
      *(_DWORD *)(v6 + 12) &= 0x1FFu;
      *(_QWORD *)v6 = 0LL;
      *(_DWORD *)(v6 + 8) = 0;
      *(_QWORD *)(v6 + 16) = 63LL;
      KeyHandle = 0LL;
      v29 = 1;
      v7 = RtlStringCbCopyW((unsigned __int16 *)(v6 + 24), 0x208uLL, a2);
      RegistryPathFromPDO = v7;
      if ( v7 < 0 )
      {
        WdLogSingleEntry1(2LL, v7);
        WdLogGlobalForLineNumber = 13195;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to copy RegPathIn to VMBus Command for VmBusGetRegistryKeys (status = 0x%I64x).",
          RegistryPathFromPDO,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_7:
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v35);
        DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v37);
        return (unsigned int)RegistryPathFromPDO;
      }
      v30 = 130040;
      v9 = (char *)operator new[](0x1FBF8uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
      v10 = (unsigned int *)v9;
      if ( !v9 )
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 13205;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Cannot allocate memory for DXGKVMB_COMMAND_GETREGISTRYKEYS_RETURN",
          13205LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(RegistryPathFromPDO) = -1073741801;
        goto LABEL_7;
      }
      v12 = (int)DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
                   (struct _KTHREAD **)this,
                   (struct DXGVMBUSMESSAGE *)&v37,
                   v9,
                   &v30);
      if ( !v30 )
      {
        RegistryPathFromPDO = -1073741823LL;
        WdLogSingleEntry1(2LL, -1073741823LL);
        v13 = L"VmBusSendSyncMessage failed for VmBusGetRegistryKeys (status = 0x%I64x).";
        WdLogGlobalForLineNumber = 13215;
        goto LABEL_44;
      }
      if ( (v10[1] & 0x80000000) != 0 )
      {
        LODWORD(RegistryPathFromPDO) = v10[1];
        WdLogSingleEntry1(2LL, (int)RegistryPathFromPDO);
        WdLogGlobalForLineNumber = 13223;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"VmBusSendSyncMessage Output failed for VmBusGetRegistryKeys (status = 0x%I64x).",
          (int)RegistryPathFromPDO,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_45:
        CloseRegistrySubkey(KeyHandle);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
        goto LABEL_7;
      }
      RegistryPathFromPDO = v12;
      if ( (int)v12 < 0 )
      {
        WdLogSingleEntry1(2LL, v12);
        v13 = L"VmBusSendReadRegistryKeys failed: 0x%I64x";
        WdLogGlobalForLineNumber = 13354;
        goto LABEL_44;
      }
      if ( !*v10 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 13231;
        goto LABEL_45;
      }
      DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(*((_QWORD *)this + 9) + 216LL));
      RegistryPathFromPDO = (int)DpiGetRegistryPathFromPDO(DeviceAttachmentBaseRef, 0, &SourceString.Length);
      ObfDereferenceObject(DeviceAttachmentBaseRef);
      if ( (int)RegistryPathFromPDO < 0 )
      {
        WdLogSingleEntry1(2LL, RegistryPathFromPDO);
        v13 = L"Failed to read PnP registry key name for VmBusGetRegistryKeys (status = 0x%I64x).";
        WdLogGlobalForLineNumber = 13242;
        goto LABEL_44;
      }
      v30 = *(_DWORD *)L"\\";
      *(_QWORD *)&v33.Length = 262146LL;
      v33.Buffer = (wchar_t *)&v30;
      v15 = RtlUnicodeStringCat(&SourceString, &v33);
      RegistryPathFromPDO = v15;
      if ( v15 < 0 )
      {
        WdLogSingleEntry1(2LL, v15);
        v13 = L"Failed to concat \\ to RegPathRoot for VmBusGetRegistryKeys (status = 0x%I64x).";
        WdLogGlobalForLineNumber = 13250;
        goto LABEL_44;
      }
      v16 = 0;
      while ( 2 )
      {
        if ( v16 >= *v10 )
        {
          goto LABEL_45;
        }
        *(_QWORD *)&v33.Length = 3096LL * v16;
        v17 = (char *)v10 + *(_QWORD *)&v33.Length;
        RtlCopyUnicodeString(&DestinationString, &SourceString);
        for ( i = 0; ; ++i )
        {
          v20 = *(_WORD *)&v17[2 * i + 2056];
          if ( !v20 )
          {
            break;
          }
          if ( v20 == 92 )
          {
            v29 = 1;
            v21 = OpenRegistrySubkey(&KeyHandle, 0x20006u, 0LL, &DestinationString, &v29);
            RegistryPathFromPDO = v21;
            if ( v21 < 0 )
            {
              WdLogSingleEntry1(2LL, v21);
              WdLogGlobalForLineNumber = 13276;
              v13 = L"Failed to create registry key for VmBusGetRegistryKeys (status = 0x%I64x).";
              goto LABEL_44;
            }
            CloseRegistrySubkey(KeyHandle);
            KeyHandle = 0LL;
          }
          v22 = RtlUnicodeStringCchCatStringN(&DestinationString, (const unsigned __int16 *)&v17[2 * i + 2056], v18);
          RegistryPathFromPDO = v22;
          if ( v22 < 0 )
          {
            WdLogSingleEntry1(2LL, v22);
            v13 = L"Failed to build registry subkey for VmBusGetRegistryKeys (status = 0x%I64x).";
            WdLogGlobalForLineNumber = 13287;
            goto LABEL_44;
          }
        }
        v29 = 1;
        v23 = OpenRegistrySubkey(&KeyHandle, 0x20006u, 0LL, &DestinationString, &v29);
        RegistryPathFromPDO = v23;
        if ( v23 < 0 )
        {
          WdLogSingleEntry1(2LL, v23);
          v13 = L"Failed to create registry subkey for VmBusGetRegistryKeys (status = 0x%I64x).";
          WdLogGlobalForLineNumber = 13302;
          goto LABEL_44;
        }
        v24 = (ULONG *)(v17 + 3100);
        if ( v17 == (char *)-2576LL && !*v24 )
        {
          goto LABEL_37;
        }
        v25 = *((_DWORD *)v17 + 774);
        Data = (char *)v10 + *(_QWORD *)&v33.Length + 8;
        if ( (unsigned int)(v25 - 1) <= 1 )
        {
          v28 = TranslateUmdFileNameToVm(
                  (unsigned __int16 *)((char *)v10 + *(_QWORD *)&v33.Length + 8),
                  0x400u,
                  (unsigned int *)v17 + 775);
          RegistryPathFromPDO = v28;
          if ( v28 < 0 )
          {
            WdLogSingleEntry1(2LL, v28);
            WdLogGlobalForLineNumber = 13317;
            v13 = L"Failed to translate UmdFileName to VM namespace for VmBusGetRegistryKeys (status = 0x%I64x).";
            goto LABEL_44;
          }
        }
        else if ( v25 == 7 )
        {
          v27 = TranslateUmdFileNameToVmMultiString(
                  (unsigned __int16 *)((char *)v10 + *(_QWORD *)&v33.Length + 8),
                  1024,
                  (unsigned int *)v17 + 775);
          RegistryPathFromPDO = v27;
          if ( v27 < 0 )
          {
            WdLogSingleEntry1(2LL, v27);
            WdLogGlobalForLineNumber = 13327;
            v13 = L"Failed to translate UmdFileNames in Multi String Type to VM namespace for VmBusGetRegistryKeys (status = 0x%I64x).";
            goto LABEL_44;
          }
        }
        RtlInitUnicodeString(&ValueName, (PCWSTR)v17 + 1288);
        RegistryPathFromPDO = ZwSetValueKey(KeyHandle, &ValueName, 0, *((_DWORD *)v17 + 774), Data, *v24);
        CloseRegistrySubkey(KeyHandle);
        KeyHandle = 0LL;
        if ( (int)RegistryPathFromPDO >= 0 )
        {
LABEL_37:
          ++v16;
          continue;
        }
        break;
      }
      WdLogSingleEntry1(2LL, RegistryPathFromPDO);
      v13 = L"Failed to set value of reg key for VmBusGetRegistryKeys (status = 0x%I64x).";
      WdLogGlobalForLineNumber = 13345;
LABEL_44:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, RegistryPathFromPDO, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_45;
    }
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v37);
  return 3221225495LL;
}
