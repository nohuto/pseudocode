/*
 * XREFs of VfTargetDriversGetVerifierData
 * Callers:
 *     CarGetDriverInfoFromViolationStack
 *     DifDllInitializeWrapper
 *     DifDllUnloadWrapper
 *     DifGetPluginPerDriverData
 *     DifSetCallerContext
 *     VfHandlePoolAlloc
 *     VfTargetDriversIsEnabled
 *     VfUtilCheckRuleEnforcement
 *     VfUtilGetDriverFullName
 *     VfUtilGetDriverName
 *     VfUtilGetSigningLevel
 *     VfUtilIsBootDriver
 * Callees:
 *     VfDriverIsKernelImageAddress
 *     VfTargetDriversGetNode
 */

__int64 __fastcall VfTargetDriversGetVerifierData(unsigned __int64 a1)
{
  unsigned __int64 v1; // rcx
  __int64 Node; // rax
  bool v4; // zf

  if ( VfDriverIsKernelImageAddress(a1) )
  {
    v4 = KernelVerifier == 0;
  }
  else
  {
    if ( KernelVerifier )
    {
      if ( dword_140F09680 < 2 )
      {
        return 0LL;
      }
      goto LABEL_4;
    }
    v4 = dword_140F09680 == 0;
  }
  if ( v4 )
  {
    return 0LL;
  }
LABEL_4:
  Node = VfTargetDriversGetNode(v1);
  if ( Node )
  {
    return *(_QWORD *)(Node + 64);
  }
  return 0LL;
}
