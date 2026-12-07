/*
 * XREFs of EmonCompleteInitializeProfiling
 * Callers:
 *     <none>
 * Callees:
 *     HalpQueryMaximumRegisteredProcessorCount
 *     KeAllocateProcessorProfileStructures
 *     memset_0
 */

void __fastcall EmonCompleteInitializeProfiling(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned int v5; // esi
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdi
  unsigned int MaximumRegisteredProcessorCount; // eax
  size_t v10; // r8
  __int64 v11; // rax
  _PROCESSOR_PROFILE_CONTROL_AREA *v12; // rbx
  size_t v13; // rsi
  unsigned __int64 v14; // rcx
  void *v15; // rcx
  unsigned int PebsBufferBase; // ecx
  _PROCESSOR_PROFILE_CONTROL_AREA *v17; // [rsp+50h] [rbp+8h] BYREF

  if ( EmonPebsAvailable )
  {
    LODWORD(a2) = KeGetPcr()->Prcb.Number;
    v2 = (unsigned int)a2;
    v3 = KiProcessorBlock[a2];
    v4 = *(_QWORD *)(v3 + 88);
    if ( v4 )
    {
      v5 = *(_DWORD *)(v4 + 4);
    }
    else
    {
      v5 = 0;
    }
    v6 = *(_QWORD *)(v3 + 88);
    if ( v4 == -24 )
    {
      v7 = 0;
    }
    else
    {
      v7 = *(_DWORD *)(v6 + 28);
    }
    v8 = 4096LL;
    if ( ((_DWORD)a2
       || (MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount(),
           (int)KeAllocateProcessorProfileStructures(
                  MaximumRegisteredProcessorCount,
                  4096LL,
                  (_PROCESSOR_PROFILE_CONTROL_AREA **)&EmonDsManagementAreas,
                  1) >= 0))
      && (v17 = (_PROCESSOR_PROFILE_CONTROL_AREA *)(EmonDsManagementAreas + 160 * v2),
          (int)KeAllocateProcessorProfileStructures(0, 0LL, &v17, 0) >= 0) )
    {
      if ( EmonPebsEntrySize )
      {
        v8 = EmonPebsEntrySize * (0x1000u / EmonPebsEntrySize);
      }
      v10 = 8LL * v5;
      v11 = v7;
      v12 = v17;
      v13 = 8 * v11;
      if ( EmonPebs64Bit )
      {
        v14 = v17->PebsDsSaveArea.As32Bit.PebsGpCounterReset[0];
        v17->PebsDsSaveArea.As32Bit.PebsGpCounterReset[1] = v14;
        v12->PebsDsSaveArea.As32Bit.PebsGpCounterReset[2] = v8 + v14;
        v12->PebsDsSaveArea.As32Bit.PebsGpCounterReset[3] = v14;
        memset_0(&v12->RawBuffer + 8, 0, v10);
        v15 = &v12->RawBuffer + 16;
      }
      else
      {
        PebsBufferBase = v17->PebsDsSaveArea.As32Bit.PebsBufferBase;
        v17->PebsDsSaveArea.As32Bit.PebsBufferBase = PebsBufferBase;
        v12->PebsDsSaveArea.As32Bit.PebsIndex = PebsBufferBase;
        v12->PebsDsSaveArea.As32Bit.PebsAbsoluteMaximum = PebsBufferBase + v8;
        v12->PebsDsSaveArea.As32Bit.PebsInterruptThreshold = PebsBufferBase;
        memset_0(&v12->RawBuffer + 4, 0, v10);
        v15 = &v12->RawBuffer + 12;
      }
      memset_0(v15, 0, v13);
      __writemsr(0x600u, (unsigned __int64)v12);
    }
    else
    {
      EmonPebsAvailable = 0;
    }
  }
}
