/*
 * XREFs of HalpArtInitialize
 * Callers:
 *     <none>
 * Callees:
 *     HalpArtAvailable
 *     HalUpdateTimerCapabilities
 */

__int64 __fastcall HalpArtInitialize(_DWORD *a1)
{
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int LogicalProcessorsPerCore; // edi
  unsigned int CoresPerPhysicalProcessor; // esi
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  v6 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  LogicalProcessorsPerCore = CurrentPrcb->LogicalProcessorsPerCore;
  CoresPerPhysicalProcessor = CurrentPrcb->CoresPerPhysicalProcessor;
  if ( HalpArtAvailable(&v6, &v7)
    && (-(CoresPerPhysicalProcessor * LogicalProcessorsPerCore) & a1[2]) == (-(CoresPerPhysicalProcessor
                                                                             * LogicalProcessorsPerCore) & v7)
    && *a1 == (_DWORD)v6
    && a1[1] == HIDWORD(v6) )
  {
    HalUpdateTimerCapabilities((__int64)a1, 0, 0);
  }
  else
  {
    HalpTimerAuxiliaryClockEnabled = 0;
  }
  return 0LL;
}
