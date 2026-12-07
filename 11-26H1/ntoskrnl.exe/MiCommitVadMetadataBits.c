/*
 * XREFs of MiCommitVadMetadataBits
 * Callers:
 *     MiAllocateVirtualMemory
 *     MiCommitInitialVadMetadataBits
 *     MiHandleInsertedDataVad
 *     MiHandleInsertedImageVad
 *     MiMapViewOfPhysicalSection
 *     MiReserveUserMemoryFinishVad
 *     MmProtectVirtualMemory
 * Callees:
 *     MiCommitVadCfgBits
 *     MiGetControlAreaImageStartBit
 *     MiReadVadFlags
 *     PsWow64GetProcessMachine
 */

__int64 __fastcall MiCommitVadMetadataBits(__int64 a1, unsigned __int64 *a2, char a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebp
  _KPROCESS *Process; // r11
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r12
  __int64 v10; // rdi
  __int64 v11; // r13
  __int16 v12; // r15
  bool v13; // zf
  int v14; // eax
  __int64 result; // rax
  _KPROCESS *v16; // [rsp+88h] [rbp+10h]
  __int64 v17; // [rsp+98h] [rbp+20h]

  v4 = 0LL;
  v5 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  v16 = Process;
  if ( a2 )
  {
    v14 = 3;
    v9 = *a2;
    v8 = a2[1] | 0xFFF;
    goto LABEL_12;
  }
  v8 = ((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) << 12) | 0xFFF;
  v9 = (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12;
  if ( (MiReadVadFlags(a1) & 0x80000) != 0 || (v10 = **(_QWORD **)(a1 + 80), (*(_DWORD *)(v10 + 56) & 0x20) == 0) )
  {
    v14 = 3;
    v4 = 0LL;
    goto LABEL_12;
  }
  v17 = *(_QWORD *)v10;
  v11 = *(_QWORD *)(*(_QWORD *)v10 + 56LL);
  v12 = *(_WORD *)(v11 + 48);
  if ( v12 == PsWow64GetProcessMachine((__int64)Process) || v12 == -31132 )
  {
    if ( (*(_BYTE *)(v11 + 51) & 4) != 0 )
    {
      if ( (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32))
         - ((__int64)(*(_QWORD *)(a1 + 88) - *(_QWORD *)(v10 + 136)) >> 3) != *(_QWORD *)(v17 + 32) >> 12
        || (*(_DWORD *)(v10 + 56) & 0x8000) != 0 && (*(_DWORD *)(v10 + 56) & 0x20) != 0
        || (v13 = MiGetControlAreaImageStartBit(v10) == 0xFFFFFFFFLL, v14 = 1, v13) )
      {
        v14 = 2;
      }
      v4 = v10;
      goto LABEL_11;
    }
  }
  else
  {
    a3 |= 2u;
  }
  v14 = 3;
  v4 = 0LL;
LABEL_11:
  Process = v16;
LABEL_12:
  if ( (a3 & 1) == 0 )
  {
    return v5;
  }
  result = MiCommitVadCfgBits((__int64)Process, a1, v9, v8 + 1, v4, v14, a3);
  v5 = result;
  if ( (int)result >= 0 )
  {
    return v5;
  }
  return result;
}
