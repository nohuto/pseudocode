/*
 * XREFs of MiHandleForkPagefilePte
 * Callers:
 *     MiBuildForkPte
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     MiGetCloneCharges
 *     MiIncreaseUsedPtesInPfn
 *     MiMakePrototypePteDirect
 *     MiPageHashBugCheck
 *     MiPteHasShadow
 *     MiReleasePageFileInfo
 *     MiWriteEntirePageHashEntry
 *     MiWriteUselessChildPte
 */

__int64 __fastcall MiHandleForkPagefilePte(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v5; // rdi
  __int64 *v6; // rbx
  _QWORD *v7; // r13
  __int64 v8; // rax
  __int64 v9; // r12
  __int64 v10; // rcx
  int v11; // r15d
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rsi
  __int64 PrototypePteDirect; // rbx
  unsigned __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 result; // rax
  __int64 v18; // rdx
  _KPROCESS *v19; // rax
  __int64 v20; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rcx
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // r8
  __int64 v27; // rax
  unsigned int *v28; // r8
  unsigned int v29; // eax
  __int64 v30; // r9
  unsigned int v31; // r10d
  __int64 v32; // [rsp+30h] [rbp-28h]
  _OWORD v33[2]; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int64 v34; // [rsp+A0h] [rbp+48h] BYREF
  unsigned __int64 v35; // [rsp+A8h] [rbp+50h] BYREF
  __int64 *v36; // [rsp+B0h] [rbp+58h]
  __int64 *v37; // [rsp+B8h] [rbp+60h]

  v35 = a2;
  v5 = a2;
  v32 = *(_QWORD *)a1;
  v6 = *(__int64 **)(a1 + 312);
  v7 = *(_QWORD **)(a1 + 320);
  v36 = *(__int64 **)(a1 + 304);
  v8 = *(unsigned __int16 *)(v32 + 1198);
  v37 = v6;
  v34 = (unsigned __int64)v7;
  v9 = *((_QWORD *)qword_140E2EF88 + v8);
  v10 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(*(_QWORD *)(a1 + 8) + 1198LL));
  v11 = v9 != v10 ? 5 : 0;
  if ( (*(_DWORD *)(a1 + 248) & 1) != 0 )
  {
    v11 = 7;
    if ( v10 == v9 )
    {
      v11 = 2;
    }
  }
  if ( v11 && !(unsigned int)MiGetCloneCharges(v9, v11, (__int64)qword_140E2EF88, a4) )
  {
    return MiWriteUselessChildPte(a1, v6);
  }
  if ( (v5 & 8) != 0 )
  {
    v12 = v5;
    if ( qword_140E2DB00 && (v5 & 0x10) == 0 )
    {
      v12 = qword_140E2DB08 & v5;
    }
    v33[0] = 0LL;
    if ( dword_140E36310 )
    {
      v23 = *(_QWORD *)(v9 + 8LL * ((unsigned __int16)v5 >> 12) + 22304);
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v23 + 200));
      v24 = *(_QWORD *)(v23 + 184);
      if ( v24 )
      {
        v25 = HIDWORD(v12);
        v26 = v24 + (unsigned int)(dword_140E3630C * v25);
        if ( (*(_QWORD *)(((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 1) != 0 )
        {
          v27 = *(_QWORD *)(v26 + 8);
          if ( v27 )
          {
            if ( *(_DWORD *)v26 == 1 || v27 != ((unsigned __int64)v36 | 1) || *(_DWORD *)(v26 + 4) != (_DWORD)v25 )
            {
              ++dword_140E2F1B4;
              if ( !dword_140E2F1A8 )
              {
                MiWriteEntirePageHashEntry((__int64)v33, (unsigned int *)v26);
                v29 = v28[1];
                *((_QWORD *)&v33[0] + 1) = v30;
                DWORD1(v33[0]) = v29;
                MiPageHashBugCheck(v31, (unsigned int)v25, v28, (unsigned int *)v33, 1);
              }
            }
            LODWORD(v33[0]) = *(_DWORD *)v26;
            DWORD1(v33[0]) = v25;
            *((_QWORD *)&v33[0] + 1) = v34 | 1;
            MiWriteEntirePageHashEntry(v26, (unsigned int *)v33);
          }
        }
      }
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v23 + 200));
      v7 = (_QWORD *)v34;
    }
  }
  v13 = v5 >> 5;
  if ( (v35 & 0x80u) != 0LL )
  {
    v35 |= 0x20uLL;
    v5 = v35;
  }
  if ( (v5 & 4) != 0 )
  {
    v34 = v5 & 0xFFFFFFFFFFFFFFF7uLL;
    MiReleasePageFileInfo(v9, v5 & 0xFFFFFFFFFFFFFFF7uLL, 1);
    v18 = v35;
    if ( (unsigned __int64)&v35 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)&v35 <= 0xFFFFF6FB7DBED7F8uLL
      && (v35 & 1) != 0
      && ((v35 & 0x20) == 0 || (v35 & 0x42) == 0) )
    {
      v19 = MiPteHasShadow();
      if ( v19 )
      {
        KernelWaitTime = v19[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v22 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)&v35 >> 3) & 0x1FF));
          if ( (v22 & 0x20) != 0 )
          {
            v20 |= 0x20uLL;
          }
          v18 = v20 | 0x42;
          if ( (v22 & 0x42) == 0 )
          {
            v18 = v20;
          }
        }
      }
    }
    v35 = v18 & 0xFFFFFFFFFFFFFFFBuLL;
    v5 = v18 & 0xFFFFFFFFFFFFFFFBuLL;
  }
  *v7 = v5;
  PrototypePteDirect = MiMakePrototypePteDirect((unsigned __int64)v7);
  *v36 = PrototypePteDirect;
  v15 = v7[2];
  if ( (*(_DWORD *)(a1 + 248) & 1) != 0 )
  {
    ++*(_QWORD *)(a1 + 256);
    v15 = v15 & 0xF00000000000001FuLL | 0x20;
    if ( (v13 & 0x1F) != 0x18 )
    {
      PrototypePteDirect |= 8uLL;
    }
  }
  v7[2] = v13 ^ (v15 ^ v13) & 0xFFFFFFFFFFFFFFE0uLL;
  if ( (v11 & 5) != 0 )
  {
    v7[1] = 1LL;
  }
  v16 = *(_QWORD *)(a1 + 328);
  LODWORD(v34) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v34);
    }
    while ( *(__int64 *)(v16 + 24) < 0 );
  }
  *v37 = PrototypePteDirect;
  MiIncreaseUsedPtesInPfn(*(_QWORD *)(a1 + 328), 1);
  _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 328) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
  result = v32;
  _InterlockedDecrement64((volatile signed __int64 *)(v32 + 648));
  *(_QWORD *)(a1 + 320) += 32LL;
  v7[3] = 2LL;
  return result;
}
