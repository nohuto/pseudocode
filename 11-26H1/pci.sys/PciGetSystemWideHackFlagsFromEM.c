/*
 * XREFs of PciGetSystemWideHackFlagsFromEM
 * Callers:
 *     PciGetSystemWideHackFlags
 * Callees:
 *     <none>
 */

__int64 PciGetSystemWideHackFlagsFromEM()
{
  __int64 result; // rax
  int v1; // [rsp+30h] [rbp+10h] BYREF

  v1 = 1;
  result = EmClientQueryRuleState((__int64)&GUID_EM_RULE_IGNORE_PCI_ROOTBUS_NUMBER_RANGE, (__int64)&v1);
  if ( (int)result >= 0 )
  {
    if ( v1 == 2 )
    {
      PciSystemWideHackFlags |= 2uLL;
    }
    result = EmClientQueryRuleState((__int64)&GUID_EM_RULE_IGNORE_OVERLAPPING_PCI_ROOTBUS_NUMBER_RANGES, (__int64)&v1);
    if ( (int)result >= 0 )
    {
      if ( v1 == 2 )
      {
        PciSystemWideHackFlags |= 8uLL;
      }
      result = EmClientQueryRuleState((__int64)&GUID_EM_RULE_IGNORE_CB_MEM_LIMITS, (__int64)&v1);
      if ( (int)result >= 0 )
      {
        if ( v1 == 2 )
        {
          PciSystemWideHackFlags |= 0x10uLL;
        }
        result = EmClientQueryRuleState(
                   (__int64)&GUID_EM_RULE_AVOID_ASSERT_ON_BAD_ID_DATA_FOR_HOST_BRIDGE,
                   (__int64)&v1);
        if ( (int)result >= 0 )
        {
          if ( v1 == 2 )
          {
            PciSystemWideHackFlags |= 0x20uLL;
          }
          result = EmClientQueryRuleState((__int64)&GUID_EM_RULE_IGNORE_ISA_VGA_BIT_CONFLICT, (__int64)&v1);
          if ( (int)result >= 0 )
          {
            if ( v1 == 2 )
            {
              PciSystemWideHackFlags |= 0x100uLL;
            }
            result = EmClientQueryRuleState((__int64)&GUID_EM_RULE_DISABLE_PCI_EXPRESS_ASPM, (__int64)&v1);
            if ( (int)result >= 0 )
            {
              if ( v1 == 2 )
              {
                PciSystemWideHackFlags |= 0x40uLL;
              }
              return 0LL;
            }
          }
        }
      }
    }
  }
  return result;
}
