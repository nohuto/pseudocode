/*
 * XREFs of ?VmBusGetRegistryKeys@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_GETREGISTRYKEYS@@@@YAPEAUDXGKVMB_COMMAND_GETREGISTRYKEYS@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXG_REGISTRY_KEY_LIST@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AppendSubKeys@DXG_REGISTRY_KEY_LIST@@QEAAJPEAXPEAU_KEY_FULL_INFORMATION@@PEAU_UNICODE_STRING@@@Z
 *     ?CloseRegistrySubkey@@YAXPEAX@Z
 *     ?InsertHead@DXG_REGISTRY_KEY_LIST@@QEAAJPEAU_UNICODE_STRING@@@Z
 *     ?ReadNextPath@DXG_REGISTRY_KEY_LIST@@QEAAJPEAU_UNICODE_STRING@@@Z
 *     ?RtlStringCbCopyUnicodeString@@YAJPEAG_KPEBU_UNICODE_STRING@@@Z
 *     ?RtlUnicodeStringCatString@@YAJPEAU_UNICODE_STRING@@PEBG@Z
 *     ?RtlUnicodeStringCopyString@@YAJPEAU_UNICODE_STRING@@PEBG@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetRegistryKeys(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  __int64 v4; // r12
  unsigned int v5; // esi
  _DWORD *v6; // r15
  unsigned int *v7; // r14
  __int64 v8; // rdi
  _DEVICE_OBJECT *DeviceAttachmentBaseRef; // rbx
  const wchar_t *v10; // r9
  NTSTATUS v11; // eax
  ULONG v12; // r12d
  int v13; // eax
  int inserted; // eax
  int v15; // eax
  NTSTATUS v16; // eax
  NTSTATUS v17; // eax
  ULONG v18; // ebx
  ULONG Values; // eax
  NTSTATUS v20; // eax
  __int64 v21; // rbx
  int appended; // eax
  const wchar_t *v23; // r9
  unsigned int v24; // eax
  __int64 ResultLength; // [rsp+20h] [rbp-E0h]
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  struct _UNICODE_STRING v27; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t *v28[2]; // [rsp+68h] [rbp-98h] BYREF
  ULONG v29; // [rsp+78h] [rbp-88h] BYREF
  ULONG v30; // [rsp+7Ch] [rbp-84h] BYREF
  ULONG v31; // [rsp+80h] [rbp-80h]
  HANDLE DeviceRegKey; // [rsp+88h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v34[24]; // [rsp+C0h] [rbp-40h] BYREF
  struct _KEY_FULL_INFORMATION KeyInformation; // [rsp+D8h] [rbp-28h] BYREF
  char v36; // [rsp+110h] [rbp+10h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v34,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_GETREGISTRYKEYS>((__int64)a1);
    if ( v4 )
    {
      DeviceRegKey = 0LL;
      KeyHandle = 0LL;
      v27.Buffer = (wchar_t *)&v36;
      v5 = 130040;
      *(_QWORD *)&v27.Length = 34078720LL;
      v28[1] = (wchar_t *)v28;
      v28[0] = (wchar_t *)v28;
      memset(&KeyInformation, 0, sizeof(KeyInformation));
      v6 = 0LL;
      memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
      v7 = (unsigned int *)operator new[](0x1FBF8uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
      if ( v7 )
      {
        DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(*(_QWORD *)(*((_QWORD *)a1 + 10)
                                                                                             + 16LL)
                                                                                 + 216LL));
        v8 = IoOpenDeviceRegistryKey(DeviceAttachmentBaseRef, 2u, 0x20019u, &DeviceRegKey);
        ObfDereferenceObject(DeviceAttachmentBaseRef);
        if ( (int)v8 >= 0 )
        {
          v11 = RtlUnicodeStringCopyString(&v27, (wchar_t *)(v4 + 24));
          v12 = 0;
          v8 = v11;
          if ( v11 >= 0 )
          {
            v13 = RtlUnicodeStringCatString(&v27, word_14012D600);
            v8 = v13;
            if ( v13 >= 0 )
            {
              inserted = DXG_REGISTRY_KEY_LIST::InsertHead((DXG_REGISTRY_KEY_LIST *)v28, &v27);
              v8 = inserted;
              if ( inserted >= 0 )
              {
                while ( 1 )
                {
                  if ( (wchar_t **)v28[0] == v28 )
                  {
                    goto LABEL_40;
                  }
                  v15 = DXG_REGISTRY_KEY_LIST::ReadNextPath(v28, &v27);
                  v8 = v15;
                  if ( v15 < 0 )
                  {
                    WdLogSingleEntry1(2LL, v15);
                    v23 = L"Failed to initialize subkey string for VmBusGetRegistryKeys (status = 0x%I64x).";
                    WdLogGlobalForLineNumber = 6213;
                    goto LABEL_39;
                  }
                  ObjectAttributes.RootDirectory = DeviceRegKey;
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = &v27;
                  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  v16 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
                  v8 = v16;
                  if ( v16 < 0 )
                  {
                    break;
                  }
                  v29 = 0;
                  v17 = ZwQueryKey(KeyHandle, KeyFullInformation, &KeyInformation, 0x30u, &v29);
                  v8 = v17;
                  if ( v17 < 0 )
                  {
                    WdLogSingleEntry1(2LL, v17);
                    v23 = L"Failed to query key for VmBusGetRegistryKeys (status = 0x%I64x).";
                    WdLogGlobalForLineNumber = 6242;
LABEL_39:
                    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v23, v8, 0LL, 0LL, 0LL, 0LL);
LABEL_40:
                    v6 = 0LL;
                    goto LABEL_41;
                  }
                  v18 = KeyInformation.MaxValueDataLen + 2 * (KeyInformation.MaxValueNameLen + 12);
                  v31 = v18;
                  v6 = operator new[](v18, 0x4B677844u, POOL_FLAG_PAGED);
                  if ( !v6 )
                  {
                    LODWORD(v8) = -1073741801;
                    WdLogSingleEntry0(6LL);
                    WdLogGlobalForLineNumber = 6253;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262145LL,
                      0xFFFFFFFFLL,
                      L"Cannot allocate memory for KEY_VALUE_FULL_INFORMATION",
                      6253LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    goto LABEL_41;
                  }
                  Values = KeyInformation.Values;
                  if ( KeyInformation.Values )
                  {
                    while ( *v7 != 42 )
                    {
                      memset(v6, 0, v18);
                      v30 = 0;
                      v20 = ZwEnumerateValueKey(KeyHandle, v12, KeyValueFullInformation, v6, v18, &v30);
                      v8 = v20;
                      if ( v20 < 0 )
                      {
                        WdLogSingleEntry1(2LL, v20);
                        v10 = L"Failed to Enumerate Value for VmBusGetRegistryKeys (status = 0x%I64x).";
                        WdLogGlobalForLineNumber = 6279;
                        goto LABEL_8;
                      }
                      v21 = 774LL * *v7;
                      RtlStringCbCopyUnicodeString((unsigned __int16 *)&v7[v21 + 514], 0x208uLL, &v27);
                      memmove(&v7[v21 + 644], v6 + 5, (unsigned int)v6[4]);
                      memmove(&v7[v21 + 2], (char *)v6 + (unsigned int)v6[2], (unsigned int)v6[3]);
                      ++v12;
                      v7[v21 + 774] = v6[1];
                      v7[v21 + 775] = v6[3];
                      ++*v7;
                      Values = KeyInformation.Values;
                      v18 = v31;
                      if ( v12 >= KeyInformation.Values )
                      {
                        v12 = 0;
                        goto LABEL_27;
                      }
                    }
                    WdLogSingleEntry1(2LL, (unsigned int)v8);
                    WdLogGlobalForLineNumber = 6263;
                    v10 = L"Maximum number of KeyValues reached, aborting VmBusGetRegistryKeys (status = 0x%I64x).";
                    ResultLength = (unsigned int)v8;
                    goto LABEL_9;
                  }
LABEL_27:
                  if ( !KeyInformation.SubKeys && !Values )
                  {
                    RtlStringCbCopyUnicodeString((unsigned __int16 *)&v7[774 * *v7 + 514], 0x208uLL, &v27);
                    ++*v7;
                  }
                  appended = DXG_REGISTRY_KEY_LIST::AppendSubKeys(
                               (DXG_REGISTRY_KEY_LIST *)v28,
                               KeyHandle,
                               &KeyInformation,
                               &v27);
                  v8 = appended;
                  if ( appended < 0 )
                  {
                    WdLogSingleEntry1(2LL, appended);
                    v10 = L"Failed to Append SubKeys for VmBusGetRegistryKeys (status = 0x%I64x).";
                    WdLogGlobalForLineNumber = 6305;
                    goto LABEL_8;
                  }
                  CloseRegistrySubkey(KeyHandle);
                  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
                  KeyHandle = 0LL;
                }
                WdLogSingleEntry1(2LL, v16);
                v23 = L"Failed to open PnP registry subkey for VmBusGetRegistryKeys (status = 0x%I64x).";
                WdLogGlobalForLineNumber = 6227;
                goto LABEL_39;
              }
              WdLogSingleEntry1(2LL, inserted);
              v10 = L"Failed to insert root registry key name into list for VmBusGetRegistryKeys (status = 0x%I64x).";
              WdLogGlobalForLineNumber = 6202;
            }
            else
            {
              WdLogSingleEntry1(2LL, v13);
              v10 = L"Failed to append null char to CurrentRegistryPath for VmBusGetRegistryKeys (status = 0x%I64x).";
              WdLogGlobalForLineNumber = 6194;
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, v11);
            v10 = L"Failed to copy root registry key name for VmBusGetRegistryKeys (status = 0x%I64x).";
            WdLogGlobalForLineNumber = 6186;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v8);
          v10 = L"Failed to read PnP registry key name for VmBusGetRegistryKeys (status = 0x%I64x).";
          WdLogGlobalForLineNumber = 6177;
        }
LABEL_8:
        ResultLength = v8;
LABEL_9:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, ResultLength, 0LL, 0LL, 0LL, 0LL);
LABEL_41:
        v5 = 130040;
      }
      else
      {
        LODWORD(v8) = -1073741801;
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 6163;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Cannot allocate memory for DXGKVMB_COMMAND_GETREGISTRYKEYS_RETURN",
          6163LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      CloseRegistrySubkey(DeviceRegKey);
      CloseRegistrySubkey(KeyHandle);
      v2 = 0;
      if ( v7 )
      {
        v24 = *v7;
        v7[1] = v8;
        if ( v24 < 0x2A )
        {
          v5 = 3096 * v24 + 8;
        }
        VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v7, v5);
        v2 = 1;
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
      DXG_REGISTRY_KEY_LIST::~DXG_REGISTRY_KEY_LIST((DXG_REGISTRY_KEY_LIST *)v28);
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v34);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 6143;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      6143LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v34);
    return 0;
  }
}
