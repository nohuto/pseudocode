/*
 * XREFs of NtPlugPlayControl
 * Callers:
 *     DifNtPlugPlayControlWrapper
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiControlCopyUserModeCallersBuffer
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtPlugPlayControl(PLUGPLAY_CONTROL_CLASS PnPControlClass, PVOID PnPControlData, ULONG PnPControlDataLength)
{
  SIZE_T v4; // rbp
  __int64 v5; // r14
  unsigned __int8 PreviousMode; // di
  __int64 *v7; // rax
  PVOID v8; // rsi
  unsigned int v9; // ebx
  int v11; // eax
  PVOID Pool2; // rax
  NTSTATUS v13; // r12d

  v4 = PnPControlDataLength;
  v5 = (unsigned int)PnPControlClass;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode && !SeSinglePrivilegeCheck(SeTcbPrivilege, 1) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( (unsigned int)v5 >= 0x18 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  v7 = &PlugPlayHandlerTable[3 * v5];
  if ( *(_DWORD *)v7 != (_DWORD)v5 )
  {
    return STATUS_INTERNAL_ERROR;
  }
  if ( !v7 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !PlugPlayHandlerTable[3 * v5 + 1] )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( HIDWORD(PlugPlayHandlerTable[3 * v5]) != (_DWORD)v4 )
  {
    return STATUS_INVALID_PARAMETER_MIX;
  }
  if ( PsIsCurrentThreadInServerSilo() && !LOBYTE(PlugPlayHandlerTable[3 * v5 + 2]) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( PreviousMode )
  {
    if ( (_DWORD)v4 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, '  pP');
      v8 = Pool2;
      if ( !Pool2 )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      v13 = PiControlCopyUserModeCallersBuffer(Pool2, PnPControlData, v4, 4, PreviousMode, 1);
      if ( v13 < 0 )
      {
        ExFreePoolWithTag(v8, 0);
        return v13;
      }
    }
    else
    {
      v8 = 0LL;
    }
  }
  else
  {
    v8 = PnPControlData;
  }
  v9 = guard_dispatch_icall_no_overrides((unsigned int)v5, v8, (unsigned int)v4, PreviousMode);
  if ( v9 >> 30 != 3 || v9 == -1073741789 )
  {
    if ( PreviousMode )
    {
      if ( (_DWORD)v4 )
      {
        if ( PnPControlData )
        {
          v11 = PiControlCopyUserModeCallersBuffer(PnPControlData, v8, v4, 4, PreviousMode, 0);
          if ( v11 < 0 )
          {
            v9 = v11;
          }
        }
      }
    }
  }
  if ( v9 == -1073741738 )
  {
    v9 = -1073741810;
  }
  if ( PreviousMode )
  {
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
  }
  return v9;
}
