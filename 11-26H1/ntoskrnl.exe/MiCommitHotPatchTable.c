/*
 * XREFs of MiCommitHotPatchTable
 * Callers:
 *     MiPrepareToHotPatchImage
 *     MmCommitHotPatchTable
 * Callees:
 *     MiChargeFullProcessCommitment
 *     MiIncreaseUsedPtes
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiMakeSystemAddressValid
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiCommitHotPatchTable(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _KPROCESS *Process; // r12
  __int64 result; // rax
  unsigned __int64 v8; // rbp
  __int64 p_Blink; // r12
  unsigned int v10; // r15d
  unsigned __int64 v11; // rax
  int v12; // ebx
  __int64 DemandZeroPte; // rdi
  __int64 v14; // rsi
  ULONG_PTR v15; // r14
  __int64 v16; // rcx
  unsigned __int64 v17; // r13
  __int64 v18; // rax
  __int64 v19; // rdx
  unsigned __int64 v20; // [rsp+20h] [rbp-58h]
  unsigned __int64 v21; // [rsp+28h] [rbp-50h]
  ULONG_PTR v22; // [rsp+30h] [rbp-48h]
  KIRQL v24; // [rsp+98h] [rbp+20h]

  Process = KeGetCurrentThread()->ApcState.Process;
  result = MiChargeFullProcessCommitment((ULONG_PTR)Process, a3);
  if ( (int)result >= 0 )
  {
    v8 = 0LL;
    p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
    v10 = 0;
    v21 = a2;
    v11 = a3 + (((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32) | *(unsigned int *)(a1 + 52));
    *(_DWORD *)(a1 + 52) += a3;
    *(_BYTE *)(a1 + 34) = BYTE4(v11);
    v12 = (*(_DWORD *)(a1 + 48) >> 10) & 0x7F;
    DemandZeroPte = MiMakeDemandZeroPte(1);
    v14 = MiMakeDemandZeroPte(3);
    v20 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v15 = v20;
    v22 = v20 + 8 * (a3 - 1);
    v24 = MiLockWorkingSetShared(p_Blink);
    if ( v20 <= v22 )
    {
      v17 = v21;
      v16 = v20;
      do
      {
        if ( v17 == a2 || (v15 & 0xFFF) == 0 )
        {
          if ( v10 )
          {
            MiIncreaseUsedPtes(v16, v8, v10, 2);
            v10 = 0;
          }
          if ( v8 )
          {
            MiUnlockPageTableInternal(p_Blink, v8);
          }
          v8 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          MiMakeSystemAddressValid(v15, v12, v24, 0);
          v16 = v20;
        }
        v18 = DemandZeroPte;
        if ( (((_BYTE)v15 - (_BYTE)v16) & 8) == 0 )
        {
          v18 = v14;
        }
        ++v10;
        *(_QWORD *)v15 = v18;
        v17 += 4096LL;
        v15 += 8LL;
      }
      while ( v15 <= v22 );
    }
    MiIncreaseUsedPtes(v16, v8, v10, 2);
    MiUnlockPageTableInternal(p_Blink, v8);
    LOBYTE(v19) = v24;
    MiUnlockWorkingSetShared(p_Blink, v19);
    return 0LL;
  }
  return result;
}
