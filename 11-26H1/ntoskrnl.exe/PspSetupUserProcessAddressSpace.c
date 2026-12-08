/*
 * XREFs of PspSetupUserProcessAddressSpace
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     __security_check_cookie
 *     Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline
 *     KeCopyXfdMaskToPeb
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmMapApiSetView
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 *     PspCalculateUserAttributeListSize
 *     PspCopyAndFixupParameters
 *     PspGetStandardHandleList
 *     PspLocateInPEManifest
 *     PspMapSiloSharedDataView
 *     PspPrepareSystemDllInitBlock
 *     PspUpdatePebForAffinityChange
 *     PspWow64SetupUserProcessAddressSpace
 *     PsWow64GetProcessNtdllType
 *     ZwAllocateVirtualMemory
 */

__int64 __fastcall PspSetupUserProcessAddressSpace(__int64 a1, _KPROCESS *a2, __int64 a3, __int64 a4)
{
  __int128 *v5; // r15
  unsigned int *v8; // rbp
  int v10; // ecx
  int v11; // ecx
  __int64 result; // rax
  int v13; // r14d
  int v14; // ebx
  _EJOB *ProcessServerSilo; // rax
  int inited; // ebx
  int v17; // r14d
  ULONG_PTR v18; // rcx
  int ProcessNtdllType; // eax
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-78h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+38h] [rbp-70h]
  __int128 v22; // [rsp+40h] [rbp-68h] BYREF
  __int64 v23; // [rsp+50h] [rbp-58h]

  v23 = 0LL;
  v5 = 0LL;
  RegionSize = 0LL;
  v8 = *(unsigned int **)(a4 + 216);
  v10 = (*(unsigned __int8 *)(a4 + 17) >> 2) & 3;
  CurrentThread = KeGetCurrentThread();
  v22 = 0LL;
  v11 = v10 - 1;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v5 = (__int128 *)(v8 + 8);
    }
  }
  else if ( *(_DWORD *)(a4 + 88) == *(_DWORD *)(a4 + 288) )
  {
    result = PspGetStandardHandleList(a1, (__int64)&v22);
    if ( (int)result < 0 )
    {
      return result;
    }
    v5 = &v22;
  }
  v13 = v8[2];
  v14 = v13;
  if ( (PspGlobalFlags & 1) != 0 )
  {
    v14 = v13 | 0x8000;
    v8[2] = v13 | 0x8000;
  }
  if ( !v8[259] )
  {
    v8[259] = PsDefaultLoaderThreads;
  }
  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)a2);
  if ( *((_BYTE *)PsGetServerSiloGlobals(ProcessServerSilo) + 1016) )
  {
    v8[2] = v14 | 0x20000000;
  }
  KiStackAttachProcess(a2, 0, a3);
  if ( (*(_BYTE *)(a4 + 16) & 0x10) == 0 || (inited = PspLocateInPEManifest((__int64)a2, a4), inited >= 0) )
  {
    v17 = v13 & 0x1000060;
    RegionSize = *((_QWORD *)v8 + 126) + *v8;
    if ( (unsigned int)Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline() )
    {
      v18 = PspCalculateUserAttributeListSize(a4) + RegionSize + 7 - ((RegionSize - 1) & 7);
      RegionSize = v18;
    }
    else
    {
      v18 = RegionSize;
    }
    if ( !v17 && v18 < 0x20000 )
    {
      RegionSize = 0x20000LL;
    }
    *(_QWORD *)(a4 + 224) = 0LL;
    inited = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(a4 + 224), 0LL, &RegionSize, 0x3000u, 4u);
    if ( inited >= 0 )
    {
      Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline();
      inited = PspCopyAndFixupParameters(a1, v5, a4);
      if ( inited >= 0 )
      {
        if ( (KeGetCurrentThread()->ApcState.Process->SecureState.EntireField & 1) != 0
          || (inited = PspPrepareSystemDllInitBlock(0, a4), inited >= 0) )
        {
          inited = PspWow64SetupUserProcessAddressSpace((__int64)a2, a4);
          if ( inited >= 0 )
          {
            if ( !a2[1].ReadyTime
              || (ProcessNtdllType = PsWow64GetProcessNtdllType((__int64)a2),
                  inited = PspPrepareSystemDllInitBlock(ProcessNtdllType, a4),
                  inited >= 0) )
            {
              KeCopyXfdMaskToPeb((__int64 *)&a2->Header.Lock);
              PspUpdatePebForAffinityChange((__int64)CurrentThread, (__int64)a2);
              if ( (KeGetCurrentThread()->ApcState.Process->SecureState.EntireField & 1) == 0 )
              {
                inited = MmMapApiSetView((unsigned __int64)a2);
                if ( inited >= 0 )
                {
                  inited = PspMapSiloSharedDataView((__int64)a2);
                }
              }
            }
          }
        }
      }
    }
  }
  KiUnstackDetachProcess(a3, 0);
  return (unsigned int)inited;
}
