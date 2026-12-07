/*
 * XREFs of IopLiveDumpMarkProcessorData
 * Callers:
 *     IopLiveDumpMarkRequiredDumpData
 * Callees:
 *     KeGetProcessorIdtSize
 *     MiAddRangeToCrashDump
 */

__int64 __fastcall IopLiveDumpMarkProcessorData(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 result; // rax
  int v5; // ecx
  __int64 v6; // r8
  unsigned int ProcessorIdtSize; // eax

  v3 = KiProcessorBlock[a2];
  result = MiAddRangeToCrashDump(a1, v3 - 384, 53376LL, 0);
  if ( (int)result >= 0 )
  {
    result = MiAddRangeToCrashDump(a1, *(_QWORD *)(v3 + 8), 1944LL, 0);
    if ( (int)result >= 0 )
    {
      result = MiAddRangeToCrashDump(a1, *(_QWORD *)(*(_QWORD *)(v3 + 8) + 184LL), 2112LL, 0);
      if ( (int)result >= 0 )
      {
        v5 = *(_DWORD *)(v3 + 37000);
        v6 = 1232LL;
        if ( (v5 & 0x100040) == 0x100040 )
        {
          if ( (v5 & 0x100080) == 0x100080 )
          {
            v6 = SharedUserData.XState.AllFeatureSize + 847LL;
          }
          else
          {
            v6 = SharedUserData.XState.AllFeatureSize + 815LL;
          }
        }
        result = MiAddRangeToCrashDump(a1, *(_QWORD *)(v3 + 36992), v6, 0);
        if ( (int)result >= 0 )
        {
          result = MiAddRangeToCrashDump(a1, *(_QWORD *)(*(_QWORD *)(v3 + 36992) + 152LL), 0x2000LL, 0);
          if ( (int)result >= 0 )
          {
            result = MiAddRangeToCrashDump(a1, *(_QWORD *)(*(_QWORD *)(v3 + 36992) + 248LL) - 4096LL, 0x2000LL, 0);
            if ( (int)result >= 0 )
            {
              result = MiAddRangeToCrashDump(a1, *(_QWORD *)(v3 + 344), *(unsigned __int16 *)(v3 + 342) + 1LL, 0);
              if ( (int)result >= 0 )
              {
                ProcessorIdtSize = KeGetProcessorIdtSize(v3);
                return MiAddRangeToCrashDump(a1, *(_QWORD *)(v3 + 360), ProcessorIdtSize, 0);
              }
            }
          }
        }
      }
    }
  }
  return result;
}
