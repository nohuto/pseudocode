/*
 * XREFs of ExpGetSystemPlatformBinary
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpGetSystemFirmwareTableInformation
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall ExpGetSystemPlatformBinary(_QWORD *Source, unsigned int a2, char a3)
{
  char v4; // r15
  int v5; // ebx
  struct _KLOCK_ENTRIES *v6; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rbx
  signed __int64 v9; // rdx
  int SystemFirmwareTableInformation; // eax
  unsigned int v11; // ebx
  _DWORD *Pool2; // rax
  struct _KLOCK_ENTRIES *v13; // r9
  struct _KTHREAD *v14; // rax
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rbx
  SIZE_T v18; // rbx
  _QWORD *v19; // r15
  unsigned int v20; // r8d
  PHYSICAL_ADDRESS v21; // rcx
  SIZE_T v22; // rdx
  PVOID v23; // r12
  size_t v24; // r8
  SIZE_T v25; // rdx
  volatile void *v26; // rbx
  size_t v27; // r8
  volatile void *v28; // rdx
  _QWORD *v29; // r14
  _DWORD *v30; // rcx
  unsigned int NumberOfBytes; // [rsp+34h] [rbp-B4h] BYREF
  SIZE_T NumberOfBytes_4; // [rsp+38h] [rbp-B0h]
  PVOID Length_4; // [rsp+40h] [rbp-A8h]
  volatile void *Address; // [rsp+58h] [rbp-90h]
  _QWORD *v36; // [rsp+60h] [rbp-88h]
  volatile void *v37; // [rsp+68h] [rbp-80h]
  PVOID BaseAddress; // [rsp+70h] [rbp-78h]
  SIZE_T v39; // [rsp+78h] [rbp-70h]
  __int128 Destination; // [rsp+80h] [rbp-68h] BYREF
  __int128 v41; // [rsp+90h] [rbp-58h]
  __int128 Sourcea; // [rsp+A0h] [rbp-48h] BYREF
  int v43; // [rsp+B0h] [rbp-38h]

  v36 = Source;
  Sourcea = 0LL;
  v43 = 0;
  NumberOfBytes = 0;
  Destination = 0LL;
  v41 = 0LL;
  Length_4 = 0LL;
  v4 = 0;
  BaseAddress = 0LL;
  v39 = 0LL;
  if ( a2 < 0x20 )
  {
LABEL_2:
    v5 = -1073741811;
    goto LABEL_73;
  }
  if ( a3 )
  {
    RtlCopyFromUser(&Destination, Source, 0x20uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, Source, 0x20uLL);
  }
  NumberOfBytes_4 = *((_QWORD *)&v41 + 1);
  Address = (volatile void *)*((_QWORD *)&Destination + 1);
  v37 = (volatile void *)v41;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpPlatformBinaryLock, 0LL, 0LL, v6);
  v9 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpPlatformBinaryLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&ExpPlatformBinaryLock, 0, v8, (struct _KLOCK_ENTRIES *)&ExpPlatformBinaryLock);
    v9 = 17LL;
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, (void *)0x11);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  if ( ExpPlatformBinaryTableInformation == (PVOID)-1LL )
  {
    v4 = 1;
LABEL_14:
    v5 = -1073741637;
    goto LABEL_73;
  }
  if ( !ExpPlatformBinaryTableInformation )
  {
    if ( v9 != _InterlockedCompareExchange64((volatile signed __int64 *)&ExpPlatformBinaryLock, 0LL, v9) )
    {
      ExfReleasePushLockShared(&ExpPlatformBinaryLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpPlatformBinaryLock);
    KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
    v4 = 0;
    if ( NumberOfBytes_4 )
    {
      goto LABEL_2;
    }
    *(_QWORD *)&Sourcea = 0x141435049LL;
    *((_QWORD *)&Sourcea + 1) = 1413632087LL;
    SystemFirmwareTableInformation = ExpGetSystemFirmwareTableInformation((char *)&Sourcea, 0, 0x14u, &NumberOfBytes);
    if ( SystemFirmwareTableInformation != -1073741789 )
    {
      v5 = -1073741637;
      if ( SystemFirmwareTableInformation >= 0 )
      {
        v5 = -1073741701;
      }
      goto LABEL_73;
    }
    v11 = NumberOfBytes;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, 'TBPW');
    Length_4 = Pool2;
    if ( !Pool2 )
    {
      v5 = -1073741670;
      goto LABEL_73;
    }
    *Pool2 = 1094930505;
    Pool2[1] = 1;
    Pool2[2] = 1413632087;
    Pool2[3] = v11 - 16;
    v5 = ExpGetSystemFirmwareTableInformation((char *)Pool2, 0, v11, &NumberOfBytes);
    if ( v5 < 0 )
    {
      goto LABEL_73;
    }
    v14 = KeGetCurrentThread();
    --v14->KernelApcDisable;
    v15 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpPlatformBinaryLock, 0LL, 0LL, v13);
    v17 = v15;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpPlatformBinaryLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&ExpPlatformBinaryLock, v15, (struct _KTHREAD *)&ExpPlatformBinaryLock);
    }
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, v16);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
    if ( ExpPlatformBinaryTableInformation )
    {
      if ( ExpPlatformBinaryTableInformation == (PVOID)-1LL )
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpPlatformBinaryLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&ExpPlatformBinaryLock);
        }
        KeAbPostRelease((ULONG_PTR)&ExpPlatformBinaryLock);
        KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
        goto LABEL_14;
      }
    }
    else
    {
      ExpPlatformBinaryTableInformation = Length_4;
      Length_4 = 0LL;
    }
    _InterlockedCompareExchange64((volatile signed __int64 *)&ExpPlatformBinaryLock, 17LL, 1LL);
  }
  v18 = HIDWORD(NumberOfBytes_4);
  if ( (NumberOfBytes_4 & 0x100000000LL) == 0 )
  {
    v19 = ExpPlatformBinaryTableInformation;
    if ( *((_BYTE *)ExpPlatformBinaryTableInformation + 64) != 1
      || *((_BYTE *)ExpPlatformBinaryTableInformation + 65) != 1
      || (v20 = *((unsigned __int16 *)ExpPlatformBinaryTableInformation + 33), (v20 & 1) != 0)
      || (v21 = *(PHYSICAL_ADDRESS *)((char *)ExpPlatformBinaryTableInformation + 56), !v21.QuadPart)
      || *((_DWORD *)ExpPlatformBinaryTableInformation + 10) != 1 )
    {
      v5 = -1073741701;
      goto LABEL_74;
    }
    v22 = *((unsigned int *)ExpPlatformBinaryTableInformation + 13);
    if ( (unsigned int)v22 > (unsigned int)NumberOfBytes_4 || v20 > HIDWORD(NumberOfBytes_4) )
    {
      v5 = -1073741789;
      v29 = v36;
      if ( a3 )
      {
        RtlWriteULongToUser((_DWORD *)v36 + 6, v22);
      }
      else
      {
        *((_DWORD *)v36 + 6) = v22;
      }
      v30 = (_DWORD *)v29 + 7;
      if ( a3 )
      {
        RtlWriteULongToUser(v30, *((unsigned __int16 *)v19 + 33));
      }
      else
      {
        *v30 = *((unsigned __int16 *)v19 + 33);
      }
      goto LABEL_74;
    }
    v39 = *((unsigned int *)ExpPlatformBinaryTableInformation + 13);
    v23 = MmMapIoSpaceEx(v21, v22, 2u);
    BaseAddress = v23;
    if ( !v23 )
    {
      v5 = -1073741670;
      goto LABEL_74;
    }
    if ( a3 )
    {
      RtlWriteULong64ToUser(v36, v19[7]);
    }
    else
    {
      *v36 = v19[7];
    }
    if ( a3 )
    {
      ProbeForWrite(Address, (unsigned int)NumberOfBytes_4, 4u);
    }
    v24 = *((unsigned int *)v19 + 13);
    if ( a3 )
    {
      RtlCopyToUser(Address, v23, v24);
    }
    else
    {
      RtlCopyVolatileMemory(Address, v23, v24);
    }
    if ( *((_WORD *)v19 + 33) )
    {
      if ( a3 )
      {
        v25 = v18;
        v26 = v37;
        ProbeForWrite(v37, v25, 2u);
      }
      else
      {
        v26 = v37;
      }
      v27 = *((unsigned __int16 *)v19 + 33);
      v28 = (char *)v19 + 68;
      if ( a3 )
      {
        RtlCopyToUser(v26, v28, v27);
      }
      else
      {
        RtlCopyVolatileMemory(v26, v28, v27);
      }
    }
    v5 = 0;
    v4 = 1;
LABEL_73:
    if ( !v4 )
    {
      goto LABEL_77;
    }
    goto LABEL_74;
  }
  v5 = -1073741811;
LABEL_74:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpPlatformBinaryLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&ExpPlatformBinaryLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpPlatformBinaryLock);
  KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
LABEL_77:
  if ( BaseAddress )
  {
    MmUnmapIoSpace(BaseAddress, v39);
  }
  if ( Length_4 )
  {
    ExFreePoolWithTag(Length_4, 'TBPW');
  }
  return (unsigned int)v5;
}
