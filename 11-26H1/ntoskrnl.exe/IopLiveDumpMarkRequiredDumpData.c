/*
 * XREFs of IopLiveDumpMarkRequiredDumpData
 * Callers:
 *     IopLiveDumpCollectPages
 * Callees:
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpMarkDeviceNode
 *     IopLiveDumpMarkLoadedModuleList
 *     IopLiveDumpMarkProcessorData
 *     IopLiveDumpTraceMarkRequiredDumpDataDuration
 *     KeEnumerateNextProcessor
 *     MiAddRangeToCrashDump
 *     MmAddPrivateDataToCrashDump
 */

__int64 __fastcall IopLiveDumpMarkRequiredDumpData(__int64 a1, __int64 a2)
{
  __int64 MillisecondCounter; // rsi
  int v3; // eax
  __int64 result; // rax
  unsigned int v7; // ebx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  unsigned __int16 *v11[2]; // [rsp+20h] [rbp-58h] BYREF
  __int16 v12; // [rsp+30h] [rbp-48h]
  int v13; // [rsp+32h] [rbp-46h]
  __int16 v14; // [rsp+36h] [rbp-42h]
  __int128 v15; // [rsp+38h] [rbp-40h] BYREF
  __int128 v16; // [rsp+48h] [rbp-30h]
  __int128 v17; // [rsp+58h] [rbp-20h]
  int v18; // [rsp+A0h] [rbp+28h] BYREF

  v13 = 0;
  v14 = 0;
  v18 = 0;
  MillisecondCounter = 0LL;
  v3 = *(_DWORD *)(a1 + 80);
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( (v3 & 0x80u) != 0 )
  {
    MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  }
  DWORD2(v17) |= 1u;
  *(_QWORD *)&v16 = a1 + 544;
  *(_QWORD *)&v17 = a2;
  *(_QWORD *)&v15 = &IoSetDumpRange;
  *((_QWORD *)&v15 + 1) = 0LL;
  result = MiAddRangeToCrashDump((__int64)&v15, (unsigned __int64)&KdDebuggerDataBlock, 936LL, 0);
  if ( (int)result >= 0 )
  {
    result = MiAddRangeToCrashDump(
               (__int64)&v15,
               (unsigned __int64)KiProcessorBlock,
               8LL * (unsigned int)KeNumberProcessors_0,
               0);
    if ( (int)result >= 0 )
    {
      result = IopLiveDumpMarkLoadedModuleList((__int64)&v15);
      if ( (int)result >= 0 )
      {
        v12 = 0;
        v11[1] = (unsigned __int16 *)KeActiveProcessors.Bitmap[0];
        v11[0] = (unsigned __int16 *)&KeActiveProcessors;
        while ( !(unsigned int)KeEnumerateNextProcessor(&v18, v11) )
        {
          result = IopLiveDumpMarkProcessorData((__int64)&v15, v18);
          if ( (int)result < 0 )
          {
            return result;
          }
        }
        result = MmAddPrivateDataToCrashDump((__int64)&v15, 2);
        if ( (int)result >= 0 )
        {
          result = MiAddRangeToCrashDump((__int64)&v15, 0xFFFFF78000000000uLL, 2720LL, 0);
          if ( (int)result >= 0 )
          {
            result = MmAddPrivateDataToCrashDump((__int64)&v15, 4);
            if ( (int)result >= 0 )
            {
              result = MmAddPrivateDataToCrashDump((__int64)&v15, 8);
              v7 = result;
              if ( (int)result >= 0 )
              {
                if ( *(_DWORD *)a1 != 351
                  || *(_QWORD *)(a1 + 8) != 2LL
                  || (v8 = *(_QWORD *)(a1 + 16),
                      result = MiAddRangeToCrashDump((__int64)&v15, v8, 56LL, 0),
                      (int)result >= 0)
                  && (result = IopLiveDumpMarkDeviceNode((__int64)&v15, *(_QWORD *)(v8 + 48)),
                      v7 = result,
                      (int)result >= 0)
                  && ((v9 = *(_QWORD *)(a1 + 32)) == 0
                   || (result = IopLiveDumpMarkDeviceNode((__int64)&v15, v9), v7 = result, (int)result >= 0)) )
                {
                  if ( (*(_DWORD *)(a1 + 80) & 0x80u) != 0 )
                  {
                    v10 = IopLiveDumpGetMillisecondCounter(0);
                    IopLiveDumpTraceMarkRequiredDumpDataDuration(a1, v10 - MillisecondCounter);
                  }
                  return v7;
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
