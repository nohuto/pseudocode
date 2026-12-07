/*
 * XREFs of MiAdvanceFaultList
 * Callers:
 *     MiBuildMdlForMappedFileFault
 *     MiCompletePrivateZeroFault
 *     MiComputeHardFaultCluster
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyPage
 *     MiCreateSharedZeroPages
 *     MiFillPageFileReadMdl
 *     MiInPagePageTable
 *     MiPrefetchVirtualMemory
 *     MiResolvePrivateZeroFault
 * Callees:
 *     <none>
 */

__int64 __fastcall MiAdvanceFaultList(_QWORD *a1)
{
  __int64 v1; // r10
  __int64 v2; // r11
  __int64 v3; // r8
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  __int64 result; // rax

  v1 = a1[1];
  v2 = a1[3];
  v3 = *(_QWORD *)(v1 + 16 * v2 + 8);
  v4 = *(_DWORD *)(v1 + 16 * v2) & 0xFFF;
  if ( ++a1[4] == (unsigned __int64)(v4 + v3 + 4095) >> 12 )
  {
    v5 = a1[2];
    result = v2 + 1;
    a1[3] = v2 + 1;
    a1[4] = 0LL;
    if ( v2 + 1 < v5 && !*(_QWORD *)(v1 + 16 * v2 + 24) )
    {
      a1[3] = v5;
    }
  }
  return result;
}
