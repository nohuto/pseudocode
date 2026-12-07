/*
 * XREFs of MiProbeAndLockPrepare
 * Callers:
 *     MiProbeAndLockPages
 *     MmLockPhysicalPagesByVa
 *     MmProbeAndLockSelectedPages
 *     MmStoreProbeAndLockPages
 * Callees:
 *     MiChargeFullProcessCommitment
 *     MiInitializeProbePacketVm
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVad
 *     MiVadPureReserve
 */

__int64 __fastcall MiProbeAndLockPrepare(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int128 *a5)
{
  __int128 *v5; // rbp
  unsigned __int64 v8; // rdi
  __int128 v9; // xmm0
  __int64 v10; // rdx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r14
  BOOL v14; // edx
  unsigned __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rbp
  __int16 v18; // cx
  unsigned __int64 v19; // rdx
  __int16 v20; // ax
  __int16 v21; // cx
  __int16 v22; // ax
  __int64 v24; // rcx
  __int64 v25; // rax
  ULONG_PTR v26; // r15
  int v27; // r8d
  int v28; // eax
  int v29; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  *(_QWORD *)(a1 + 64) = a2;
  v29 = 0;
  v8 = a4;
  v9 = *v5;
  v10 = *(_QWORD *)v5;
  *(_QWORD *)(a1 + 80) = KeGetCurrentThread();
  v12 = a3 + a4;
  *(_QWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = a3;
  *(_QWORD *)(a1 + 16) = a3 + a4;
  *(_OWORD *)(a1 + 96) = v9;
  if ( (v10 & 1) != 0 && (!a4 || v12 > 0x7FFFFFFF0000LL || v12 <= a3) )
  {
    ++dword_140E2F140;
    return 3221225477LL;
  }
  v13 = v12 - 1;
  v14 = (v10 & 0x200000000000000LL) != 0;
  if ( !v14 )
  {
    v8 = (a3 & 0xFFF) + *(unsigned int *)(a2 + 40) + 4095LL;
  }
  v15 = v8 >> 12;
  v16 = a2 + 48;
  if ( v14 )
  {
    v16 = 0LL;
  }
  *(_QWORD *)(a1 + 56) = v16;
  *(_QWORD *)(a1 + 24) = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v17 = *(_QWORD *)v5;
  *(_QWORD *)(a1 + 32) = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v18 = *(_WORD *)(a2 + 10);
  *(_QWORD *)(a1 + 152) = 0x3FFFFFFFFFLL;
  v19 = v17 & 6;
  v20 = v18;
  *(_QWORD *)(a1 + 136) = 0LL;
  v21 = v18 | 0x80;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  v22 = v20 & 0xFF7F;
  if ( (v17 & 6) == 0 )
  {
    v21 = v22;
  }
  *(_WORD *)(a2 + 10) = v21 | 2;
  if ( a3 < 0x7FFFFFFF0000LL )
  {
    v24 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 184LL);
    *(_QWORD *)(a1 + 88) = v24;
    *(_QWORD *)(a2 + 16) = v24;
    if ( v19 != 6 )
    {
      goto LABEL_14;
    }
    v25 = MiObtainReferencedVadEx(a3, 0LL, &v29);
    v26 = v25;
    if ( v25 )
    {
      if ( MiVadPureReserve(v25)
        || (*(unsigned int *)(v26 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v26 + 34) << 32)) >= 0x7FFFFFFFDLL
        || (v28 = v27 & 0x1C, v28 == 4)
        || (v27 & 0x80000) == 0 && v28 != 8 )
      {
        MiUnlockAndDereferenceVad(v26);
        return 3221225477LL;
      }
      if ( a3 < (*(unsigned int *)(v26 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v26 + 32) << 32)) << 12
        || a3 > (((*(unsigned int *)(v26 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v26 + 33) << 32)) << 12) | 0xFFF)
        || v13 < (*(unsigned int *)(v26 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v26 + 32) << 32)) << 12
        || v13 > (((*(unsigned int *)(v26 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v26 + 33) << 32)) << 12) | 0xFFF) )
      {
        MiUnlockAndDereferenceVad(v26);
        return 3221225496LL;
      }
      v29 = MiChargeFullProcessCommitment(*(_QWORD *)(a1 + 88), v15);
      if ( v29 >= 0 )
      {
        *(_QWORD *)(a1 + 136) = v26;
        *(_QWORD *)(a1 + 128) = v15;
LABEL_14:
        if ( (v17 & 0x100000000000000LL) != 0 )
        {
          LODWORD(v19) = KeGetPcr()->Prcb.Number;
          _InterlockedAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 1040LL) + (((v19 >> 1) & 3) << 6) + 576),
            v15);
        }
        return MiInitializeProbePacketVm(a1);
      }
      MiUnlockAndDereferenceVad(v26);
    }
    return (unsigned int)v29;
  }
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  return MiInitializeProbePacketVm(a1);
}
