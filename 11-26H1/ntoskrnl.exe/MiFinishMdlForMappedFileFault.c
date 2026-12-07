/*
 * XREFs of MiFinishMdlForMappedFileFault
 * Callers:
 *     MiResolveMappedFileFault
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeYieldProcessorEx
 *     MiEndingOffset
 *     MiFlowThroughInsertNode
 *     MiObtainProtoReference
 *     MiReferenceControlAreaPfn
 *     MiStartingOffset
 *     MiUnlockProtoPoolPage
 *     PsGetIoPriorityThread
 */

__int16 __fastcall MiFinishMdlForMappedFileFault(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, unsigned int a5)
{
  _DWORD *v5; // r13
  __int64 v6; // rsi
  __int64 v9; // rbx
  __int64 v10; // r14
  _QWORD *v11; // r15
  unsigned int v12; // r8d
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // r13
  int v16; // r9d
  char v17; // bl
  int IoPriorityThread; // eax
  int v19; // r9d
  int v20; // ecx
  __int64 *v21; // rax
  unsigned __int64 v22; // r8
  __int16 v23; // cx
  __int64 v24; // rdx
  __int16 result; // ax
  unsigned __int64 v26; // [rsp+60h] [rbp+8h] BYREF
  __int64 v27; // [rsp+68h] [rbp+10h]
  __int64 *v28; // [rsp+78h] [rbp+20h]

  v28 = a4;
  v5 = *(_DWORD **)(a1 + 192);
  v6 = *(unsigned int *)(a1 + 184);
  v9 = *(_QWORD *)v5;
  v27 = *(_QWORD *)v5;
  MiReferenceControlAreaPfn(v27, (__int64)v5, a3);
  v10 = *(_QWORD *)(a1 + 160);
  MiObtainProtoReference(v10, 0);
  LODWORD(v26) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&v26);
    }
    while ( *(__int64 *)(v10 + 24) < 0 );
  }
  *(_QWORD *)(v10 + 24) = (*(_QWORD *)(v10 + 24) + a3) ^ (*(_QWORD *)(v10 + 24) ^ (*(_QWORD *)(v10 + 24) + a3)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v11 = *(_QWORD **)(a1 + 240);
  v12 = a5;
  v26 = *(_QWORD *)(48LL * *(_QWORD *)(a1 + 320) - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL;
  v13 = v26;
  *(_QWORD *)(a1 + 168) = *v11;
  v14 = MiStartingOffset((__int64)v5, v13, v12);
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v9 + 72));
  v15 = MiEndingOffset(v5);
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v9 + 72));
  v16 = *(_DWORD *)(a1 + 188);
  if ( (v16 & 0x40000) != 0 )
  {
    v17 = 1;
    *(_DWORD *)(a1 + 188) = v16 & 0xFFFBFFFF;
  }
  else
  {
    v17 = 0;
  }
  if ( (*(_DWORD *)(v27 + 56) & 0x20) != 0 && v14 + v6 > v15 )
  {
    v6 = ((_DWORD)v15 - (_DWORD)v14 + 511) & 0xFFFFFE00;
  }
  IoPriorityThread = PsGetIoPriorityThread((__int64)KeGetCurrentThread());
  v20 = v19 | 0x200;
  if ( IoPriorityThread >= 2 )
  {
    v20 = v19;
  }
  *(_DWORD *)(a1 + 188) = v20;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_WORD *)(a1 + 280) = 8 * ((unsigned __int64)(v6 + 4095) >> 12) + 48;
  *(_WORD *)(a1 + 282) = 0;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 316) = 0;
  v21 = v28;
  *(_DWORD *)(a1 + 312) = v6;
  if ( v21 )
  {
    MiFlowThroughInsertNode(a1, v21);
  }
  *(_DWORD *)(a1 + 184) = *(_DWORD *)(a1 + 312);
  MiUnlockProtoPoolPage(v10, 0x11u);
  v22 = v26;
  v23 = *(_WORD *)(a1 + 282);
  v24 = 48LL * *(_QWORD *)(a1 + 8 * ((__int64)((__int64)v11 - v26) >> 3) + 320) - 0x220000000000LL;
  result = v23 | 0x42;
  *(_WORD *)(a1 + 282) = v23 | 0x42;
  if ( !v17 )
  {
    *(_WORD *)(a1 + 282) = v23 | 0x4042;
  }
  *(_QWORD *)(a1 + 96) = v14;
  *(_QWORD *)(a1 + 248) = v22;
  *(_QWORD *)(a1 + 256) = v24;
  *(_QWORD *)(a1 + 200) = 0LL;
  return result;
}
