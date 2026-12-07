/*
 * XREFs of MiQueryMemoryRegionInfo
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     MiGetAweVadPageSize
 *     MiGetAweVadPartition
 *     MiGetControlAreaPartition
 *     MiGetProcessPartition
 *     MiGetVadPageSize
 *     MiLocateLockedVadEvent
 *     MiQueryReturnResults
 *     MiReadVadFlags
 *     PsDereferencePartition
 *     PsReferencePartitionSafe
 */

__int64 __fastcall MiQueryMemoryRegionInfo(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int VadFlags; // eax
  __int64 v4; // rbp
  int v5; // ecx
  int v6; // r14d
  __int64 v7; // r13
  __int64 v8; // r12
  unsigned __int64 v9; // rdi
  unsigned int v10; // eax
  __int64 ProcessPartition; // rax
  int v12; // r8d
  __int64 v13; // r11
  _QWORD *v14; // r10
  unsigned __int16 *ControlAreaPartition; // r9
  __int64 *v16; // rax
  __int64 v17; // r15
  __int64 v18; // rbp
  unsigned int v19; // r8d
  bool v20; // zf
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  int v25; // eax
  int v26; // edx
  unsigned __int64 LockedVadEvent; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  int v30; // edx
  _OWORD v31[3]; // [rsp+20h] [rbp-78h] BYREF
  unsigned __int8 v32; // [rsp+A0h] [rbp+8h]
  int v33; // [rsp+A8h] [rbp+10h]
  unsigned int v34; // [rsp+B0h] [rbp+18h]
  __int64 VadPageSize; // [rsp+B8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 136);
  memset(v31, 0, sizeof(v31));
  VadFlags = MiReadVadFlags(v1);
  v4 = *(unsigned __int8 *)(v1 + 32);
  v5 = *(_DWORD *)a1;
  v33 = MmProtectToValue[(VadFlags >> 5) & 0x1F];
  if ( (VadFlags & 0x80000) != 0 )
  {
    v6 = 0x20000;
    goto LABEL_5;
  }
  if ( (VadFlags & 0x1C) == 8 )
  {
    v6 = 0x1000000;
    goto LABEL_5;
  }
  v6 = 0x40000;
  if ( v5 == 3 )
  {
    if ( *(_QWORD *)(a1 + 16) < 0x30uLL )
    {
      goto LABEL_5;
    }
  }
  else if ( v5 != 7 )
  {
    goto LABEL_5;
  }
  if ( !*(_QWORD *)(**(_QWORD **)(v1 + 80) + 64LL) )
  {
    v6 = 0x8000000;
  }
LABEL_5:
  v7 = *(unsigned __int8 *)(v1 + 33);
  v8 = *(unsigned int *)(v1 + 28);
  v34 = *(_DWORD *)(v1 + 24);
  v32 = *(_BYTE *)(v1 + 32);
  if ( (*(unsigned int *)(v1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v1 + 34) << 32)) >= 0x7FFFFFFFDLL )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = *(unsigned int *)(v1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v1 + 34) << 32);
  }
  v10 = MiReadVadFlags(v1);
  VadPageSize = MiGetVadPageSize(v10);
  ProcessPartition = MiGetProcessPartition(*(_QWORD *)(a1 + 80));
  v14 = 0LL;
  ControlAreaPartition = (unsigned __int16 *)ProcessPartition;
  if ( (v12 & 0x80000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 72) & 0x10) != 0 )
    {
      MiGetAweVadPartition(v1);
      VadPageSize = MiGetAweVadPageSize(v1);
    }
    else if ( (v12 & 0x200000) != 0 || (v12 & 0x40000) != 0 )
    {
      LockedVadEvent = MiLocateLockedVadEvent(v1, 0x10u);
      if ( LockedVadEvent )
      {
        v14 = *(_QWORD **)(LockedVadEvent + 56);
        if ( v14 )
        {
          if ( !PsReferencePartitionSafe(*(_QWORD *)(LockedVadEvent + 56), v28, v29, *v14, v31[0], v31[1], v31[2]) )
          {
            MiReadVadFlags(v1);
            *(_QWORD *)(a1 + 24) = 0LL;
            *(_QWORD *)(a1 + 64) = 0LL;
            *(_QWORD *)(a1 + 56) = 0LL;
            MiQueryReturnResults(a1);
            return 3221226656LL;
          }
        }
      }
    }
  }
  else
  {
    v16 = *(__int64 **)(v1 + 80);
    if ( v16 && *v16 )
    {
      ControlAreaPartition = (unsigned __int16 *)MiGetControlAreaPartition(*v16);
    }
  }
  v17 = *ControlAreaPartition;
  v18 = (v13 | (v4 << 32)) << 12;
  if ( v14 )
  {
    PsDereferencePartition((__int64)v14);
  }
  v19 = MiReadVadFlags(v1);
  *(_QWORD *)&v31[0] = v18;
  DWORD2(v31[0]) = v33;
  v20 = *(_DWORD *)a1 == 7;
  memset((char *)&v31[1] + 8, 0, 24);
  *(_QWORD *)&v31[1] = (((v8 | (v7 << 32)) - (v34 | ((unsigned __int64)v32 << 32))) << 12) + 4096;
  if ( v20 )
  {
    if ( v6 == 0x20000 )
    {
      v25 = 17;
      if ( (*(_DWORD *)(a1 + 72) & 8) == 0 )
      {
        v25 = 1;
      }
      v26 = v25 | (32 * (*(_DWORD *)(a1 + 72) & 0x30)) | *(_DWORD *)(a1 + 72) & 0x40 | (2 * (*(_DWORD *)(a1 + 72) & 0x80));
    }
    else
    {
      v30 = 8 * (*(_DWORD *)(a1 + 72) & 4);
      HIDWORD(v31[0]) = v30;
      if ( v6 == 0x40000 )
      {
        v26 = v30 | 2;
      }
      else if ( v6 == 0x1000000 )
      {
        v26 = v30 | 4;
      }
      else
      {
        v26 = v30 | 8;
      }
    }
    HIDWORD(v31[0]) = v26;
    switch ( VadPageSize )
    {
      case 0x10LL:
        HIDWORD(v31[0]) = v26 | 0x80;
        break;
      case 0x200LL:
        HIDWORD(v31[0]) = v26 | 0x800;
        break;
      case 0x40000LL:
        HIDWORD(v31[0]) = v26 | 0x1000;
        break;
    }
  }
  else
  {
    HIDWORD(v31[0]) = v6;
  }
  v21 = *(_QWORD *)(a1 + 16);
  v22 = 24LL;
  if ( v21 >= 0x20 )
  {
    v22 = 32LL;
    *((_QWORD *)&v31[1] + 1) = v9 << 12;
  }
  if ( v21 >= 0x28 )
  {
    *(_QWORD *)&v31[2] = v17;
    v22 = 40LL;
    if ( v21 >= 0x30 )
    {
      if ( (v19 & 0x1FC00) != 0 )
      {
        v23 = ((v19 >> 10) & 0x7F) - 1;
      }
      else
      {
        v23 = 0xFFFFFFFFLL;
      }
      *((_QWORD *)&v31[2] + 1) = v23;
      v22 = 48LL;
    }
  }
  *(_QWORD *)(a1 + 64) = v31;
  *(_QWORD *)(a1 + 56) = v22;
  return MiQueryReturnResults(a1);
}
