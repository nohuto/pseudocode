/*
 * XREFs of IopAddLiveDumpPagesToPartialKernelDump
 * Callers:
 *     IoAddPagesForPartialKernelDump
 * Callees:
 *     DumpCtlCheckErrorLocation
 *     DumpCtlCheckExitStatus
 *     ExAddPrivateDataToCrashDump
 *     IoAddProcessesToDump
 *     IopAddKernelSpacePagesToPartialDump
 *     IopDumpCallAddPagesCallbacks
 *     IopLiveDumpMarkDeviceNode
 *     IopMarkPagesForProcessorData
 *     IoSaveBugCheckProgress
 *     KeEnumerateNextProcessor
 *     MiAddRangeToCrashDump
 *     MmAddPrivateDataToCrashDump
 */

__int64 __fastcall IopAddLiveDumpPagesToPartialKernelDump(
        int a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  __int64 v8; // rcx
  unsigned int v9; // eax
  int v10; // eax
  int v11; // edi
  unsigned int v12; // eax
  unsigned int v13; // ebx
  __int64 i; // rsi
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  unsigned int v32; // eax
  __int128 v34; // [rsp+20h] [rbp-60h] BYREF
  __int128 v35; // [rsp+30h] [rbp-50h] BYREF
  __int64 v36; // [rsp+40h] [rbp-40h]
  __int128 v37; // [rsp+48h] [rbp-38h] BYREF
  __int128 v38; // [rsp+58h] [rbp-28h]
  __int128 v39; // [rsp+68h] [rbp-18h]
  int v40; // [rsp+C8h] [rbp+48h] BYREF
  int v41; // [rsp+CCh] [rbp+4Ch]

  v41 = HIDWORD(a4);
  v36 = 0LL;
  v40 = 0;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v34 = 0LL;
  v8 = *(_QWORD *)(CrashdmpDumpBlock + 8);
  v35 = 0LL;
  *(_QWORD *)&v34 = *(_QWORD *)(v8 + 48);
  *((_QWORD *)&v34 + 1) = v8 + 56;
  *(_QWORD *)&v38 = &v34;
  *(_QWORD *)&v39 = &AvailablePagesForPartialDump;
  *((_QWORD *)&v38 + 1) = v8;
  *(_QWORD *)&v37 = IoSetDumpRange;
  *((_QWORD *)&v37 + 1) = 0LL;
  DWORD2(v39) = 3;
  v9 = MiAddRangeToCrashDump((__int64)&v37, (unsigned __int64)&KdDebuggerDataBlock, 936LL, 0);
  v10 = DumpCtlCheckErrorLocation(v9, 16842753);
  v11 = v10;
  if ( v10 < 0 )
  {
    v13 = (v10 >> 31) & 1 | 0x1010000;
LABEL_34:
    DumpCtlCheckExitStatus(v13, (unsigned int)v11);
    return (unsigned int)v11;
  }
  v12 = MiAddRangeToCrashDump(
          (__int64)&v37,
          (unsigned __int64)KiProcessorBlock,
          8LL * (unsigned int)KeNumberProcessors_0,
          0);
  v13 = 16842754;
  v11 = DumpCtlCheckErrorLocation(v12, 16842754);
  if ( v11 < 0 )
  {
    goto LABEL_34;
  }
  for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
  {
    v15 = MiAddRangeToCrashDump((__int64)&v37, KiProcessorBlock[i], 52992LL, 0);
    v11 = DumpCtlCheckErrorLocation(v15, 16842754);
    if ( v11 < 0 )
    {
      goto LABEL_34;
    }
  }
  v13 = 16842755;
  LOWORD(v36) = 0;
  *((_QWORD *)&v35 + 1) = KeActiveProcessors.Bitmap[0];
  *(_QWORD *)&v35 = &KeActiveProcessors;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v40, (unsigned __int16 **)&v35) )
  {
    v16 = IopMarkPagesForProcessorData((__int64)&v37, v40);
    v11 = DumpCtlCheckErrorLocation(v16, 16842755);
    if ( v11 < 0 )
    {
      goto LABEL_34;
    }
  }
  v17 = MmAddPrivateDataToCrashDump((__int64)&v37, 2);
  v13 = 16842756;
  v11 = DumpCtlCheckErrorLocation(v17, 16842756);
  if ( v11 < 0 )
  {
    goto LABEL_34;
  }
  v18 = MiAddRangeToCrashDump((__int64)&v37, 0xFFFFF78000000000uLL, 2720LL, 0);
  v13 = 16842757;
  v11 = DumpCtlCheckErrorLocation(v18, 16842757);
  if ( v11 < 0 )
  {
    goto LABEL_34;
  }
  v19 = MmAddPrivateDataToCrashDump((__int64)&v37, 4);
  v13 = 16842758;
  v11 = DumpCtlCheckErrorLocation(v19, 16842758);
  if ( v11 < 0 )
  {
    goto LABEL_34;
  }
  v20 = MmAddPrivateDataToCrashDump((__int64)&v37, 8);
  v13 = 16842759;
  v11 = DumpCtlCheckErrorLocation(v20, 16842759);
  if ( v11 < 0 )
  {
    goto LABEL_34;
  }
  if ( MmPhysicalMemoryBlock )
  {
    v21 = MiAddRangeToCrashDump(
            (__int64)&v37,
            (unsigned __int64)MmPhysicalMemoryBlock,
            16LL * (unsigned int)(*(_DWORD *)MmPhysicalMemoryBlock - 1) + 32,
            0);
    v13 = 16842760;
    v11 = DumpCtlCheckErrorLocation(v21, 16842760);
    if ( v11 < 0 )
    {
      goto LABEL_34;
    }
  }
  v22 = MmAddPrivateDataToCrashDump((__int64)&v37, 16);
  v13 = 16842761;
  v11 = DumpCtlCheckErrorLocation(v22, 16842761);
  if ( v11 < 0 )
  {
    goto LABEL_34;
  }
  if ( a1 == 351 && a2 == 2 )
  {
    v23 = MiAddRangeToCrashDump((__int64)&v37, a3, 56LL, 0);
    v13 = 16842762;
    v11 = DumpCtlCheckErrorLocation(v23, 16842762);
    if ( v11 < 0 )
    {
      goto LABEL_34;
    }
    v24 = IopLiveDumpMarkDeviceNode((__int64)&v37, *(_QWORD *)(a3 + 48));
    v13 = 16842763;
    v11 = DumpCtlCheckErrorLocation(v24, 16842763);
    if ( v11 < 0 )
    {
      goto LABEL_34;
    }
    if ( a5 )
    {
      v25 = IopLiveDumpMarkDeviceNode((__int64)&v37, a5);
      v11 = DumpCtlCheckErrorLocation(v25, 16842763);
      if ( v11 < 0 )
      {
        goto LABEL_34;
      }
    }
  }
  if ( IoPreparedTriageDumpData )
  {
    if ( IoPreparedTriageDumpData != *(void **)(CrashdmpDumpBlock + 1328) )
    {
      v26 = MiAddRangeToCrashDump(
              (__int64)&v37,
              (unsigned __int64)IoPreparedTriageDumpData - 0x2000,
              *((unsigned int *)IoPreparedTriageDumpData + 1),
              0);
      v13 = 16842764;
      v11 = DumpCtlCheckErrorLocation(v26, 16842764);
      if ( v11 < 0 )
      {
        goto LABEL_34;
      }
    }
  }
  v27 = ExAddPrivateDataToCrashDump((__int64)&v37);
  v13 = 16842765;
  v11 = DumpCtlCheckErrorLocation(v27, 16842765);
  if ( v11 < 0 )
  {
    goto LABEL_34;
  }
  v28 = IoAddProcessesToDump((__int64)&v37, (__int64)IopPartialDumpAddProcessesCallback, 0LL);
  v13 = 16842766;
  v11 = DumpCtlCheckErrorLocation(v28, 16842766);
  if ( v11 < 0 )
  {
    goto LABEL_34;
  }
  IopDumpCallAddPagesCallbacks(a1);
  IoSaveBugCheckProgress(33);
  IopAddKernelSpacePagesToPartialDump(v30, v29, v31);
  IoSaveBugCheckProgress(41);
  if ( !AvailablePagesForPartialDump )
  {
    v13 = 16842768;
    v11 = DumpCtlCheckErrorLocation(0xC0000023, 16842768);
    if ( v11 < 0 )
    {
      goto LABEL_34;
    }
  }
  v32 = MmAddPrivateDataToCrashDump((__int64)&v37, 1);
  v13 = 16842767;
  v11 = DumpCtlCheckErrorLocation(v32, 16842767);
  if ( v11 < 0 )
  {
    goto LABEL_34;
  }
  return (unsigned int)v11;
}
