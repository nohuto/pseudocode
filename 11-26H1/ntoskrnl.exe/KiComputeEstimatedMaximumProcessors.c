/*
 * XREFs of KiComputeEstimatedMaximumProcessors
 * Callers:
 *     KeStartAllProcessors
 * Callees:
 *     HalEnumerateProcessors
 *     HalQueryMaximumProcessorCount
 */

__int64 __fastcall KiComputeEstimatedMaximumProcessors(unsigned int *a1, unsigned int *a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  unsigned int MaximumProcessorCount; // eax
  unsigned int v8; // ecx
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int v10; // edx
  unsigned int v11; // r8d
  unsigned int v12; // ecx
  bool v13; // zf
  __int64 result; // rax

  v6 = HalEnumerateProcessors((unsigned int)KeRegisteredProcessors);
  MaximumProcessorCount = HalQueryMaximumProcessorCount();
  if ( KeBootprocSpecified && KeBootprocSpecified < v6 )
  {
    v6 = KeBootprocSpecified;
  }
  if ( MaximumProcessorCount > 0x800 )
  {
    MaximumProcessorCount = 2048;
  }
  v8 = KiMaximumGroupSize * (unsigned __int16)KiMaximumGroups;
  if ( MaximumProcessorCount <= v8 )
  {
    v8 = MaximumProcessorCount;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v10 = KeNumprocSpecified;
  v11 = KeRegisteredProcessors * CurrentPrcb->CoresPerPhysicalProcessor * CurrentPrcb->LogicalProcessorsPerCore;
  if ( v8 <= v11 )
  {
    v11 = v8;
  }
  if ( !KeNumprocSpecified || KeNumprocSpecified >= v11 )
  {
    v10 = v11;
  }
  v12 = v10;
  if ( v6 <= v10 )
  {
    v12 = v6;
  }
  v13 = KeDynamicPartitioningSupported == 0;
  *a1 = v12;
  if ( v13 )
  {
    v10 = v12;
  }
  v13 = KeMaxprocSpecified == 0;
  result = v10;
  *a2 = v10;
  if ( !v13 )
  {
    result = 2048LL;
  }
  *a3 = result;
  return result;
}
