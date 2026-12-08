/*
 * XREFs of MiCombineInitialFinish
 * Callers:
 *     MiCombineInitialInstance
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KeYieldProcessorEx
 *     MI_MAKE_PROTECT_WRITE_COPY
 *     MiAbandonPrivatePfn
 *     MiActivateCombineBlock
 *     MiCopyPfnEntryEx
 *     MiFinalizePageAttribute
 *     MiGetContainingPageTable
 *     MiGetPfnSlabType
 *     MiIdentifyPfn
 *     MiInsertTbFlushEntry
 *     MiIsDecayPfn
 *     MiLockAndDecrementShareCount
 *     MiMakePrototypePteDirect
 *     MiPfnReferenceCountIsZero
 *     MiReleasePageFileInfo
 *     MiSetPfnContainingFrame
 *     MiSetWsleProtection
 *     MiTransferPageFileOwnership
 *     MiUpdateWorkingSetPrivateSize
 *     MiWriteRepurposedTransitionPte
 *     MiWriteValidPteNewPage
 */

void __fastcall MiCombineInitialFinish(
        _QWORD **a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        const __m128i *BugCheckParameter2,
        __int64 a7)
{
  _QWORD *v7; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 v10; // rdi
  __int64 *v11; // r12
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rax
  ULONG_PTR v15; // r13
  unsigned __int64 v16; // rsi
  int v17; // r8d
  __int64 v18; // rdx
  _QWORD *v19; // r12
  int v20; // ecx
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r11
  _QWORD **v25; // rax
  _QWORD *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rbx
  ULONG_PTR v29; // rdx
  __int64 PrototypePteDirect; // rax
  __int64 *v31; // rdx
  int v32; // [rsp+30h] [rbp-B1h]
  BOOL v33; // [rsp+34h] [rbp-ADh] BYREF
  unsigned __int64 v34; // [rsp+38h] [rbp-A9h] BYREF
  __int64 *v35; // [rsp+40h] [rbp-A1h]
  _QWORD *v36; // [rsp+48h] [rbp-99h]
  __int64 v37; // [rsp+50h] [rbp-91h]
  __int64 v38; // [rsp+58h] [rbp-89h]
  _QWORD **v39; // [rsp+60h] [rbp-81h]
  _QWORD *v40; // [rsp+68h] [rbp-79h]
  __int64 v41; // [rsp+70h] [rbp-71h]
  __int64 v42; // [rsp+78h] [rbp-69h]
  ULONG_PTR ContainingPageTable; // [rsp+80h] [rbp-61h]
  __int64 v44; // [rsp+88h] [rbp-59h]
  _QWORD *v45; // [rsp+90h] [rbp-51h]
  _QWORD *v46; // [rsp+98h] [rbp-49h]
  __int128 v47; // [rsp+A0h] [rbp-41h] BYREF
  __int128 v48; // [rsp+B0h] [rbp-31h]
  _QWORD v49[2]; // [rsp+C0h] [rbp-21h] BYREF

  v7 = *a1;
  v8 = *(_QWORD *)(a3 + 16);
  v39 = a1;
  v47 = 0LL;
  v46 = v7;
  v48 = 0LL;
  v37 = *v7;
  v44 = a3;
  v40 = a2;
  v10 = (unsigned __int64)(a2 + 4);
  v11 = (__int64 *)(((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v35 = v11;
  v36 = a2 + 4;
  ContainingPageTable = MiGetContainingPageTable((ULONG_PTR)(a2 + 4));
  v12 = 48 * ContainingPageTable;
  v42 = v10 & 0x7FFFFFFFFFFFFFFFLL;
  v41 = (__int64)(a5 + 0x220000000000LL) / 48;
  v49[0] = (__int64)BugCheckParameter2[0x22000000000LL].m128i_i64 / 48;
  v45 = v39[14];
  v38 = *((_QWORD *)qword_140E2EF88 + *((unsigned __int16 *)v45 + 87));
  v33 = v37 != v38;
  v40[7] = 1LL;
  if ( a4 )
  {
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x8000001) != 0 )
    {
      v32 = 1;
      MiIdentifyPfn((__int64)BugCheckParameter2[0x22000000000LL].m128i_i64 / 48, 0LL, (unsigned __int64 *)&v47);
    }
    else
    {
      v32 = 0;
    }
    v13 = *v11;
    if ( (*v11 & 0x42) != 0 )
    {
      v13 &= 0xFFFFFFFFFFFFFFBDuLL;
      *(_DWORD *)(a4 + 20) |= 0xAu;
    }
  }
  else
  {
    v13 = a7;
    v32 = 0;
  }
  LODWORD(v34) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v34);
    }
    while ( *(__int64 *)(v12 - 0x21FFFFFFFFE8LL) < 0 );
  }
  *(_QWORD *)(v12 - 0x21FFFFFFFFE8LL) = (*(_QWORD *)(v12 - 0x21FFFFFFFFE8LL) + 1LL) ^ (*(_QWORD *)(v12 - 0x21FFFFFFFFE8LL) ^ (*(_QWORD *)(v12 - 0x21FFFFFFFFE8LL) + 1LL)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v12 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
  v14 = MiAbandonPrivatePfn((ULONG_PTR)BugCheckParameter2, v33);
  v15 = v41;
  v16 = v14;
  v34 = v14;
  v33 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a5 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v33);
    }
    while ( *(__int64 *)(a5 + 24) < 0 );
  }
  MiFinalizePageAttribute(a5, ((unsigned __int32)BugCheckParameter2[2].m128i_i32[0] >> 22) & 3, 1);
  MiCopyPfnEntryEx(a5, BugCheckParameter2, 0);
  v17 = *(_DWORD *)(a5 + 32);
  if ( (*(_QWORD *)(a5 + 40) & 0x20000000000000LL) == 0
    && ((*(_DWORD *)(a5 + 32) & 0x8000000) == 0
     || a5 >= 0xFFFFDE0000000000uLL
     && a5 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
     && !MiIsDecayPfn(v15)
     && ((v17 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(a5) != 9))
    && (v17 & 0x7000000u) < 0x5000000
    && (*(_QWORD *)(a5 + 40) & 0x20000000000000LL) == 0 )
  {
    *(_DWORD *)(a5 + 32) = *(_DWORD *)(a5 + 32) & 0xF8FFFFFF | 0x5000000;
  }
  v18 = ContainingPageTable;
  *(_QWORD *)(a5 + 8) = v42;
  *(_QWORD *)(a5 + 40) |= 0x8000000000000000uLL;
  MiSetPfnContainingFrame(a5, v18);
  MI_MAKE_PROTECT_WRITE_COPY((__int64 *)(a5 + 16));
  if ( a4 )
  {
    MiTransferPageFileOwnership(a5, (__int64)v35);
    v19 = v36;
  }
  else
  {
    v19 = v36;
    *(_QWORD *)(a5 + 24) &= 0xC000000000000000uLL;
    *v19 = 0LL;
    *v19 = v13;
    PrototypePteDirect = MiMakePrototypePteDirect((unsigned __int64)v19);
    MiWriteRepurposedTransitionPte((__int64)BugCheckParameter2, PrototypePteDirect | 0x800);
    v31 = v35;
    BugCheckParameter2[1].m128i_i64[1] |= 0x4000000000000000uLL;
    MiTransferPageFileOwnership(a5, (__int64)v31);
    MiPfnReferenceCountIsZero(a5, v15);
  }
  _InterlockedAnd64((volatile signed __int64 *)(a5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v37 == v38 && (BugCheckParameter2[1].m128i_i32[0] & 8LL) != 0 )
  {
    BugCheckParameter2[1].m128i_i64[0] &= ~8uLL;
    if ( v16 )
    {
      v34 &= ~8uLL;
      v16 = v34;
    }
  }
  if ( a4 )
  {
    v20 = *(_DWORD *)(a4 + 20);
    v21 = (v15 << 12) ^ (v13 ^ (v15 << 12)) & 0xFFF0000000000FFFuLL;
    *(_DWORD *)(a4 + 20) = v20 | 0x40;
    if ( (v21 & 0x800) != 0 )
    {
      v21 = v21 & 0xFFFFFFFFFFFFF5FFuLL | 0x200;
      *(_DWORD *)(a4 + 20) = v20 | 0x60;
    }
    MiWriteValidPteNewPage(v35, v21, 0);
    *v19 = v21;
    BugCheckParameter2[1].m128i_i64[1] |= 0x4000000000000000uLL;
    BugCheckParameter2[2].m128i_i32[0] |= 0x70000u;
    _InterlockedAnd64(&BugCheckParameter2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    v22 = *(_QWORD *)(v44 + 16) & 0xFFFFFFFFFFFFF000uLL;
    *(_QWORD *)(v44 + 16) = BugCheckParameter2;
    MiInsertTbFlushEntry(a4, v22, 1LL, 0);
    v24 = (__int64)v45;
    if ( (v45[23] & 0xF) == 0 )
    {
      MiSetWsleProtection(v23, v22, 0);
    }
    MiUpdateWorkingSetPrivateSize(v24, v22, 0xFFFFFFFFFFFFFFFFuLL, 0);
    if ( v32 )
    {
      *((_QWORD *)&v48 + 1) = v19;
      v49[0] = &v47;
      v49[1] = 32LL;
      EtwTraceKernelEvent((__int64)v49, 1u, 0x28000001u, 634, 0x11501B04u);
    }
  }
  else
  {
    v28 = BugCheckParameter2[2].m128i_i64[1];
    v29 = v49[0];
    BugCheckParameter2[1].m128i_i64[1] &= 0xC000000000000000uLL;
    MiPfnReferenceCountIsZero((__int64)BugCheckParameter2, v29);
    _InterlockedAnd64(&BugCheckParameter2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    MiLockAndDecrementShareCount(48 * (v28 & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2);
  }
  if ( v16 )
  {
    MiReleasePageFileInfo(v38, v16, 1);
  }
  v25 = v39;
  v26 = v40;
  v27 = (__int64)v46;
  v39[37] = 0LL;
  v25[38] = 0LL;
  MiActivateCombineBlock(v27, v26);
}
