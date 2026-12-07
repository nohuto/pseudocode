/*
 * XREFs of RtlGetExtendedContextLength2
 * Callers:
 *     KiDispatchException
 *     KiInitializeUserApc
 *     NtCreateThreadEx
 *     NtCreateUserProcess
 *     PspGetSetContextInternal
 *     PspInitializeThunkContext
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 *     PspWow64SetupCpuArea
 *     RtlDispatchException
 *     RtlGetExtendedContextLength
 *     RtlRaiseException
 *     RtlRaiseStatus
 *     RtlUnwind
 *     RtlUnwindEx
 *     RtlWow64GetCpuAreaInfo
 * Callees:
 *     ?RtlpGetLegacyContextLength2@@YAXKPEAK0PEAU_XSTATE_CONFIGURATION@@@Z
 *     RtlpRemoveArchDisallowedXStateFeatures
 */

NTSTATUS RtlGetExtendedContextLength2(ULONG ContextFlags, PULONG ContextLength, ULONG64 EnabledExtendedFeatures)
{
  struct _XSTATE_CONFIGURATION *v4; // r9
  bool v5; // dl
  char v6; // di
  char v7; // cl
  int v9; // r9d
  __int64 v10; // r10
  int v11; // r11d
  int v12; // edx
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rax
  unsigned int Size; // r10d
  unsigned int i; // r8d
  __int64 v18; // rcx
  unsigned int v19; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp+18h] BYREF

  LODWORD(v20) = 0;
  v19 = 0;
  v4 = (struct _XSTATE_CONFIGURATION *)ContextFlags;
  if ( (ContextFlags & 0x27FFFF80) != 0x10000
    && (ContextFlags & 0x7FFFF20) != 0x100000
    && ((ContextFlags & 0x200000) == 0 || (ContextFlags & 0x7DFFFF0) != 0)
    && (ContextFlags & 0x7FFFF00) != 0x400000 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = 0;
  if ( (ContextFlags & 0x400020) != 0x400020 )
  {
    v5 = (ContextFlags & 0x10040) != 65600 && (ContextFlags & 0x100040) != 1048640;
  }
  if ( v5 )
  {
    v6 = 1;
    v7 = 5;
  }
  else
  {
    if ( !SharedUserData.XState.EnabledFeatures )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v6 = 3;
    v7 = 7;
  }
  if ( ((unsigned int)v4 & 0x100080) == 0x100080 )
  {
    if ( !(_BYTE)KiKernelCetEnabled )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v6 = v7;
  }
  RtlpGetLegacyContextLength2((int)v4, &v19, (unsigned int *)&v20, v4);
  v11 = v20;
  v12 = v19 + 32;
  if ( (v6 & 2) != 0 )
  {
    v14 = ~(v20 - 1) & (v12 + v20 - 1);
    if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      v20 = v10 & (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | 0x8000000000000000uLL);
      RtlpRemoveArchDisallowedXStateFeatures(v9, &v20);
      v15 = 4LL;
      Size = 576;
      for ( i = 2; i < 0x40; i += 2 )
      {
        if ( (v15 & v20) != 0 )
        {
          if ( (v15 & SharedUserData.XState.AlignedFeatures) != 0 )
          {
            Size = (Size + 63) & 0xFFFFFFC0;
          }
          Size += *(_DWORD *)(4LL * i - 0x87FFFFFF9FCLL);
        }
        v18 = __ROL8__(v15, 1);
        if ( (v18 & v20) != 0 )
        {
          if ( (v18 & SharedUserData.XState.AlignedFeatures) != 0 )
          {
            Size = (Size + 63) & 0xFFFFFFC0;
          }
          Size += *(_DWORD *)(4LL * (i + 1) - 0x87FFFFFF9FCLL);
        }
        v15 = __ROL8__(v15, 2);
      }
    }
    else
    {
      Size = SharedUserData.XState.Size;
    }
    v12 = Size - v11 + v14 - 448;
  }
  v13 = v12 + 32;
  if ( (v6 & 4) == 0 )
  {
    v13 = v12;
  }
  *ContextLength = v11 + v13 - 1;
  return 0;
}
