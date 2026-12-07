/*
 * XREFs of IopAddMiniDumpPagesToPartialKernelDump
 * Callers:
 *     IoAddPagesForPartialKernelDump
 * Callees:
 *     DumpCtlCheckErrorLocation
 *     DumpCtlCheckExitStatus
 *     IopCalculateStackInformation
 *     IopMarkPagesForDpcData
 *     IopMarkPagesForLoadedDriverInformation
 *     IopMarkPagesForRunTimeTriageDataBlocks
 *     IopUpdateMinidumpContext
 *     MiAddRangeToCrashDump
 *     MmAddUnloadedDriverInformationToCrashDump
 */

__int64 __fastcall IopAddMiniDumpPagesToPartialKernelDump(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        unsigned __int64 a7,
        unsigned int a8)
{
  unsigned int v8; // ecx
  int v9; // eax
  _QWORD *v10; // r8
  SIZE_T v11; // r9
  __int64 v12; // r10
  int v13; // r11d
  int v14; // ebx
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // r8d
  unsigned int v18; // eax
  char v19; // al
  unsigned __int64 v20; // rdi
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  _QWORD *v26; // rdi
  _QWORD *v27; // rbx
  unsigned int i; // esi
  unsigned __int64 v29; // rdx
  __int64 v30; // r8
  int v32; // [rsp+38h] [rbp-51h]
  unsigned __int64 v33; // [rsp+50h] [rbp-39h] BYREF
  __int128 v34; // [rsp+58h] [rbp-31h] BYREF
  __int128 v35; // [rsp+68h] [rbp-21h] BYREF
  __int128 v36; // [rsp+78h] [rbp-11h]
  __int128 v37; // [rsp+88h] [rbp-1h]

  v8 = 0;
  v33 = 0LL;
  a8 = 0;
  if ( !AvailablePagesForPartialDump )
  {
    v8 = -1073741789;
  }
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v34 = 0LL;
  v9 = DumpCtlCheckErrorLocation(v8, 16973833);
  v14 = v9;
  if ( v9 < 0 )
  {
    v17 = (v9 >> 31) & 9 | 0x1030000;
LABEL_24:
    DumpCtlCheckExitStatus(v17, (unsigned int)v14);
    return (unsigned int)v14;
  }
  v15 = *(_QWORD *)(CrashdmpDumpBlock + 8);
  *(_QWORD *)&v34 = *(_QWORD *)(v15 + 48);
  *((_QWORD *)&v34 + 1) = v15 + 56;
  *(_QWORD *)&v36 = &v34;
  *(_QWORD *)&v37 = &AvailablePagesForPartialDump;
  *(_QWORD *)&v35 = IoSetDumpRange;
  *((_QWORD *)&v36 + 1) = v15;
  *((_QWORD *)&v35 + 1) = 0LL;
  DWORD2(v37) = 3;
  IopUpdateMinidumpContext(v13, v12, v10, v11, a5, a6, (_KTHREAD *)a7, v32, PartialDumpControl & 8);
  v16 = MmAddUnloadedDriverInformationToCrashDump((__int64)&v35);
  v14 = DumpCtlCheckErrorLocation(v16, 16973825);
  if ( v14 < 0 )
  {
    goto LABEL_24;
  }
  v18 = IopMarkPagesForLoadedDriverInformation((__int64)&v35);
  v14 = DumpCtlCheckErrorLocation(v18, 16973826);
  if ( v14 < 0 )
  {
    goto LABEL_24;
  }
  v19 = IopCalculateStackInformation(a7, (__int64)a6, (__int64 *)&v33, &a8);
  v20 = v33;
  if ( v19 )
  {
    v21 = IopMarkPagesForRunTimeTriageDataBlocks((__int64)&v35, (__int64)a6, v33, v33 + a8);
    v14 = DumpCtlCheckErrorLocation(v21, 16973827);
    if ( v14 < 0 )
    {
      goto LABEL_24;
    }
  }
  v22 = IopMarkPagesForDpcData((__int64)&v35);
  v14 = DumpCtlCheckErrorLocation(v22, 16973828);
  if ( v14 < 0 )
  {
    goto LABEL_24;
  }
  v23 = MiAddRangeToCrashDump((__int64)&v35, *(_QWORD *)(a7 + 184), 2112LL, 0);
  v14 = DumpCtlCheckErrorLocation(v23, 16973829);
  if ( v14 < 0 )
  {
    goto LABEL_24;
  }
  v24 = MiAddRangeToCrashDump((__int64)&v35, a7, 1944LL, 0);
  v14 = DumpCtlCheckErrorLocation(v24, 16973830);
  if ( v14 < 0 )
  {
    goto LABEL_24;
  }
  v25 = MiAddRangeToCrashDump((__int64)&v35, v20, a8, 0);
  v14 = DumpCtlCheckErrorLocation(v25, 16973831);
  if ( v14 < 0 )
  {
    goto LABEL_24;
  }
  v26 = *(_QWORD **)(CrashdmpDumpBlock + 1416);
  if ( v26 )
  {
    v27 = *(_QWORD **)(CrashdmpDumpBlock + 1416);
    if ( (_QWORD *)*v26 != v26 )
    {
      do
      {
        v27 = (_QWORD *)*v27;
        if ( *((_DWORD *)v27 + 4) )
        {
          MiAddRangeToCrashDump((__int64)&v35, v27[5], *((unsigned int *)v27 + 8), 0);
          for ( i = 0; i < *((_DWORD *)v27 + 4); ++i )
          {
            v29 = v27[2 * i + 6];
            if ( v29 )
            {
              v30 = v27[2 * i + 7];
              if ( v30 )
              {
                MiAddRangeToCrashDump((__int64)&v35, v29, v30, 0);
              }
            }
          }
        }
      }
      while ( (_QWORD *)*v27 != v26 );
    }
  }
  v14 = DumpCtlCheckErrorLocation(0, 16973832);
  if ( v14 < 0 )
  {
    goto LABEL_24;
  }
  return (unsigned int)v14;
}
