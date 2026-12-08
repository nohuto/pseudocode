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

void __fastcall HalpInterruptEnablePerformanceEvents(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // r11d
  unsigned __int8 v4; // di
  int v5; // ecx
  __int64 ProcessorStateByNtIndex; // rbx
  unsigned int v7; // ecx
  int v8; // edx
  BOOL v9; // edi
  unsigned __int8 v10; // bl
  __int128 v11; // [rsp+40h] [rbp-9h] BYREF
  __int64 v12; // [rsp+50h] [rbp+7h]
  _OWORD v13[3]; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+88h] [rbp+3Fh]
  unsigned __int64 v15; // [rsp+B0h] [rbp+67h] BYREF
  int v16; // [rsp+B8h] [rbp+6Fh] BYREF
  int v17; // [rsp+BCh] [rbp+73h]

  v1 = HalpInterruptController;
  v15 = 0LL;
  v14 = 0LL;
  memset(v13, 0, sizeof(v13));
  v3 = 254;
  if ( *(_DWORD *)(HalpInterruptController + 240) == 2 )
  {
    LODWORD(v15) = *(_DWORD *)(HalpInterruptController + 256);
    HIDWORD(v15) = -3;
    if ( !HalpInterruptPerfLinesFound )
    {
      if ( !HalpInterruptFindLines((int *)&v15, 0LL) )
      {
        return;
      }
      HalpInterruptPerfLinesFound = 1;
    }
    *(_QWORD *)&v13[0] = 1LL;
    v4 = 0;
    *((_QWORD *)&v13[0] + 1) = 0x1000000001LL;
    memset((char *)&v13[1] + 12, 0, 20);
    *(_QWORD *)&v13[1] = 0x1FFFFFFFFLL;
    DWORD2(v13[1]) = 3;
    LODWORD(v14) = v3;
    HIDWORD(v14) = HalpInterruptGetPriority(v1, v3);
    if ( !a1 )
    {
      v4 = HalpAcquireHighLevelLock(&HalpInterruptLock);
    }
    HalpInterruptSetLineStateInternal(v1, (__int64)&v15, (__int64)v13);
    if ( !a1 )
    {
      HalpReleaseHighLevelLock(&HalpInterruptLock, v4);
    }
  }
  v5 = *(_DWORD *)(v1 + 240);
  if ( ((v5 - 3) & 0xFFFFFFFC) == 0 && v5 != 5 )
  {
    ProcessorStateByNtIndex = HalpGetProcessorStateByNtIndex(KeGetPcr()->Prcb.Number);
    v16 = -1;
    v17 = 1;
    v12 = 0LL;
    v11 = 0LL;
    v7 = *(_DWORD *)(ProcessorStateByNtIndex + 40);
    LODWORD(v11) = 6;
    DWORD2(v11) = v8;
    if ( v7 )
    {
      if ( (int)HalpInterruptGsiToLine(v7, &v15) >= 0 )
      {
        v9 = *(_BYTE *)(ProcessorStateByNtIndex + 14) != 0;
        v10 = HalpAcquireHighLevelLock(&HalpInterruptLock);
        HalpInterruptSetLineState(&v15, 254, 15, v9, 1, (__int64)&v11, (__int64)&v16);
        HalpReleaseHighLevelLock(&HalpInterruptLock, v10);
      }
    }
  }
}
