/*
 * XREFs of DpiPdoGetDeviceDescriptor
 * Callers:
 *     DpiPdoAddPdo
 * Callees:
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     DpiDxgkDdiQueryDeviceDescriptor
 *     DpiFdoGetMonitorDescriptorFromDriver
 *     DpiIsValidEdid
 *     DpiPdoPollChild
 *     DxgkAcquireAdapterDdiSync
 *     DxgkAcquireAdapterOpmI2CSync
 *     DxgkReleaseAdapterDdiSync
 *     DxgkReleaseAdapterOpmI2CSync
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 */

__int64 __fastcall DpiPdoGetDeviceDescriptor(
        __int64 a1,
        int *a2,
        int a3,
        char a4,
        char a5,
        char a6,
        int a7,
        _OWORD *a8)
{
  bool v8; // zf
  __int64 v9; // r14
  __int64 DeviceDescriptor; // rdi
  __int64 v13; // rcx
  size_t v14; // r8
  __int64 v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rdx
  PVOID v18; // rax
  __int64 v19; // rcx
  int v20; // edx
  __int64 v21; // rdx
  PVOID Pool2; // rax
  _WORD *v23; // rcx
  size_t Size[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v26; // [rsp+40h] [rbp-10h] BYREF

  v8 = *((_QWORD *)a2 + 14) == 0LL;
  v9 = *(_QWORD *)(a1 + 64);
  *(_OWORD *)Size = 0LL;
  if ( !v8 )
  {
    HIDWORD(Size[0]) = 256;
    Size[1] = (size_t)ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'trpD');
    if ( !Size[1] )
    {
      LODWORD(DeviceDescriptor) = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 2726;
      goto LABEL_45;
    }
    v13 = *((unsigned __int16 *)a2 + 47);
    if ( (unsigned int)v13 >= HIDWORD(Size[0]) )
    {
      v14 = HIDWORD(Size[0]);
    }
    else
    {
      memset((void *)(Size[1] + v13), 0, (unsigned int)(HIDWORD(Size[0]) - v13));
      v14 = *((unsigned __int16 *)a2 + 47);
    }
    memmove((void *)Size[1], *((const void **)a2 + 14), v14);
    LODWORD(DeviceDescriptor) = 0;
    goto LABEL_43;
  }
  v15 = *(_QWORD *)(v9 + 40);
  if ( *a2 != 1 )
  {
    if ( ((*a2 - 2) & 0xFFFFFFFD) != 0 )
    {
      LODWORD(DeviceDescriptor) = -1073741823;
      WdLogSingleEntry1(2LL, *a2);
      WdLogGlobalForLineNumber = 3051;
      goto LABEL_45;
    }
    HIDWORD(Size[0]) = 408;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x198uLL, 'trpD');
    Size[1] = (size_t)Pool2;
    if ( !Pool2 )
    {
      LODWORD(DeviceDescriptor) = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 3005;
      goto LABEL_45;
    }
    memset(Pool2, 0, HIDWORD(Size[0]));
    KeWaitForSingleObject(*((PVOID *)a2 + 9), Executive, 0, 0, 0LL);
    DxgkAcquireAdapterDdiSync(*(_QWORD *)(v9 + 4032), 1);
    DeviceDescriptor = (int)DpiDxgkDdiQueryDeviceDescriptor(v9, v15, *(_QWORD *)(v9 + 48), a2[6], (unsigned int *)Size);
    DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v9 + 4032));
    KeReleaseMutex(*((PRKMUTEX *)a2 + 9), 0);
    if ( (int)DeviceDescriptor < 0 )
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(v15 + 216), DeviceDescriptor);
      WdLogGlobalForLineNumber = 3029;
      goto LABEL_45;
    }
    v23 = (_WORD *)Size[1];
    *(_WORD *)(Size[1] + 100) = 0;
    v23[101] = 0;
    v23[152] = 0;
    v23[203] = 0;
    goto LABEL_43;
  }
  if ( (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline()
    && *(_QWORD *)(v9 + 6440) )
  {
    v16 = *(_QWORD *)(v9 + 4032);
    v26 = 0LL;
    LODWORD(v26) = 1;
    DxgkAcquireAdapterOpmI2CSync(v16);
    KeWaitForSingleObject(*((PVOID *)a2 + 9), Executive, 0, 0, 0LL);
    DxgkAcquireAdapterDdiSync(*(_QWORD *)(v9 + 4032), 1);
    LODWORD(DeviceDescriptor) = DpiFdoGetMonitorDescriptorFromDriver(v9, a2[6], (int *)&v26);
    DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v9 + 4032));
    KeReleaseMutex(*((PRKMUTEX *)a2 + 9), 0);
    DxgkReleaseAdapterOpmI2CSync(*(_QWORD *)(v9 + 4032));
    if ( (int)DeviceDescriptor >= 0 )
    {
      HIDWORD(Size[0]) = DWORD1(v26);
      LODWORD(Size[0]) = 0;
      Size[1] = *((_QWORD *)&v26 + 1);
      if ( !*((_QWORD *)&v26 + 1) )
      {
        LODWORD(DeviceDescriptor) = -1071841279;
LABEL_14:
        if ( IsInternalVideoOutput((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)a2[1]) )
        {
          WdLogSingleEntry2(2LL, (__int64)DpiDxgkDdiQueryDeviceDescriptor, v17);
          WdLogGlobalForLineNumber = 2879;
        }
        else
        {
          WdLogSingleEntry1(3LL, v17);
          WdLogGlobalForLineNumber = 2885;
        }
LABEL_44:
        if ( (_DWORD)DeviceDescriptor == 259 )
        {
LABEL_46:
          if ( (int)DeviceDescriptor >= 0 && (_DWORD)DeviceDescriptor != 259 )
          {
            return (unsigned int)DeviceDescriptor;
          }
          goto LABEL_48;
        }
LABEL_45:
        KeWaitForSingleObject((PVOID)(v9 + 3544), Executive, 0, 0, 0LL);
        a2[15] = 0;
        KeReleaseMutex((PRKMUTEX)(v9 + 3544), 0);
        goto LABEL_46;
      }
LABEL_30:
      if ( !DpiIsValidEdid(Size[1]) )
      {
        if ( IsInternalVideoOutput((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)a2[1]) )
        {
          WdLogSingleEntry1(2LL, v21);
          WdLogGlobalForLineNumber = 2965;
        }
        else
        {
          WdLogSingleEntry1(3LL, v21);
          WdLogGlobalForLineNumber = 2971;
        }
        LODWORD(DeviceDescriptor) = -1073741823;
        goto LABEL_45;
      }
LABEL_43:
      *a8 = *(_OWORD *)Size;
      goto LABEL_44;
    }
  }
  else
  {
    Size[0] = 0x10000000000LL;
    v18 = ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'trpD');
    Size[1] = (size_t)v18;
    if ( !v18 )
    {
      LODWORD(DeviceDescriptor) = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 2784;
      goto LABEL_45;
    }
    memset(v18, 0, HIDWORD(Size[0]));
    KeWaitForSingleObject(*((PVOID *)a2 + 9), Executive, 0, 0, 0LL);
    DxgkAcquireAdapterDdiSync(*(_QWORD *)(v9 + 4032), 1);
    LODWORD(DeviceDescriptor) = DpiDxgkDdiQueryDeviceDescriptor(
                                  v9,
                                  v15,
                                  *(_QWORD *)(v9 + 48),
                                  a2[6],
                                  (unsigned int *)Size);
    DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v9 + 4032));
    KeReleaseMutex(*((PRKMUTEX *)a2 + 9), 0);
    if ( (_DWORD)DeviceDescriptor == -1071841272 )
    {
      Size[0] = 0x8000000000LL;
      memset((void *)Size[1], 0, 0x100uLL);
      KeWaitForSingleObject(*((PVOID *)a2 + 9), Executive, 0, 0, 0LL);
      DxgkAcquireAdapterDdiSync(*(_QWORD *)(v9 + 4032), 1);
      LODWORD(DeviceDescriptor) = DpiDxgkDdiQueryDeviceDescriptor(
                                    v9,
                                    v15,
                                    *(_QWORD *)(v9 + 48),
                                    a2[6],
                                    (unsigned int *)Size);
      DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v9 + 4032));
      KeReleaseMutex(*((PRKMUTEX *)a2 + 9), 0);
    }
  }
  if ( (_DWORD)DeviceDescriptor == -1071774719 || (_DWORD)DeviceDescriptor == -1071841279 )
  {
    goto LABEL_14;
  }
  if ( (int)DeviceDescriptor >= 0 )
  {
    goto LABEL_30;
  }
  WdLogSingleEntry1(3LL, *(_QWORD *)(v15 + 216));
  WdLogGlobalForLineNumber = 2900;
  if ( a6 != 1 || (unsigned int)a2[15] >= 3 )
  {
    goto LABEL_45;
  }
  KeWaitForSingleObject((PVOID)(v9 + 3544), Executive, 0, 0, 0LL);
  ++a2[15];
  if ( !*((_BYTE *)a2 + 64) )
  {
    v19 = *(_QWORD *)(a1 + 64);
    *((_BYTE *)a2 + 64) = 1;
    v20 = *(_DWORD *)(v19 + 3824);
    *(_DWORD *)(v19 + 3824) = v20 + 1;
    if ( !v20 )
    {
      KeClearEvent((PRKEVENT)(v19 + 3832));
    }
  }
  KeReleaseMutex((PRKMUTEX)(v9 + 3544), 0);
  LODWORD(DeviceDescriptor) = DpiPdoPollChild(a1, a2[6], a3, a4, a5);
  if ( (int)DeviceDescriptor < 0 )
  {
    goto LABEL_44;
  }
  LODWORD(DeviceDescriptor) = 259;
LABEL_48:
  if ( Size[1] )
  {
    ExFreePoolWithTag((PVOID)Size[1], 0);
  }
  return (unsigned int)DeviceDescriptor;
}
