/*
 * XREFs of IoAddPagesForPartialKernelDump
 * Callers:
 *     IoWriteCrashDump
 * Callees:
 *     DumpCtlCheckErrorLocation
 *     DumpCtlCheckExitStatus
 *     ExpHeapDumpEnumLargeAllocs
 *     IopAddLiveDumpPagesToPartialKernelDump
 *     IopAddMiniDumpPagesToPartialKernelDump
 *     IopCompactRemovePagesArray
 *     IopDumpCallRemovePagesCallbacks
 *     IoSaveBugCheckProgress
 *     IoSetBugCheckProgressFlag
 *     MmIsAddressValidEx
 */

__int64 __fastcall IoAddPagesForPartialKernelDump(
        unsigned int a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        _QWORD *a6,
        unsigned __int64 a7)
{
  unsigned int i; // ebx
  __int64 j; // rdi
  __int64 v13; // rcx
  unsigned int v14; // eax
  int v15; // ebx
  __int64 v16; // r9
  int v17; // edi
  unsigned int v18; // eax
  unsigned int v19; // r8d
  unsigned __int64 v20; // rdx
  unsigned int v22; // [rsp+38h] [rbp-40h]

  AvailablePagesForPartialDump = *(_QWORD *)(CrashdmpDumpBlock + 1424);
  IopDumpCallRemovePagesCallbacks(a1);
  IoSaveBugCheckProgress(34);
  if ( MmIsAddressValidEx((__int64)IopRemoveLargeAllocsFromPartialDump) )
  {
    for ( i = 0; i < dword_140E6C3B4; ++i )
    {
      for ( j = 0LL; (unsigned int)j <= 1; j = (unsigned int)(j + 1) )
      {
        v13 = *((_QWORD *)&unk_140E6C3C0 + 1048 * i + j);
        if ( v13 && (int)ExpHeapDumpEnumLargeAllocs(v13) < 0 )
        {
          goto LABEL_9;
        }
      }
    }
  }
LABEL_9:
  IoSaveBugCheckProgress(40);
  IopCompactRemovePagesArray();
  v14 = IopAddMiniDumpPagesToPartialKernelDump(a1, a2, a3, a4, a5, a6, a7, v22);
  v15 = DumpCtlCheckErrorLocation(v14, 16908289);
  v17 = (v15 >> 31) & 1 | 0x1020000;
  if ( v15 < 0 )
  {
    v19 = (v15 >> 31) & 1 | 0x1020000;
  }
  else
  {
    v18 = IopAddLiveDumpPagesToPartialKernelDump(a1, a2, a3, v16, a5);
    v15 = DumpCtlCheckErrorLocation(v18, 16908290);
    if ( v15 >= 0 )
    {
      v19 = v17;
      goto LABEL_15;
    }
  }
  if ( v15 == -1073741789 )
  {
    *(_DWORD *)(CrashdmpDumpBlock + 1368) |= 0x10u;
    v15 = 0;
  }
LABEL_15:
  v20 = *(_QWORD *)(CrashdmpDumpBlock + 1424);
  if ( v20 > AvailablePagesForPartialDump )
  {
    *(_QWORD *)(*(_QWORD *)(CrashdmpDumpBlock + 8) + 40LL) = v20 - AvailablePagesForPartialDump;
  }
  if ( v15 < 0 )
  {
    DumpCtlCheckExitStatus(v19, (unsigned int)v15);
    IoSetBugCheckProgressFlag(0x4000000);
  }
  IoSaveBugCheckProgress(42);
  return (unsigned int)v15;
}
