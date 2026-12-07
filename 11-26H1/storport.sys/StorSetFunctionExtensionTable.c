/*
 * XREFs of StorSetFunctionExtensionTable
 * Callers:
 *     RaCreateDriver
 * Callees:
 *     <none>
 */

__int64 (__fastcall *StorSetFunctionExtensionTable())(__int64 a1)
{
  __int64 (__fastcall *result)(__int64); // rax

  LODWORD(StorportExtensionTable) = 1;
  *((_QWORD *)&StorportExtensionTable + 1) = StorExtGetMessageInterruptInformation;
  *(_QWORD *)&xmmword_140178130 = StorExtPutScatterGatherList;
  *((_QWORD *)&xmmword_140178130 + 1) = StorExtBuildScatterGatherList;
  *(_QWORD *)&xmmword_140178140 = &StorExtFreePool;
  *((_QWORD *)&xmmword_140178140 + 1) = StorExtAllocatePool;
  *(_QWORD *)&xmmword_140178150 = StorExtGetSystemAddress;
  *((_QWORD *)&xmmword_140178150 + 1) = StorExtAcquireMSISpinLock;
  *(_QWORD *)&xmmword_140178160 = StorExtReleaseMSISpinLock;
  *((_QWORD *)&xmmword_140178160 + 1) = &StorExtCompleteServiceIrp;
  result = StorExtGetOriginalMdl;
  qword_140178170 = (__int64)StorExtGetOriginalMdl;
  return result;
}
