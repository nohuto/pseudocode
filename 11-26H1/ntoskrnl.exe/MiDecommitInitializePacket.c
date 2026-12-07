/*
 * XREFs of MiDecommitInitializePacket
 * Callers:
 *     MiDecommitPages
 *     MiDeleteEmptyPageTables
 *     MiDeletePagablePteRange
 *     MiStoreDiscardPoisonedPage
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     MiDecommitComputeCheckPte
 *     MiIsStoreProcess
 *     MiMakeDemandZeroPte
 *     MiVadPureReserve
 *     MiVaToFlushVm
 */

__int64 __fastcall MiDecommitInitializePacket(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 *a8,
        __int64 a9)
{
  __int64 v9; // r10
  unsigned __int64 v10; // r13
  unsigned int v12; // ebx
  __int64 v13; // r12
  __int64 v14; // r9
  struct _LIST_ENTRY **v15; // r8
  __int64 v16; // r11
  int v17; // eax
  char v18; // cl
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // r8d
  int v22; // edx
  int v23; // eax
  __int64 result; // rax
  __int64 v25; // rcx
  int v26; // eax
  struct _LIST_ENTRY **v27; // rax
  __int64 DemandZeroPte; // rax
  __int64 v29; // rcx
  _QWORD v30[3]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v31[2]; // [rsp+48h] [rbp-50h] BYREF

  v9 = a3;
  v10 = a2;
  if ( a5 && (a7 & 0x20) == 0 )
  {
    MiIsStoreProcess((__int64)KeGetCurrentThread()->ApcState.Process);
  }
  if ( a6 )
  {
    *(_QWORD *)a1 = a6;
    v12 = *(_DWORD *)(a6 + 48);
    a2 = (*(unsigned int *)(a6 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a6 + 33) << 32)) & 0xFFFFFFFFFLL;
    *(_QWORD *)(a1 + 136) = 8 * a2 - 0x98000000000LL;
  }
  else
  {
    v12 = 0;
  }
  *(_QWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 24) = a9;
  v13 = 16LL;
  v14 = (__int64)(v10 << 25) >> 16;
  *(_QWORD *)(a1 + 72) = v10 + 8 * v9 - 8;
  if ( a5 )
  {
    v15 = (struct _LIST_ENTRY **)(a5 + 1024);
    *(_QWORD *)(a1 + 32) = a5 + 1024;
    *(_QWORD *)(a1 + 8) = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a5 + 1198));
    if ( (a7 & 0x20) == 0 )
    {
      *(_QWORD *)(a1 + 120) = MiMakeDemandZeroPte(16, a2, v15, v14);
    }
  }
  else
  {
    v27 = MiVaToFlushVm((__int64)(v10 << 25) >> 16);
    *(_QWORD *)(a1 + 32) = v27;
    v15 = v27;
    *(_QWORD *)(a1 + 8) = *((_QWORD *)qword_140E2EF88 + *((unsigned __int16 *)v27 + 87));
  }
  v16 = 1LL;
  v17 = *(_DWORD *)(a1 + 100);
  v18 = v17 ^ (16 * *((_DWORD *)v15 + 46));
  v19 = (_DWORD)v15[23] & 0xF;
  v20 = 4LL;
  *(_DWORD *)(a1 + 100) = v17 ^ v18 & 0xF0;
  if ( (_DWORD)v19 != 2 )
  {
    if ( (_DWORD)v19 == 3 )
    {
      if ( (a7 & 0x20) == 0 )
      {
        *(_QWORD *)(a1 + 120) = MiMakeDemandZeroPte(16, v19, 4LL, v14);
      }
    }
    else if ( (_DWORD)v19 != 4 )
    {
      goto LABEL_12;
    }
  }
  if ( (BYTE4(PerfGlobalGroupMask) & (unsigned __int8)v16) != 0 )
  {
    v29 = 6LL;
    v30[2] = (unsigned int)v9;
    v30[1] = v14;
    v31[1] = 24LL;
    if ( (int)v19 - 3 > (unsigned int)v16 )
    {
      v29 = v20;
    }
    v31[0] = v30;
    v30[0] = v29;
    EtwTraceKernelEvent((unsigned int)v31, v16, 536870913, 633, 290462468);
    v20 = 4LL;
    v16 = 1LL;
  }
LABEL_12:
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a1 + 120);
  if ( !a5 )
  {
    goto LABEL_22;
  }
  if ( a8 )
  {
    DemandZeroPte = *a8;
    goto LABEL_38;
  }
  if ( !a6 )
  {
    goto LABEL_22;
  }
  if ( (*(unsigned int *)(a6 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a6 + 34) << 32)) == 0x7FFFFFFFELL )
  {
    if ( (a7 & 0x20) != 0 )
    {
      goto LABEL_22;
    }
    DemandZeroPte = MiMakeDemandZeroPte((v12 >> 5) & 0x1F, 0x7FFFFFFFELL, v20, v14);
LABEL_38:
    *(_QWORD *)(a1 + 120) = DemandZeroPte;
    *(_QWORD *)(a1 + 128) = DemandZeroPte;
    goto LABEL_22;
  }
  if ( (v12 & 0x80000) != 0 && (v12 & 0x400000) == 0 )
  {
    if ( (v12 & 0x800000) == 0 )
    {
      *(_QWORD *)(a1 + 128) = 0LL;
    }
    *(_QWORD *)(a1 + 136) = 0LL;
    if ( MiVadPureReserve(a6) )
    {
      *(_DWORD *)(a1 + 100) |= v21;
    }
  }
LABEL_22:
  v22 = *(_DWORD *)(a1 + 100);
  *(_QWORD *)(a1 + 144) = v16;
  v23 = v22 | 0x30000;
  *(_DWORD *)(a1 + 100) = v22 | 0x30000;
  if ( a6 && (v12 & 0x80000) != 0 && (v12 & 0x200000) != 0 )
  {
    v25 = (v12 >> 17) & 3;
    v26 = MiVadPageIndices[v25];
    if ( MiVadPageSizes[v25] != 16 )
    {
      v13 = v16;
    }
    *(_QWORD *)(a1 + 144) = v13;
    v23 = v22 ^ (v22 ^ (v26 << 16)) & 0x30000;
    *(_DWORD *)(a1 + 100) = v23;
  }
  *(_DWORD *)(a1 + 112) = a7;
  if ( a6 && (v12 & 0x8080000) == 0x8080000 )
  {
    *(_DWORD *)(a1 + 100) = v23 | 8;
  }
  result = MiDecommitComputeCheckPte(a1, v10);
  *(_BYTE *)(a1 + 101) = 17;
  return result;
}
