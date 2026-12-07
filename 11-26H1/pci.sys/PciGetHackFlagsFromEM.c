/*
 * XREFs of PciGetHackFlagsFromEM
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetHackFlagsFromEM(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+20h] [rbp-10h] BYREF
  int v3; // [rsp+40h] [rbp+10h] BYREF
  _QWORD *v4; // [rsp+48h] [rbp+18h] BYREF

  v2[0] = a1;
  v3 = 0;
  v2[1] = 8LL;
  v4 = v2;
  result = EmClientRuleEvaluate((__int64)&GUID_EM_PCI_DEVICE_HACK_RULE, (__int64)&v4, 1LL, (__int64)&v3);
  if ( (int)result >= 0 )
  {
    result = EmClientRuleEvaluate((__int64)&GUID_EM_PCI_D0_DELAY_RULE, (__int64)&v4, 1LL, (__int64)&v3);
    if ( (int)result >= 0 )
    {
      result = EmClientRuleEvaluate((__int64)&GUID_EM_PCI_DEVICE_SET_MPSSIZE_RULE, (__int64)&v4, 1LL, (__int64)&v3);
      if ( (int)result >= 0 )
      {
        result = EmClientRuleEvaluate(
                   (__int64)&GUID_EM_PCI_DEVICE_HACK_BIOS_MATCH_RULE,
                   (__int64)&v4,
                   1LL,
                   (__int64)&v3);
        if ( (int)result >= 0 )
        {
          result = EmClientRuleEvaluate(
                     (__int64)&GUID_EM_PCI_DEVICE_HACK_CPU_MATCH_RULE,
                     (__int64)&v4,
                     1LL,
                     (__int64)&v3);
          if ( (int)result >= 0 )
          {
            result = EmClientRuleEvaluate(
                       (__int64)&GUID_EM_PCI_DEVICE_DISABLE_PCI_EXPRESS_ASPM_RULE,
                       (__int64)&v4,
                       1LL,
                       (__int64)&v3);
            if ( (int)result >= 0 )
            {
              if ( v3 == 2 )
              {
                PciSystemWideHackFlags |= 0x40uLL;
              }
              if ( !DmaNonworkingListDev )
              {
                result = EmClientRuleEvaluate(
                           (__int64)&GUID_EM_PCI_DEVICE_DMA_REMAPPING_ERROR_HANDLING_RULE,
                           (__int64)&v4,
                           1LL,
                           (__int64)&v3);
                if ( (int)result < 0 )
                {
                  return result;
                }
                if ( v3 == 2 )
                {
                  DmaNonworkingListDev = 1;
                }
              }
              if ( !InterruptNonworkingListDev )
              {
                result = EmClientRuleEvaluate(
                           (__int64)&GUID_EM_PCI_DEVICE_INTERRUPT_REMAPPING_NOT_ALL_REMAPPED_RULE,
                           (__int64)&v4,
                           1LL,
                           (__int64)&v3);
                if ( (int)result < 0 )
                {
                  return result;
                }
                if ( v3 == 2 )
                {
                  InterruptNonworkingListDev = 1;
                }
              }
              if ( PciDeviceAndBiosSystemMatchSkipMorLockActionSet )
              {
                return 0LL;
              }
              result = EmClientRuleEvaluate(
                         (__int64)&GUID_EM_RULE_SKIP_MEMORY_OVERWRITE_REQUEST_CONTROL_LOCK_ACTION,
                         (__int64)&v4,
                         1LL,
                         (__int64)&v3);
              if ( (int)result >= 0 )
              {
                if ( v3 == 2 )
                {
                  PciDeviceAndBiosSystemMatchSkipMorLockActionSet = 1;
                }
                return 0LL;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
