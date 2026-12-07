/*
 * XREFs of HvlPhase0Initialize
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     HalSystemVectorDispatchEntry
 *     HviGetHypervisorVersion
 *     HviIsAnyHypervisorPresent
 *     HvlpDetermineEnlightenments
 *     HvlpInitializeBootProcessor
 *     HvlpPhase0Enlightenments
 *     HvlpSetupBootProcessorEarlyHypercallPages
 *     HvlpTryConfigureInterface
 *     HvlQueryConnection
 *     strstr
 */

__int64 __fastcall HvlPhase0Initialize(void *a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx

  HvlpFlags = (HviIsAnyHypervisorPresent() ? 0x1000 : 0) | HvlpFlags & 0xFFFFEFFF;
  if ( (int)HvlQueryConnection(0LL) >= 0 || (result = HvlpTryConfigureInterface((__int64)a1), (int)result >= 0) )
  {
    result = HvlpSetupBootProcessorEarlyHypercallPages((__int64)a1);
    if ( (int)result >= 0 )
    {
      HvlHypervisorConnected = 1;
      HvlpDetermineEnlightenments();
      result = HalSystemVectorDispatchEntry(v4, v3, v5, v6);
      if ( (int)result >= 0 )
      {
        if ( (HvlpFlags & 2) != 0 && strstr(*(const char **)(KeLoaderBlock_0 + 216), "HYPERVISORDBG") )
        {
          HvlpRootFlags |= 8u;
        }
        if ( (HvlpFlags & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 3492LL) & 0x2000) != 0 )
        {
          HvlpRootFlags |= 0x800u;
        }
        result = HvlpPhase0Enlightenments(a1);
        if ( (int)result >= 0 )
        {
          result = HvlpInitializeBootProcessor((__int64)a1);
          v7 = result;
          if ( (int)result >= 0 )
          {
            HviGetHypervisorVersion(HvlpHypervisorVersion);
            return v7;
          }
        }
      }
    }
  }
  else if ( (_DWORD)result == -1070264320 )
  {
    return 0LL;
  }
  return result;
}
