/*
 * XREFs of PiControlMakeUserModeCallersCopy
 * Callers:
 *     NtReplacePartitionUnit
 *     PiCMCaptureCreateDeviceInputData
 *     PiCMCaptureDeviceListInputData
 *     PiCMCaptureInterfaceAliasInputData
 *     PiCMCaptureInterfaceListInputData
 *     PiCMCaptureObjectInputData
 *     PiCMCapturePropertyInputData
 *     PiCMCaptureRegisterInterfaceInputData
 *     PiCMCaptureRegistryInputData
 *     PiCMCaptureRegistryPropertyInputData
 *     PiControlGetDeviceDepth
 *     PiControlQueryDeviceRelations
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiControlCopyUserModeCallersBuffer
 */

__int64 __fastcall PiControlMakeUserModeCallersCopy(
        volatile void **a1,
        volatile void *a2,
        unsigned int a3,
        int a4,
        char a5,
        int a6)
{
  PVOID Pool2; // rax
  int v12; // r15d

  if ( a5 )
  {
    if ( a3 )
    {
      if ( a6 && (Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, a3, '  pP'), (*a1 = Pool2) == 0LL) )
      {
        return 3221225626LL;
      }
      else
      {
        v12 = 0;
        if ( *a1 )
        {
          v12 = PiControlCopyUserModeCallersBuffer(*a1, a2, a3, a4, a5, a6);
          if ( v12 < 0 )
          {
            if ( a6 )
            {
              ExFreePoolWithTag((PVOID)*a1, 0);
              *a1 = 0LL;
            }
          }
        }
        return (unsigned int)v12;
      }
    }
    else
    {
      *a1 = 0LL;
      return 0LL;
    }
  }
  else
  {
    *a1 = a2;
    return 0LL;
  }
}
