/*
 * XREFs of RegisterForNvmeIceInterfaceCallback
 * Callers:
 *     <none>
 * Callees:
 *     AddNvmeIceInterfaceToList
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline
 *     GetNvmeIceInterface
 *     memcmp
 *     RaDuplicateUnicodeString
 *     RemoveNvmeIceInterfaceFromList
 */

__int64 __fastcall RegisterForNvmeIceInterfaceCallback(char *NotificationStructure, unsigned __int64 Context)
{
  _QWORD *v2; // r15
  _QWORD *v3; // r12
  _QWORD *v4; // r14
  int v5; // edi
  unsigned __int64 v7; // r13
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r8
  PVOID *i; // rbx
  PVOID *v12; // rbx
  size_t v13; // r13
  int NvmeIceInterface; // eax
  int v15; // eax
  __int64 v16; // rax
  unsigned __int64 v18; // [rsp+30h] [rbp-30h]
  void *Buf2[2]; // [rsp+38h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-18h] BYREF
  _QWORD *v21; // [rsp+A0h] [rbp+40h] BYREF
  _QWORD *v22; // [rsp+B0h] [rbp+50h] BYREF
  _QWORD *v23; // [rsp+B8h] [rbp+58h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v5 = 0;
  v23 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_OWORD *)Buf2 = 0LL;
  v7 = Context & -(__int64)((unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() != 0);
  v18 = v7;
  if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline()
    || !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    ExAcquireResourceExclusiveLite(&NvmeIceListLock, 1u);
  }
  v8 = *(_QWORD *)(NotificationStructure + 20) - *(_QWORD *)&GUID_DEVINTERFACE_NVME_ICE.Data1;
  if ( !v8 )
  {
    v8 = *(_QWORD *)(NotificationStructure + 28) - *(_QWORD *)GUID_DEVINTERFACE_NVME_ICE.Data4;
  }
  if ( !v8 )
  {
    v9 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
    if ( !v9 )
    {
      v9 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
    }
    if ( v9 )
    {
      v16 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_REMOVAL.Data1;
      if ( !v16 )
      {
        v16 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_REMOVAL.Data4;
      }
      if ( !v16 )
      {
        v15 = RemoveNvmeIceInterfaceFromList(*((PCUNICODE_STRING *)NotificationStructure + 5));
        goto LABEL_31;
      }
    }
    else
    {
      if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
      {
        v5 = RaDuplicateUnicodeString((PUNICODE_STRING)Buf2, *((PCUNICODE_STRING *)NotificationStructure + 5), v10, 0LL);
        if ( v5 < 0 )
        {
          goto LABEL_32;
        }
        KeAcquireInStackQueuedSpinLock(&NvmeIceListSpinLock, &LockHandle);
        v12 = (PVOID *)NvmeIceList;
        v13 = LOWORD(Buf2[0]);
        while ( v12 != &NvmeIceList )
        {
          if ( *((_WORD *)v12 + 12) == (_WORD)v13 && !memcmp(v12[4], Buf2[1], v13) )
          {
            v5 = 0;
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            goto LABEL_32;
          }
          v12 = (PVOID *)*v12;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v7 = v18;
      }
      else if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
      {
        for ( i = (PVOID *)NvmeIceList; i != &NvmeIceList; i = (PVOID *)*i )
        {
          if ( RtlEqualUnicodeString((PCUNICODE_STRING)(i + 3), *((PCUNICODE_STRING *)NotificationStructure + 5), 1u) )
          {
            v5 = 0;
            goto LABEL_32;
          }
        }
      }
      NvmeIceInterface = GetNvmeIceInterface(v7, *((UNICODE_STRING **)NotificationStructure + 5), &v21, &v22, &v23);
      v4 = v23;
      v5 = NvmeIceInterface;
      v3 = v22;
      v2 = v21;
      if ( NvmeIceInterface >= 0 )
      {
        v15 = AddNvmeIceInterfaceToList(v7, *((const UNICODE_STRING **)NotificationStructure + 5), v21, v22, v23);
LABEL_31:
        v5 = v15;
      }
    }
  }
LABEL_32:
  if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() && Buf2[1] )
  {
    ExFreePoolWithTag(Buf2[1], 'SDaR');
  }
  if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline()
    || !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    ExReleaseResourceLite(&NvmeIceListLock);
  }
  if ( v5 < 0 && v2 )
  {
    ExFreePoolWithTag(v2, 'rCaR');
  }
  if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() && v5 < 0 )
  {
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'rCaR');
    }
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'rCaR');
    }
  }
  return (unsigned int)v5;
}
