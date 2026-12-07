/*
 * XREFs of HalpInterruptEnablePerformanceEvents
 * Callers:
 *     EmonPreOverflowHandler
 *     HalpDpPostReplaceInitialization
 *     HalpInterruptInitSystem
 *     HalpPostSleepMP
 * Callees:
 *     HalpAcquireHighLevelLock
 *     HalpGetProcessorStateByNtIndex
 *     HalpInterruptFindLines
 *     HalpInterruptGetPriority
 *     HalpInterruptGsiToLine
 *     HalpInterruptSetLineState
 *     HalpInterruptSetLineStateInternal
 *     HalpReleaseHighLevelLock
 */

void __fastcall HalpInterruptEnablePerformanceEvents(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // r11d
  unsigned __int8 v6; // di
  int v7; // ecx
  __int64 ProcessorStateByNtIndex; // rbx
  unsigned int v9; // ecx
  int v10; // edx
  BOOL v11; // edi
  unsigned __int8 v12; // bl
  __int128 v13; // [rsp+40h] [rbp-9h] BYREF
  __int64 v14; // [rsp+50h] [rbp+7h]
  _OWORD v15[3]; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+88h] [rbp+3Fh]
  __int64 v17; // [rsp+B0h] [rbp+67h] BYREF
  int v18; // [rsp+B8h] [rbp+6Fh] BYREF
  int v19; // [rsp+BCh] [rbp+73h]

  v3 = HalpInterruptController;
  v17 = 0LL;
  v16 = 0LL;
  memset(v15, 0, sizeof(v15));
  v5 = 254;
  if ( *(_DWORD *)(HalpInterruptController + 240) == 2 )
  {
    LODWORD(v17) = *(_DWORD *)(HalpInterruptController + 256);
    HIDWORD(v17) = -3;
    if ( !HalpInterruptPerfLinesFound )
    {
      if ( !HalpInterruptFindLines((int *)&v17, 0LL, a3) )
      {
        return;
      }
      HalpInterruptPerfLinesFound = 1;
    }
    *(_QWORD *)&v15[0] = 1LL;
    v6 = 0;
    *((_QWORD *)&v15[0] + 1) = 0x1000000001LL;
    memset((char *)&v15[1] + 12, 0, 20);
    *(_QWORD *)&v15[1] = 0x1FFFFFFFFLL;
    DWORD2(v15[1]) = 3;
    LODWORD(v16) = v5;
    HIDWORD(v16) = HalpInterruptGetPriority(v3, v5);
    if ( !a1 )
    {
      v6 = HalpAcquireHighLevelLock(&HalpInterruptLock);
    }
    HalpInterruptSetLineStateInternal(v3, (__int64)&v17, (__int64)v15);
    if ( !a1 )
    {
      HalpReleaseHighLevelLock(&HalpInterruptLock, v6);
    }
  }
  v7 = *(_DWORD *)(v3 + 240);
  if ( ((v7 - 3) & 0xFFFFFFFC) == 0 && v7 != 5 )
  {
    ProcessorStateByNtIndex = HalpGetProcessorStateByNtIndex(KeGetPcr()->Prcb.Number);
    v18 = -1;
    v19 = 1;
    v14 = 0LL;
    v13 = 0LL;
    v9 = *(_DWORD *)(ProcessorStateByNtIndex + 40);
    LODWORD(v13) = 6;
    DWORD2(v13) = v10;
    if ( v9 )
    {
      if ( (int)HalpInterruptGsiToLine(v9, &v17) >= 0 )
      {
        v11 = *(_BYTE *)(ProcessorStateByNtIndex + 14) != 0;
        v12 = HalpAcquireHighLevelLock(&HalpInterruptLock);
        HalpInterruptSetLineState(&v17, 254, 15, v11, 1, (__int64)&v13, (__int64)&v18);
        HalpReleaseHighLevelLock(&HalpInterruptLock, v12);
      }
    }
  }
}
