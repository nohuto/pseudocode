/*
 * XREFs of MiMapKernelScp
 * Callers:
 *     MiFinalizeKernelScpForSystemImage
 *     MiReloadBootLoadedDrivers
 * Callees:
 *     KeYieldProcessorEx
 *     MiGetContainingPageTable
 *     MiIncreaseUsedPtes
 *     MiLockAndIncrementShareCount
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeValidPte
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     VslMapKernelScpPages
 */

ULONG_PTR __fastcall MiMapKernelScp(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  unsigned __int64 v4; // rdi
  ULONG_PTR v5; // r12
  __int64 v6; // r15
  __int64 v7; // rbp
  unsigned __int64 v8; // rdx
  char v9; // r13
  int v11; // eax
  _QWORD *v12; // r12
  __int64 v13; // r14
  unsigned __int64 v14; // rsi
  __int64 v15; // rbx
  ULONG_PTR v16; // rbx
  ULONG_PTR v17; // [rsp+30h] [rbp-48h]
  char v18; // [rsp+90h] [rbp+18h]
  _QWORD *Object; // [rsp+98h] [rbp+20h] BYREF

  if ( (MiFlags & 0x10000) != 0 && (MiFlags & 0x20000) != 0 )
  {
    v11 = VslMapKernelScpPages(BugCheckParameter2);
    if ( v11 < 0 )
    {
      KeBugCheckEx(0x1Au, 0x51514uLL, BugCheckParameter2, v11, 0LL);
    }
  }
  v4 = 0LL;
  v5 = BugCheckParameter2
     + ((a2
       + (((dword_140E36934 + dword_140E36938) & 0xFFF) != 0)
       + ((unsigned int)(dword_140E36934 + dword_140E36938) >> 12)) << 12);
  v17 = v5;
  v6 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  Object = stru_140E2D510.WaitBlock[1].Object;
  v7 = 0LL;
  v18 = MiLockWorkingSetShared((__int64)&unk_140E371C0);
  v9 = v18;
  if ( *(_DWORD *)&stru_140E2D510.WaitBlockFill11[76] )
  {
    v12 = Object;
    while ( 1 )
    {
      v13 = v12[v7 + 6];
      v14 = v6 + 8 * v7;
      if ( !v4 )
      {
        goto LABEL_15;
      }
      if ( (v14 & 0xFFF) == 0 )
      {
        break;
      }
LABEL_16:
      v15 = *(_QWORD *)v14;
      MiLockAndIncrementShareCount(v13);
      *(_QWORD *)v14 = MiMakeValidPte(v6 + 8 * v7, v13, 3) & 0xF0FFFFFFFFFFFFFFuLL | 0x900000000000000LL;
      if ( v15 )
      {
        v16 = 48 * MiGetContainingPageTable(v6 + 8 * v7) - 0x220000000000LL;
        LODWORD(Object) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx((unsigned int *)&Object);
          }
          while ( *(__int64 *)(v16 + 24) < 0 );
        }
        v8 = (*(_QWORD *)(v16 + 24) + 1LL) ^ (*(_QWORD *)(v16 + 24) ^ (*(_QWORD *)(v16 + 24) + 1LL)) & 0xC000000000000000uLL;
        *(_QWORD *)(v16 + 24) = v8;
        _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        MiIncreaseUsedPtes(0x900000000000000LL, v4, 1u, 6);
      }
      v7 = (unsigned int)(v7 + 1);
      if ( (unsigned int)v7 >= *(_DWORD *)&stru_140E2D510.WaitBlockFill11[76] )
      {
        v5 = v17;
        v9 = v18;
        if ( v4 )
        {
          MiUnlockPageTableInternal((__int64)&unk_140E371C0, v4);
        }
        goto LABEL_3;
      }
    }
    MiUnlockPageTableInternal((__int64)&unk_140E371C0, v4);
LABEL_15:
    v4 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockPageTableInternal((__int64)&unk_140E371C0, v4, 0);
    goto LABEL_16;
  }
LABEL_3:
  LOBYTE(v8) = v9;
  MiUnlockWorkingSetShared(&unk_140E371C0, v8);
  return v5;
}
