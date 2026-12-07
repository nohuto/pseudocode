/*
 * XREFs of NtUserDisplayConfigGetDeviceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??1MaybeEnterLeaveCritSharedOnly@@QEAA@XZ
 *     ?AllowInAnySession@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?GetGetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?RequiresUserCritShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     _DeviceInfoTranslateStatusDefault
 *     DrvCreateLiveDumpWithWdLogs
 *     DrvSampleDisplayState
 *     EnterSharedCrit
 *     GreDeleteFastMutex
 *     memmove
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     SetLastNtError
 *     UserIsWddmConnectedSession
 */

__int64 __fastcall NtUserDisplayConfigGetDeviceInfo(unsigned int *Destination)
{
  unsigned int *v2; // rdi
  PVOID v3; // r12
  __int64 v4; // r14
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v5; // r13d
  int DeviceInfoInternal; // ebx
  unsigned int ULongFromUser; // eax
  __int64 v8; // rcx
  SIZE_T v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 CurrentProcessWow64Process; // rax
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v13; // edx
  __int64 v14; // rcx
  int v15; // r14d
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v16; // edx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  int GetterTypeSize; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  volatile void *v24; // r14
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v28; // rcx
  unsigned int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  int v33; // r13d
  __int64 v34; // r15
  __int64 UserSessionState; // rax
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v36; // [rsp+30h] [rbp-A8h]
  int v37; // [rsp+34h] [rbp-A4h]
  int v38; // [rsp+38h] [rbp-A0h]
  unsigned int v39; // [rsp+3Ch] [rbp-9Ch]
  __int128 v40; // [rsp+80h] [rbp-58h] BYREF
  __int64 v41; // [rsp+90h] [rbp-48h]
  int v42; // [rsp+98h] [rbp-40h]
  int Source; // [rsp+E8h] [rbp+10h] BYREF
  int v44; // [rsp+F0h] [rbp+18h] BYREF
  volatile void *Address; // [rsp+F8h] [rbp+20h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  Address = 0LL;
  LODWORD(v4) = 0;
  v37 = 0;
  v39 = 0;
  v5 = 0;
  v36 = 0;
  v38 = 0;
  DeviceInfoInternal = 0;
  v44 = 0;
  if ( !*(_DWORD *)(W32GetUserGdiSessionState(Destination) + 32) )
  {
    DeviceInfoInternal = -1073741823;
    v44 = -1073741823;
    goto LABEL_52;
  }
  ULongFromUser = RtlReadULongFromUser(Destination + 1);
  v9 = ULongFromUser;
  if ( ULongFromUser < 0x14 )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  v2 = (unsigned int *)Win32AllocPoolWithQuotaZInitImpl(v8, ULongFromUser, 1665430357LL);
  if ( !v2 )
  {
    if ( (unsigned int)RtlReadULongFromUser(Destination) == -21 && (_DWORD)v9 == 2056 )
    {
      RtlReadULongFromUser(Destination + 504);
      RtlReadULongFromUser(Destination + 505);
      Source = 0;
      RtlCopyToUser(Destination + 504, &Source, 4uLL);
      v44 = 0;
      RtlCopyToUser(Destination + 505, &v44, 4uLL);
      LODWORD(Address) = 1144084230;
      RtlCopyToUser(Destination + 506, &Address, 4uLL);
    }
    WdLogSingleEntry2(2LL, v9, 1144084230LL);
    WdLogGlobalForLineNumber = 2262;
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v11, v10);
  ProbeForRead(Destination, v9, CurrentProcessWow64Process != 0 ? 1 : 4);
  RtlCopyVolatileMemory(v2, Destination, v9);
  v2[1] = v9;
  v14 = *v2;
  if ( (_DWORD)v14 != -21 )
  {
    if ( (_DWORD)v14 != -15 )
    {
LABEL_11:
      v15 = 0;
      goto LABEL_12;
    }
    if ( (_DWORD)v9 == 32 )
    {
      v29 = v2[5];
      if ( !v29 )
      {
        goto LABEL_11;
      }
      v3 = Win32AllocPoolWithQuotaZInitImpl(v14, v29, 1665430357LL);
      if ( v3 )
      {
        Address = (volatile void *)*((_QWORD *)v2 + 3);
        *((_QWORD *)v2 + 3) = v3;
        v14 = *v2;
        goto LABEL_11;
      }
      DeviceInfoInternal = -1073741801;
LABEL_50:
      v44 = DeviceInfoInternal;
LABEL_51:
      v5 = v36;
      LODWORD(v4) = v37;
LABEL_52:
      if ( v38 )
      {
        v40 = 0LL;
        v41 = 0LL;
        v42 = 0;
        DrvSampleDisplayState((__int64)&v40);
        if ( v39 == (_DWORD)v40 && v5 == DWORD2(v40) )
        {
          v33 = 1;
          v4 = (int)v4;
          v34 = DeviceInfoInternal;
        }
        else
        {
          v33 = 0;
          Source = 0;
          RtlCopyToUser(Destination + 506, &Source, 4uLL);
          v4 = (int)v4;
          WdLogSingleEntry5(2LL, v39, (unsigned int)v36, (unsigned int)v40, DWORD2(v40), (int)v4);
          WdLogGlobalForLineNumber = 2439;
          v34 = DeviceInfoInternal;
          WdLogSingleEntry2(2LL, DeviceInfoInternal, (int)v4);
          WdLogGlobalForLineNumber = 2444;
        }
        UserSessionState = W32GetUserSessionState(v31, v30, v32);
        if ( *(_DWORD *)(UserSessionState + 58128) )
        {
          WdLogSingleEntry2(2LL, v34, v4);
          WdLogGlobalForLineNumber = 2474;
        }
        else if ( v33 )
        {
          *(_DWORD *)(UserSessionState + 58128) = 1;
          DrvCreateLiveDumpWithWdLogs((unsigned int)DeviceInfoInternal, v37);
        }
        else
        {
          WdLogSingleEntry2(2LL, v34, v4);
          WdLogGlobalForLineNumber = 2466;
        }
      }
      goto LABEL_30;
    }
LABEL_48:
    DeviceInfoInternal = -1073741811;
    goto LABEL_50;
  }
  if ( (_DWORD)v9 != 2056 )
  {
    goto LABEL_48;
  }
  v39 = v2[504];
  v13 = v2[505];
  v36 = v13;
  *((_QWORD *)v2 + 252) = 0LL;
  v15 = 1;
  v38 = 1;
LABEL_12:
  LOBYTE(Source) = DispConfigTypes::RequiresUserCritShared((DispConfigTypes *)v14, v13);
  if ( (_BYTE)Source )
  {
    EnterSharedCrit(1LL, 1LL, v17);
  }
  if ( !DispConfigTypes::AllowInAnySession((DispConfigTypes *)*v2, v16) )
  {
    if ( *(_DWORD *)(W32GetUserGdiSessionState(v19) + 36) )
    {
      DeviceInfoInternal = -1073741823;
      v44 = -1073741823;
      goto LABEL_20;
    }
    if ( !(unsigned int)UserIsWddmConnectedSession(v28, v18, v20) )
    {
      DeviceInfoInternal = -1073741790;
    }
    v44 = DeviceInfoInternal;
  }
  if ( DeviceInfoInternal >= 0 )
  {
    GetterTypeSize = DispConfigTypes::GetGetterTypeSize(
                       (DispConfigTypes *)*v2,
                       (enum DISPLAYCONFIG_DEVICE_INFO_TYPE)v18);
    if ( !GetterTypeSize || v2[1] != GetterTypeSize )
    {
      DeviceInfoInternal = -1073741811;
      v44 = -1073741811;
    }
    if ( DeviceInfoInternal >= 0 )
    {
      DeviceInfoInternal = DrvDisplayConfigGetDeviceInfoInternal((struct DISPLAYCONFIG_DEVICE_INFO_HEADER *)v2, 1);
      v44 = DeviceInfoInternal;
    }
  }
LABEL_20:
  MaybeEnterLeaveCritSharedOnly::~MaybeEnterLeaveCritSharedOnly((MaybeEnterLeaveCritSharedOnly *)&Source, v18, v20);
  if ( DeviceInfoInternal < 0 && v15 )
  {
    v22 = v2[506];
    v37 = v2[506];
  }
  if ( DeviceInfoInternal != -1073741789 )
  {
    if ( DeviceInfoInternal == -2147483643 )
    {
      DeviceInfoInternal = -1073741789;
      v44 = -1073741789;
    }
    else
    {
      DeviceInfoInternal = DeviceInfoTranslateStatusDefault(*v2, DeviceInfoInternal);
      v44 = DeviceInfoInternal;
    }
  }
  if ( *v2 == -15 )
  {
    v24 = Address;
    *((_QWORD *)v2 + 3) = Address;
    if ( DeviceInfoInternal >= 0 )
    {
      if ( v2[5] )
      {
        v25 = PsGetCurrentProcessWow64Process(v23, v22);
        ProbeForWrite(v24, v2[5], v25 != 0 ? 1 : 4);
        memmove((void *)v24, v3, v2[5]);
      }
    }
  }
  if ( *v2 == 3 && DeviceInfoInternal >= 0 )
  {
    v2[7] = 0;
  }
  v26 = PsGetCurrentProcessWow64Process(v23, v22);
  ProbeForWrite(Destination, v2[1], v26 != 0 ? 1 : 4);
  RtlCopyVolatileMemory(Destination, v2, v2[1]);
  if ( DeviceInfoInternal < 0 )
  {
    goto LABEL_51;
  }
LABEL_30:
  if ( v3 )
  {
    GreDeleteFastMutex((char *)v3);
  }
  if ( v2 )
  {
    GreDeleteFastMutex((char *)v2);
  }
  return (unsigned int)DeviceInfoInternal;
}
