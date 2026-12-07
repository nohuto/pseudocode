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
  __int64 v6; // rcx
  __int64 v7; // rdi
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax
  _DWORD *v10; // rbp
  _QWORD *v11; // rsi
  unsigned int v12; // edi
  ULONG_PTR *v13; // rcx
  unsigned int v14; // ebx
  _QWORD *i; // r14
  unsigned __int64 v16; // rbx
  void *v17; // rcx
  __int64 v18; // rcx
  PVOID Object; // [rsp+70h] [rbp+8h] BYREF

  Object = a1;
  *a3 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  result = ObpReferenceObjectByHandleWithTag(
             a2,
             1u,
             (__int64)ExEventObjectType,
             PreviousMode,
             'rPmM',
             &Object,
             0LL,
             0LL);
  if ( (int)result >= 0 )
  {
    v7 = (unsigned __int16)KeNumberNodes;
    CurrentProcessorColor = MmGetCurrentProcessorColor(v6);
    PoolMm = ExAllocatePoolMm(64LL, 208 * v7 + 88, 1667450189LL, CurrentProcessorColor | 0x80000000);
    v10 = Object;
    v11 = PoolMm;
    if ( PoolMm )
    {
      *PoolMm = v7;
      KeInitializeGate((__int64)(PoolMm + 2), 0);
      v11[4] = v10;
      v11[6] = &MiSystemPartition;
      MiReferenceNonPagedMemoryProcessList((__int64)v11);
      v13 = (ULONG_PTR *)v11[6];
      v11[7] = KeGetCurrentThread();
      v11[5] = 0LL;
      v14 = 0;
      v11[10] = MiReferencePageRuns(v13, 1u);
      for ( i = v11 + 11; v14 < (unsigned int)v7; ++v14 )
      {
        *i = v11;
        *((_DWORD *)i + 2) = v14;
        i[4] = MiScrubMemoryWorker;
        i[2] = 0LL;
        i[5] = i;
        ExQueueWorkItemToPartition(i + 2, 4, v14);
        i += 26;
      }
      v12 = 0;
      KeWaitForGate((__int64)(v11 + 1), 0, 0);
      while ( *((int *)i - 49) >= 0 )
      {
        if ( !--v14 )
        {
          goto LABEL_11;
        }
        i -= 26;
      }
      v12 = *((_DWORD *)i - 49);
LABEL_11:
      v16 = 0LL;
      for ( *a3 = v11[5]; v16 < v11[8]; ++v16 )
      {
        ObfDereferenceObjectWithTag(*(PVOID *)(v11[9] + 8 * v16), 'rPmM');
      }
      v17 = (void *)v11[9];
      if ( v17 )
      {
        ExFreePoolWithTag(v17, 0);
      }
      v18 = v11[10];
      if ( v18 )
      {
        MiDereferencePageRuns(v18);
      }
      ExFreePoolWithTag(v11, 0);
      if ( v10[1] || (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0 )
      {
        v12 = -1073741248;
      }
      else
      {
        _InterlockedIncrement(&dword_140E2F1F8);
      }
    }
    else
    {
      v12 = -1073741670;
    }
    ObfDereferenceObjectWithTag(v10, 'rPmM');
    return v12;
  }
  return result;
}
