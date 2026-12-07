/*
 * XREFs of PopFxBuildDripsBlockingDeviceList
 * Callers:
 *     PopDripsWatchdogCallbackHandler
 *     PopDripsWatchdogTakeAction
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     IoGetDevicePropertyData
 *     IoLockUnlockPnpDeviceTree
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memcmp
 *     PopFxDestroyDripsBlockingDeviceList
 *     PopFxIsDripsBlockingDevice
 *     PopFxReferenceDevice
 *     RtlPrefixUnicodeString
 */

__int64 __fastcall PopFxBuildDripsBlockingDeviceList(unsigned __int64 a1, __int64 **a2)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v5; // r9
  AutoBoost *v6; // rax
  struct _KLOCK_ENTRIES *v7; // r9
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx
  AutoBoost *v10; // rax
  AutoBoost *v11; // rbx
  ULONG_PTR i; // rbx
  __int64 ***v13; // rcx
  NTSTATUS DevicePropertyData; // edi
  __int64 *j; // r13
  __int64 *v16; // r15
  unsigned int v17; // r14d
  __int64 *k; // rbx
  __int64 *m; // rax
  __int64 *v20; // rax
  unsigned __int64 v21; // rax
  _QWORD *Pool2; // r12
  unsigned int v23; // ebx
  volatile signed __int32 *v24; // rdx
  __int64 v25; // rax
  volatile signed __int32 *v26; // rax
  const GUID *v27; // r8
  int Data; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v30; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v31; // [rsp+48h] [rbp-B8h] BYREF
  ULONG RequiredSize; // [rsp+4Ch] [rbp-B4h] BYREF
  ULONG v33; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v34; // [rsp+54h] [rbp-ACh] BYREF
  ULONG Type; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING String1; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v38; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING v39; // [rsp+88h] [rbp-78h] BYREF
  __int128 Buf2; // [rsp+98h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v41[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  unsigned int *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  __int64 *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  __int64 v48; // [rsp+100h] [rbp+0h] BYREF
  wchar_t v49; // [rsp+108h] [rbp+8h]
  __int64 v50; // [rsp+110h] [rbp+10h] BYREF
  wchar_t v51; // [rsp+118h] [rbp+18h]
  __int64 v52; // [rsp+120h] [rbp+20h] BYREF
  int v53; // [rsp+128h] [rbp+28h]

  v49 = aPci[4];
  Buf2 = 0LL;
  v38.Buffer = (wchar_t *)&v48;
  v51 = aUsb_0[4];
  v48 = *(_QWORD *)L"PCI\\";
  String1.Buffer = (wchar_t *)&v50;
  v53 = *(_DWORD *)L"\\";
  v50 = *(_QWORD *)L"USB\\";
  v39.Buffer = (wchar_t *)&v52;
  v34 = 0;
  v33 = 0;
  Type = 0;
  *(_QWORD *)&v38.Length = 655368LL;
  *(_QWORD *)&String1.Length = 655368LL;
  v52 = *(_QWORD *)L"USB4\\";
  *(_QWORD *)&v39.Length = 786442LL;
  IoLockUnlockPnpDeviceTree(1);
  RequiredSize = 0;
  Data = -1;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxBlockingDeviceListLock, 0LL, 0LL, v5);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&PopFxBlockingDeviceListLock, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&PopFxBlockingDeviceListLock, v6, (struct _KTHREAD *)&PopFxBlockingDeviceListLock);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v9 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v10 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxDeviceListLock, 0LL, 0LL, v7);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&PopFxDeviceListLock, 0LL);
  v11 = v10;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&PopFxDeviceListLock, v10, (struct _KTHREAD *)&PopFxDeviceListLock);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v11 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  a2[1] = (__int64 *)a2;
  *a2 = (__int64 *)a2;
  for ( i = PopFxDeviceList; (ULONG_PTR *)i != &PopFxDeviceList; i = *(_QWORD *)i )
  {
    if ( *(_QWORD *)(i + 48) && PopFxIsDripsBlockingDevice(i, a1, (unsigned int *)(i + 928)) )
    {
      PopFxReferenceDevice(i, 3);
      v13 = (__int64 ***)a2[1];
      if ( *v13 != a2 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(i + 920) = v13;
      *(_QWORD *)(i + 912) = a2;
      *v13 = (__int64 **)(i + 912);
      a2[1] = (__int64 *)(i + 912);
    }
  }
  DevicePropertyData = 0;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopFxDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  for ( j = *a2; j != (__int64 *)a2; j = (__int64 *)*j )
  {
    v16 = (__int64 *)*(j - 108);
    DevicePropertyData = IoGetDevicePropertyData(
                           (PDEVICE_OBJECT)v16[4],
                           &DEVPKEY_PciDevice_DeviceType,
                           0,
                           0,
                           4u,
                           &Data,
                           &RequiredSize,
                           &Type);
    if ( DevicePropertyData >= 0 && Data == 8
      || (DevicePropertyData = IoGetDevicePropertyData(
                                 (PDEVICE_OBJECT)v16[4],
                                 &DEVPKEY_Device_ClassGuid,
                                 0,
                                 0,
                                 0x10u,
                                 &Buf2,
                                 &v34,
                                 &v33),
          DevicePropertyData >= 0)
      && v33 == 13
      && v34 == 16
      && !memcmp(&GUID_DEVICE_CLASS_USB_CONTROLLER, &Buf2, 0x10uLL) )
    {
      v17 = 0;
      for ( k = v16; k[1]; k = (__int64 *)k[1] )
      {
        ;
      }
      while ( k != v16 )
      {
        if ( *((_DWORD *)k + 39) == 1 )
        {
          _InterlockedAnd((volatile signed __int32 *)k + 74, 0xFFFFFFDF);
          if ( RtlPrefixUnicodeString(&String1, (PCUNICODE_STRING)(k + 5), 0)
            || RtlPrefixUnicodeString(&v38, (PCUNICODE_STRING)(k + 5), 0)
            || RtlPrefixUnicodeString(&v39, (PCUNICODE_STRING)(k + 5), 0) )
          {
            for ( m = k; m != v16; m = (__int64 *)m[2] )
            {
              if ( *((_DWORD *)m + 39) != 1 )
              {
                goto LABEL_45;
              }
            }
            _InterlockedOr((volatile signed __int32 *)k + 74, 0x20u);
            if ( v17 + 1 < v17 )
            {
              goto LABEL_74;
            }
            ++v17;
            DevicePropertyData = 0;
          }
        }
LABEL_45:
        v20 = (__int64 *)*k;
        if ( *k )
        {
          k = (__int64 *)*k;
          if ( v20[1] )
          {
            do
            {
              k = (__int64 *)k[1];
            }
            while ( k[1] );
          }
        }
        else
        {
          k = (__int64 *)k[2];
        }
      }
      if ( !v17 )
      {
        continue;
      }
      v21 = 8LL * v17;
      if ( v21 > 0xFFFFFFFF )
      {
LABEL_74:
        DevicePropertyData = STATUS_INTEGER_OVERFLOW;
LABEL_77:
        PopFxDestroyDripsBlockingDeviceList(a2);
        return (unsigned int)DevicePropertyData;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v21, 'MXFP');
      if ( !Pool2 )
      {
        DevicePropertyData = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_77;
      }
      DevicePropertyData = 0;
      v23 = 0;
      v24 = (volatile signed __int32 *)v16;
      if ( v16[1] )
      {
        do
        {
          v24 = (volatile signed __int32 *)*((_QWORD *)v24 + 1);
        }
        while ( *((_QWORD *)v24 + 1) );
      }
      while ( v24 != (volatile signed __int32 *)v16 )
      {
        _m_prefetchw((const void *)(v24 + 74));
        if ( (_InterlockedOr(v24 + 74, 0) & 0x20) != 0 )
        {
          if ( v23 >= v17 )
          {
            if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
            {
              v43 = 4LL;
              v30 = v23 + 1;
              v31 = v17;
              v42 = &v30;
              v45 = 4LL;
              v44 = &v31;
              v36 = 0x1000000LL;
              v46 = &v36;
              v47 = 8LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_140E075F8,
                (unsigned __int8 *)byte_14004B278,
                v27,
                0LL,
                5u,
                v41);
            }
            break;
          }
          _InterlockedAnd(v24 + 74, 0xFFFFFFDF);
          v25 = v23++;
          Pool2[v25] = v24;
        }
        v26 = *(volatile signed __int32 **)v24;
        if ( *(_QWORD *)v24 )
        {
          v24 = *(volatile signed __int32 **)v24;
          if ( *((_QWORD *)v26 + 1) )
          {
            do
            {
              v24 = (volatile signed __int32 *)*((_QWORD *)v24 + 1);
            }
            while ( *((_QWORD *)v24 + 1) );
          }
        }
        else
        {
          v24 = (volatile signed __int32 *)*((_QWORD *)v24 + 2);
        }
      }
      if ( v23 != v17 && (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
      {
        v31 = v23;
        v42 = &v31;
        v43 = 4LL;
        v44 = &v30;
        v30 = v17;
        v46 = &v36;
        v45 = 4LL;
        v36 = 0x1000000LL;
        v47 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E075F8,
          (unsigned __int8 *)&byte_14004B2D7,
          0LL,
          0LL,
          5u,
          v41);
      }
      j[3] = (__int64)Pool2;
      *((_DWORD *)j + 8) = v23;
    }
    else
    {
      DevicePropertyData = 0;
    }
  }
  return (unsigned int)DevicePropertyData;
}
