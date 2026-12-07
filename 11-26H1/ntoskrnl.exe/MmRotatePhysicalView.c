/*
 * XREFs of MmRotatePhysicalView
 * Callers:
 *     <none>
 * Callees:
 *     MiGetProcessPartition
 *     MiGetVadCacheAttribute
 *     MiLogVirtualRotateEvent
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiReplaceRotateWithDemandZero
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 *     MiUnlockAndDereferenceVad
 */

NTSTATUS __stdcall MmRotatePhysicalView(
        PVOID VirtualAddress,
        PSIZE_T NumberOfBytes,
        PMDL NewMdl,
        MM_ROTATE_DIRECTION Direction,
        PMM_ROTATE_COPY_CALLBACK_FUNCTION CopyFunction,
        PVOID Context)
{
  ULONG_PTR v6; // r12
  char *v10; // rsi
  ULONG_PTR v11; // rdi
  unsigned __int64 v12; // rbx
  ULONG_PTR v13; // rax
  ULONG_PTR v14; // rbp
  __int16 VadFlags; // ax
  int VadCacheAttribute; // eax
  int v17; // eax
  NTSTATUS v18; // ebx
  PVOID v20; // r14
  SIZE_T v21; // [rsp+80h] [rbp+8h] BYREF
  ULONG_PTR *ProcessPartition; // [rsp+88h] [rbp+10h]

  LODWORD(v21) = 0;
  v6 = 0LL;
  v10 = (char *)VirtualAddress;
  if ( ((unsigned __int16)VirtualAddress & 0xFFF) != 0 )
  {
    v18 = STATUS_INVALID_PARAMETER_1;
    goto LABEL_13;
  }
  v11 = *NumberOfBytes;
  if ( (*NumberOfBytes & 0xFFF) != 0 )
  {
    goto LABEL_30;
  }
  if ( Direction >= MmMaximumRotateDirection )
  {
    v18 = STATUS_INVALID_PARAMETER_3;
    goto LABEL_13;
  }
  v12 = (unsigned __int64)VirtualAddress + v11 - 1;
  if ( v12 <= (unsigned __int64)VirtualAddress )
  {
LABEL_30:
    v18 = STATUS_INVALID_PARAMETER_2;
    goto LABEL_13;
  }
  ProcessPartition = (ULONG_PTR *)MiGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
  v13 = MiObtainReferencedVadEx((unsigned __int64)v10, 0, (int *)&v21);
  v14 = v13;
  if ( !v13 )
  {
    v18 = v21;
    if ( (_DWORD)v21 == -1073741664 )
    {
      v18 = STATUS_ACCESS_VIOLATION;
    }
    goto LABEL_13;
  }
  VadFlags = MiReadVadFlags(v13);
  if ( (VadFlags & 0x1C) != 0x10
    || (*(unsigned int *)(v14 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v14 + 33) << 32)) < v12 >> 12 )
  {
    v18 = STATUS_CONFLICTING_ADDRESSES;
    goto LABEL_12;
  }
  VadCacheAttribute = MiGetVadCacheAttribute(VadFlags);
  if ( Direction > MmToFrameBufferNoCopy )
  {
    if ( Direction == MmToRegularMemoryNoCopy )
    {
      v18 = MiReplaceRotateWithDemandZeroNoCopy(v14, (unsigned __int64)v10, v12, VadCacheAttribute);
      MiUnlockAndDereferenceVad(v14);
      *NumberOfBytes = v11;
      if ( (WORD2(PerfGlobalGroupMask[0]) & 0x8000) != 0 && v11 )
      {
        MiLogVirtualRotateEvent((__int64)v10, v11, 3);
      }
      return v18;
    }
    if ( v11 )
    {
      v20 = Context;
      do
      {
        v21 = 0LL;
        v18 = MiReplaceRotateWithDemandZero(v14, (__int64)v10, v11, (__int64)CopyFunction, (__int64)v20, &v21);
        v6 += v21;
        if ( v18 == STATUS_WAS_LOCKED )
        {
          break;
        }
        v10 += v21;
        v11 -= v21;
      }
      while ( v11 );
    }
    else
    {
      v18 = v21;
    }
    goto LABEL_12;
  }
  if ( Direction )
  {
    v17 = MiRotateToFrameBufferNoCopy(v14, (unsigned __int64)v10, (__int64)NewMdl, v11 >> 12);
  }
  else
  {
    v17 = MiRotateToFrameBuffer(
            ProcessPartition,
            v14,
            (unsigned __int64)v10,
            (__int64)NewMdl,
            v11 >> 12,
            (__int64)CopyFunction,
            (__int64)Context);
  }
  v18 = v17;
  if ( v17 < 0 )
  {
LABEL_12:
    MiUnlockAndDereferenceVad(v14);
LABEL_13:
    *NumberOfBytes = v6;
    return v18;
  }
  MiUnlockAndDereferenceVad(v14);
  *NumberOfBytes = v11;
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x8000) != 0 )
  {
    if ( v11 )
    {
      MiLogVirtualRotateEvent((__int64)v10, v11, Direction);
    }
  }
  return 0;
}
