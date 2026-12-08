/*
 * XREFs of MmScrubMemory
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExQueueWorkItemToPartition
 *     KeInitializeGate
 *     KeWaitForGate
 *     MiDereferencePageRuns
 *     MiReferenceNonPagedMemoryProcessList
 *     MiReferencePageRuns
 *     MmGetCurrentProcessorColor
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 */

__int64 __fastcall MmScrubMemory(void *a1, ULONG_PTR a2, _QWORD *a3)
{
  char PreviousMode; // r9
  __int64 result; // rax
  __int64 v6; // rdi
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax
  _DWORD *v9; // rbp
  _QWORD *v10; // rsi
  unsigned int v11; // edi
  ULONG_PTR *v12; // rcx
  unsigned int v13; // ebx
  _QWORD *i; // r14
  unsigned __int64 v15; // rbx
  void *v16; // rcx
  __int64 v17; // rcx
  PVOID Object; // [rsp+70h] [rbp+8h] BYREF

  Object = a1;
  *a3 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  result = ObpReferenceObjectByHandleWithTag(a2, 1, (__int64)ExEventObjectType, PreviousMode, 'rPmM', &Object, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    v6 = (unsigned __int16)KeNumberNodes;
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = ExAllocatePoolMm(64LL, 208 * v6 + 88, 1667450189LL, CurrentProcessorColor | 0x80000000);
    v9 = Object;
    v10 = PoolMm;
    if ( PoolMm )
    {
      *PoolMm = v6;
      KeInitializeGate((__int64)(PoolMm + 2), 0);
      v10[4] = v9;
      v10[6] = &MiSystemPartition;
      MiReferenceNonPagedMemoryProcessList((__int64)v10);
      v12 = (ULONG_PTR *)v10[6];
      v10[7] = KeGetCurrentThread();
      v10[5] = 0LL;
      v13 = 0;
      v10[10] = MiReferencePageRuns(v12, 1u);
      for ( i = v10 + 11; v13 < (unsigned int)v6; ++v13 )
      {
        *i = v10;
        *((_DWORD *)i + 2) = v13;
        i[4] = MiScrubMemoryWorker;
        i[2] = 0LL;
        i[5] = i;
        ExQueueWorkItemToPartition(i + 2, 4, v13);
        i += 26;
      }
      v11 = 0;
      KeWaitForGate((__int64)(v10 + 1), 0, 0);
      while ( *((int *)i - 49) >= 0 )
      {
        if ( !--v13 )
        {
          goto LABEL_11;
        }
        i -= 26;
      }
      v11 = *((_DWORD *)i - 49);
LABEL_11:
      v15 = 0LL;
      for ( *a3 = v10[5]; v15 < v10[8]; ++v15 )
      {
        ObfDereferenceObjectWithTag(*(PVOID *)(v10[9] + 8 * v15), 'rPmM');
      }
      v16 = (void *)v10[9];
      if ( v16 )
      {
        ExFreePoolWithTag(v16, 0);
      }
      v17 = v10[10];
      if ( v17 )
      {
        MiDereferencePageRuns(v17);
      }
      ExFreePoolWithTag(v10, 0);
      if ( v9[1] || (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0 )
      {
        v11 = -1073741248;
      }
      else
      {
        _InterlockedIncrement(&dword_140E2F1F8);
      }
    }
    else
    {
      v11 = -1073741670;
    }
    ObfDereferenceObjectWithTag(v9, 'rPmM');
    return v11;
  }
  return result;
}
