/*
 * XREFs of MiMapMdlWithLargePages
 * Callers:
 *     MiMapMdlCommon
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiFlushTbList
 *     MiGetAnyMultiplexedVm
 *     MiGetLeafVa
 *     MiInitializeTbFlushList
 *     MiInsertPageChainHead
 *     MiInsertTbFlushEntry
 *     MiIoSpaceGetBounds
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiLookupIoPageNode
 *     MiMakeProtectionPfnCompatible
 *     MiRewritePteWithLockBit
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWriteLargePte
 */

void __fastcall MiMapMdlWithLargePages(_DWORD *a1, unsigned __int64 a2, __int64 a3, char a4, int a5, __int64 a6)
{
  __int64 v6; // r13
  _KPROCESS *v7; // r15
  __int64 v10; // rsi
  unsigned __int64 v11; // r14
  __int64 v12; // rdx
  unsigned __int64 v13; // rdi
  unsigned __int8 CurrentIrql; // bl
  int v15; // r12d
  unsigned __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int64 v18; // rdi
  __int64 v19; // rsi
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rbx
  unsigned int v23; // r9d
  int v24; // edx
  unsigned __int64 *v25; // rax
  unsigned __int64 v26; // rdi
  unsigned __int8 v27; // bl
  unsigned __int64 LeafVa; // rax
  int v29; // r10d
  KIRQL v30; // bl
  char v31; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v33; // [rsp+38h] [rbp-C8h]
  unsigned __int64 *v34; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v35; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v36; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v37; // [rsp+58h] [rbp-A8h]
  __int128 v38; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+70h] [rbp-90h]
  __int64 v40; // [rsp+78h] [rbp-88h]
  char *AnyMultiplexedVm; // [rsp+80h] [rbp-80h]
  unsigned __int64 v42; // [rsp+88h] [rbp-78h]
  __int64 v43; // [rsp+90h] [rbp-70h]
  _BYTE v44[208]; // [rsp+A0h] [rbp-60h] BYREF

  v6 = a6;
  v7 = (_KPROCESS *)a3;
  v43 = a3;
  v40 = a6;
  memset_0(v44, 0, 0xC8uLL);
  v34 = (unsigned __int64 *)(a1 + 12);
  v10 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v11 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v12 = 0LL;
  v35 = 0LL;
  v13 = v11 + 8 * (((unsigned int)a1[10] + 4095LL + (unsigned __int64)((a1[8] + a1[11]) & 0xFFF)) >> 21);
  v36 = v13;
  CurrentIrql = KeGetCurrentIrql();
  v37 = CurrentIrql;
  if ( v7 )
  {
    v15 = 1;
    if ( CurrentIrql == 2 )
    {
      v31 = 17;
      MiLockWorkingSetSharedAtDpc((__int64)v7);
    }
    else
    {
      v31 = MiLockWorkingSetShared(v7);
    }
  }
  else
  {
    v15 = 0;
    v31 = 17;
  }
  if ( v11 < v13 )
  {
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
    v42 = v16 << 25;
    do
    {
      if ( v15 )
      {
        v35 = (v17 & (v11 >> 9)) + v16;
        MiLockPageTableInternal((__int64)v7, v35, 0);
      }
      v18 = 512 - ((v11 >> 3) & 0x1FF);
      if ( v18 > (__int64)(v36 - v11) >> 3 )
      {
        v18 = (__int64)(v36 - v11) >> 3;
      }
      v19 = 8 * v18;
      v20 = 8 * v18 + v11;
      v33 = v20;
      if ( v11 < v20 )
      {
        v21 = 8 * v18 + v11;
        do
        {
          v22 = *(_QWORD *)v11;
          MiRewritePteWithLockBit((__int64)v7, 0, v11, *(unsigned __int64 *)&RtlpInterceptorRoutines);
          MiInsertPageChainHead((__int64 *)&v38, (__int64 *)(48 * ((v22 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL));
          v11 += 8LL;
        }
        while ( v11 < v21 );
        v6 = v40;
        v19 = 8 * v18;
        v20 = v33;
      }
      MiInitializeTbFlushList((__int64)v44, (__int64)AnyMultiplexedVm, 20, 0, 1);
      v11 -= v19;
      MiInsertTbFlushEntry((__int64)v44, (__int64)((v11 << 25) - v42) >> 16, v18, v23);
      MiFlushTbList((__int64)v44);
      if ( v11 < v20 )
      {
        v25 = v34;
        do
        {
          v26 = *v25;
          if ( *v25 <= qword_140E2DB60 && ((*(_QWORD *)(48 * v26 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
          {
            MiMakeProtectionPfnCompatible(a4, 48 * v26 - 0x220000000000LL);
          }
          else
          {
            if ( !*(_DWORD *)(v6 + 20) || v26 < *(_QWORD *)v6 || v26 > *(_QWORD *)(v6 + 8) )
            {
              if ( v37 == 2 )
              {
                v27 = 17;
              }
              else
              {
                v27 = KeGetCurrentIrql();
                if ( v27 != 2 )
                {
                  __writecr8(2uLL);
                }
                if ( KiIrqlFlags )
                {
                  LOBYTE(v24) = 2;
                  KiRaiseIrqlProcessIrqlFlags(v27, v24);
                }
              }
              MiIoSpaceGetBounds(v6, v26);
              if ( !v15 )
              {
                if ( KiIrqlFlags )
                {
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v27);
                }
                __writecr8(v27);
              }
              v20 = v33;
            }
            if ( *(_DWORD *)(v6 + 20) == 3 )
            {
              MiLookupIoPageNode(v26, 0);
            }
          }
          LeafVa = MiGetLeafVa(v11);
          MiWriteLargePte(LeafVa, v26, 1u, v29);
          v11 += 8LL;
          v25 = v34 + 512;
          v34 += 512;
        }
        while ( v11 < v20 );
        v7 = (_KPROCESS *)v43;
      }
      v12 = v35;
      if ( v35 )
      {
        MiUnlockPageTableInternal((__int64)v7, v35);
      }
      v17 = 0x7FFFFFFFF8LL;
      v16 = 0xFFFFF68000000000uLL;
    }
    while ( v11 < v36 );
    v10 = v39;
    CurrentIrql = v37;
  }
  if ( v15 )
  {
    LOBYTE(v12) = v31;
    MiUnlockWorkingSetShared((__int64)v7, v12);
  }
  if ( CurrentIrql == 2 )
  {
    v30 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E34F28);
  }
  else
  {
    v30 = ExAcquireSpinLockExclusive(&dword_140E34F28);
  }
  if ( (_QWORD)xmmword_140E34F38 )
  {
    **((_QWORD **)&xmmword_140E34F38 + 1) = v38;
    qword_140E34F48 += v10;
    *((_QWORD *)&xmmword_140E34F38 + 1) = *((_QWORD *)&v38 + 1);
  }
  else
  {
    xmmword_140E34F38 = v38;
    qword_140E34F48 = v10;
  }
  if ( v30 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34F28);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E34F28, v30);
  }
}
