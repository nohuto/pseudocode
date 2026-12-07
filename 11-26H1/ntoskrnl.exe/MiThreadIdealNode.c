/*
 * XREFs of MiThreadIdealNode
 * Callers:
 *     MiComputePreferredNode
 *     MiCreatePagingFileCommit
 *     MiGetLargePagesForSystemMapping
 *     MiPrefetchPreallocatePages
 *     MiProcessVaContiguityInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall MiThreadIdealNode(__int64 a1, __int64 *a2)
{
  struct _KTHREAD *CurrentThread; // r9
  __int64 v4; // rdx
  __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  if ( a1 && (*(_DWORD *)(a1 + 184) & 0xF) == 0 && CurrentThread->ApcStateIndex == 1 )
  {
    v4 = 0LL;
    result = CurrentThread->ApcState.Process->IdealGlobalNode;
  }
  else
  {
    v4 = KiProcessorBlock[CurrentThread->IdealProcessor];
    result = *(unsigned int *)(v4 + 34772);
  }
  if ( a2 )
  {
    if ( v4 )
    {
      *a2 = v4;
    }
    else
    {
      *a2 = (__int64)KeGetCurrentPrcb();
    }
  }
  return result;
}
