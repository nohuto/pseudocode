/*
 * XREFs of PopInitPlatformSettings
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopAcquirePolicyLock
 *     PopAdaptiveStandbyInitialize
 *     PopLogSleepDisabled
 *     PopReleasePolicyLock
 *     ZwQuerySystemInformation
 */

__int64 PopInitPlatformSettings()
{
  NTSTATUS v0; // ebx
  _DWORD *Pool2; // rax
  _BYTE *v2; // rdi
  __int64 v3; // rcx
  char v4; // dl
  char v5; // al
  int v6; // eax
  bool v7; // si
  __int64 v8; // rcx
  ULONG ReturnLength; // [rsp+30h] [rbp-30h] BYREF
  _QWORD SystemInformation[2]; // [rsp+38h] [rbp-28h] BYREF
  int v12; // [rsp+48h] [rbp-18h]

  v12 = 0;
  PopAcquirePolicyLock();
  SystemInformation[1] = 1346584902LL;
  SystemInformation[0] = 0x141435049LL;
  ReturnLength = 0;
  v0 = ZwQuerySystemInformation(SystemFirmwareTableInformation, SystemInformation, 0x14u, &ReturnLength);
  if ( v0 == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ReturnLength, ' meM');
    v2 = Pool2;
    if ( !Pool2 )
    {
      v0 = STATUS_INSUFFICIENT_RESOURCES;
      PopReleasePolicyLock();
      goto LABEL_38;
    }
    *Pool2 = 1094930505;
    Pool2[1] = 1;
    Pool2[2] = 1346584902;
    Pool2[3] = ReturnLength - 16;
    v0 = ZwQuerySystemInformation(SystemFirmwareTableInformation, Pool2, ReturnLength, &ReturnLength);
    if ( v0 >= 0 )
    {
      if ( v2[24] >= 3u )
      {
        PopFirmwarePlatformRole = (unsigned __int8)v2[61];
      }
      if ( (unsigned __int8)guard_dispatch_icall_no_overrides(v3) )
      {
        PopPlatformAoAc = 1;
      }
      if ( PopPlatformRoleOverride != -1 )
      {
        PopFirmwarePlatformRole = PopPlatformRoleOverride;
      }
      if ( PopPlatformAoAcOverride != -1 )
      {
        PopPlatformAoAc = PopPlatformAoAcOverride != 0;
      }
      if ( (HvlpFlags & 2) != 0 )
      {
        v4 = 31;
        if ( (HvlpRootFlags & 0x400) != 0 )
        {
          if ( (HvlEnlightenments & 0x20000000) != 0 )
          {
            v4 = 23;
          }
        }
        else
        {
          v4 = (HvlpEnlightenments & 0x10000) != 0 ? 16 : 31;
        }
        PopLogSleepDisabled(18, v4, 0LL, 0LL);
      }
      v5 = PopPlatformAoAc;
      if ( PopPlatformAoAc )
      {
        if ( !InitSafeBootMode && !InitIsWinPEMode && !PopModernStandbyDisabled )
        {
          goto LABEL_26;
        }
      }
      else
      {
        PopLogSleepDisabled(19, 32, 0LL, 0LL);
      }
      v5 = 0;
      PopPlatformAoAc = 0;
LABEL_26:
      PopPlatformAoAcCapabilityInitialized = 1;
      if ( !v5 )
      {
        KiForceIdleDisabled = 1;
      }
      v6 = PopFirmwarePlatformRole;
      if ( (unsigned int)PopFirmwarePlatformRole > 8 )
      {
        v6 = 0;
        PopFirmwarePlatformRole = 0;
      }
      v7 = qword_140E67C20 != 0;
      PopPlatformRole = v6;
      v0 = 0;
      PopReleasePolicyLock();
      goto LABEL_31;
    }
  }
  else
  {
    v2 = 0LL;
  }
  PopReleasePolicyLock();
  v7 = 0;
  if ( v0 < 0 )
  {
LABEL_38:
    KeBugCheckEx(0xA0u, 0xEuLL, v0, 0LL, 0LL);
  }
LABEL_31:
  if ( v7 )
  {
    LOBYTE(v8) = PopPlatformAoAc;
    guard_dispatch_icall_no_overrides(v8);
  }
  PopAdaptiveStandbyInitialize();
  if ( v2 )
  {
    ExFreePoolWithTag(v2, ' meM');
  }
  return (unsigned int)v0;
}
