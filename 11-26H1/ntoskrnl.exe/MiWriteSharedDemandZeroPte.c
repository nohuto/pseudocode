/*
 * XREFs of MiWriteSharedDemandZeroPte
 * Callers:
 *     MiHandleForkDemandZeroPte
 *     MiHandleForkZeroPte
 * Callees:
 *     KeYieldProcessorEx
 *     MiGetCloneCharges
 *     MiIncreaseUsedPtesInPfn
 *     MiLockCloneBlockAtDpc
 *     MiMakeDemandZeroPte
 *     MiMakePrototypePteDirect
 *     MiUpdateCloneReducedCommit
 */

__int64 __fastcall MiWriteSharedDemandZeroPte(_QWORD *a1, unsigned __int64 a2, __int64 *a3)
{
  __int64 v3; // r15
  __int64 v5; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r14
  int v11; // ebp
  __int64 PrototypePteDirect; // rax
  __int64 v13; // rbx
  __int64 result; // rax
  int v15; // ecx
  _KSCHEDULING_GROUP_POLICY v16; // [rsp+50h] [rbp+8h] BYREF

  v3 = a1[1];
  v5 = a1[41];
  MiLockCloneBlockAtDpc(a2);
  v10 = *(_QWORD *)(a2 + 24);
  v11 = *(_DWORD *)(a1[33] + 48LL);
  if ( !v10 )
  {
    result = MiGetCloneCharges(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v3 + 1198)), 2, v8, v9);
    if ( !(_DWORD)result )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 16), 0x7FFFFFFFFFFFFFFFuLL);
      return result;
    }
    v15 = *(_DWORD *)(a2 + 16) & 0x1F | 0x800000;
    if ( (v11 & 0x8080000) != 0x8080000 )
    {
      LOBYTE(v15) = *(_BYTE *)(a2 + 16) & 0x1F;
    }
    *(_QWORD *)a2 = MiMakeDemandZeroPte(v15);
  }
  *(_QWORD *)(a2 + 24) = v10 + 1;
  MiUpdateCloneReducedCommit(a2, 1);
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 16), 0x7FFFFFFFFFFFFFFFuLL);
  PrototypePteDirect = MiMakePrototypePteDirect(a2);
  v16.Value = 0;
  v13 = PrototypePteDirect | 8;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v16);
    }
    while ( *(__int64 *)(v5 + 24) < 0 );
  }
  *a3 = v13;
  ++a1[32];
  MiIncreaseUsedPtesInPfn(v5, 1);
  _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return 1LL;
}
