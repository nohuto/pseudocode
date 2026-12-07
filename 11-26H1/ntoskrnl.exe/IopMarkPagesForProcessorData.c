/*
 * XREFs of IopMarkPagesForProcessorData
 * Callers:
 *     IopAddLiveDumpPagesToPartialKernelDump
 * Callees:
 *     IopAddStackSegmentKernelShadowStackToDump
 *     KeGetNextKernelStackSegment
 *     KeGetProcessorIdtSize
 *     memset_0
 *     MiAddRangeToCrashDump
 *     MmIsAddressValidEx
 */

__int64 __fastcall IopMarkPagesForProcessorData(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rbp
  int v7; // esi
  __int64 v8; // r8
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned int ProcessorIdtSize; // eax
  __int64 v14; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-60h]

  v3 = KiProcessorBlock[a2];
  result = MiAddRangeToCrashDump(a1, v3 - 384, 53376LL, 0);
  if ( (int)result >= 0 )
  {
    v5 = *(_QWORD *)(v3 + 8);
    if ( !v5 || !MmIsAddressValidEx(v5) )
    {
      goto LABEL_13;
    }
    result = MiAddRangeToCrashDump(a1, *(_QWORD *)(v3 + 8), 1944LL, 0);
    if ( (int)result < 0 )
    {
      return result;
    }
    result = MiAddRangeToCrashDump(a1, *(_QWORD *)(*(_QWORD *)(v3 + 8) + 184LL), 2112LL, 0);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( (PartialDumpControl & 2) != 0 && (v6 = *(_QWORD *)(v3 + 8), (*(_DWORD *)(v6 + 120) & 0x20000) != 0) )
    {
      memset_0(&v14, 0, 0x40uLL);
      v7 = 0;
      KeGetNextKernelStackSegment((_QWORD *)v6, &v14, 1);
      while ( 1 )
      {
        result = MiAddRangeToCrashDump(a1, v15, v14 - v15, 0);
        if ( (int)result < 0 )
        {
          break;
        }
        result = IopAddStackSegmentKernelShadowStackToDump(a1, (__int64)&v14);
        if ( (int)result < 0 )
        {
          break;
        }
        if ( (unsigned int)++v7 >= 0x64 || !KeGetNextKernelStackSegment(*(_QWORD **)(v3 + 8), &v14, 0) )
        {
          goto LABEL_13;
        }
      }
    }
    else
    {
LABEL_13:
      v8 = 0LL;
      v9 = 1232LL;
      if ( (*(_DWORD *)(v3 + 37000) & 0x100080) == 0x100080 )
      {
        v8 = 32LL;
      }
      if ( (*(_DWORD *)(v3 + 37000) & 0x100040) == 0x100040 )
      {
        v9 = 1264LL;
      }
      result = MiAddRangeToCrashDump(a1, *(_QWORD *)(v3 + 36992), v9 | v8, 0);
      if ( (int)result >= 0 )
      {
        v10 = *(_QWORD *)(v3 + 34712);
        if ( !v10 || (result = MiAddRangeToCrashDump(a1, v10, 64LL, 0), (int)result >= 0) )
        {
          v11 = *(_QWORD *)(v3 + 34720);
          if ( !v11 || (result = MiAddRangeToCrashDump(a1, v11, 128LL, 0), (int)result >= 0) )
          {
            v12 = *(_QWORD *)(v3 + 34728);
            if ( !v12 || (result = MiAddRangeToCrashDump(a1, v12, 24LL, 0), (int)result >= 0) )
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
    }
  }
  return result;
}
