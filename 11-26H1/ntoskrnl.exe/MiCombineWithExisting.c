/*
 * XREFs of MiCombineWithExisting
 * Callers:
 *     MiConvertPrivateToProto
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KeYieldProcessorEx
 *     MI_WSLE_LOG_ACCESS
 *     MiBadShareCount
 *     MiConfirmCombinePageContents
 *     MiGetPfnSlabType
 *     MiGetWsleContents
 *     MiIdentifyPfn
 *     MiInsertTbFlushEntry
 *     MiIsDecayPfn
 *     MiLockLeafPage
 *     MiLockProtoPoolPage
 *     MiMakePrototypePteDirect
 *     MiMapSinglePage
 *     MiPfnShareCountIsZero
 *     MiRemoveWsle
 *     MiResolveProtoCombine
 *     MiUnlockProtoPoolPage
 *     MiUpdatePfnPriority
 *     MiWritePteShadow
 */

__int64 __fastcall MiCombineWithExisting(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // r13
  __int64 v5; // r14
  volatile __int64 *v6; // r15
  unsigned __int64 *v7; // rdi
  volatile unsigned __int64 v8; // rsi
  ULONG_PTR v9; // r12
  __int64 v10; // r14
  unsigned __int64 v11; // rdi
  BOOL v12; // ebx
  unsigned int v13; // r9d
  unsigned int v14; // r9d
  __int64 v15; // rcx
  unsigned __int64 v16; // r13
  ULONG_PTR *v17; // rax
  __int64 PrototypePteDirect; // rbx
  __int64 v19; // rcx
  char WsleContents; // di
  unsigned __int64 v21; // r11
  int v22; // eax
  __int64 v23; // rbx
  volatile __int64 v24; // rax
  unsigned __int64 v25; // rdx
  int v26; // edx
  __int64 v27; // rbx
  __int64 v28; // rsi
  __int64 v29; // r14
  __int64 v30; // rbx
  unsigned __int64 *v31; // r12
  __int64 v33; // rdx
  char v34; // r10
  __int64 v35; // r8
  __int64 *v36; // [rsp+30h] [rbp-69h] BYREF
  __int64 v37; // [rsp+38h] [rbp-61h] BYREF
  unsigned __int64 *v38; // [rsp+40h] [rbp-59h]
  __int64 v39; // [rsp+48h] [rbp-51h]
  __int64 v40; // [rsp+50h] [rbp-49h]
  unsigned __int64 v41; // [rsp+58h] [rbp-41h]
  unsigned __int64 v42; // [rsp+60h] [rbp-39h]
  __int64 v43; // [rsp+68h] [rbp-31h]
  __int128 v44; // [rsp+70h] [rbp-29h] BYREF
  __int128 v45; // [rsp+80h] [rbp-19h]
  __int64 v46[2]; // [rsp+90h] [rbp-9h] BYREF

  v4 = *(_QWORD *)(a2 + 16);
  v5 = *(_QWORD *)(a1 + 112);
  v46[0] = a4;
  v43 = a2;
  v39 = a1;
  v44 = 0LL;
  v37 = v5;
  v45 = 0LL;
  v6 = (volatile __int64 *)(((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v7 = (unsigned __int64 *)(a3 + 32);
  v38 = (unsigned __int64 *)(a3 + 32);
  v8 = *v6;
  v36 = *(__int64 **)a1;
  v40 = MiLockProtoPoolPage(a3 + 32, 0LL);
  if ( !v40 )
  {
    return 3221225496LL;
  }
  v9 = MiLockLeafPage(v7, 0);
  if ( !v9 )
  {
    MiUnlockProtoPoolPage(v40, 0x11u);
    return 3221225496LL;
  }
  v42 = (v8 >> 12) & 0xFFFFFFFFFFLL;
  v10 = 48 * v42;
  v41 = 48 * v42 - 0x220000000000LL;
  v11 = *(_QWORD *)(v39 + 96);
  MiMapSinglePage(v11, v42, -1073741808, 0);
  MiMapSinglePage(v11 + 4096, (__int64)(v9 + 0x220000000000LL) / 48, -1073741808, 0);
  v12 = MiConfirmCombinePageContents(v39, (__int64)(v9 + 0x220000000000LL) / 48, *v36);
  *(_QWORD *)((((v11 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL) = 0LL;
  *(_QWORD *)(((((v11 + 4096) & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL) = 0LL;
  if ( v12 )
  {
    v13 = *(_DWORD *)(v10 - 0x21FFFFFFFFE0LL);
    if ( (*(_QWORD *)(v10 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0
      || (*(_DWORD *)(v10 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
      && (v41 < 0xFFFFDE0000000000uLL
       || v41 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
       || MiIsDecayPfn(v10 / 48, (__int64)((unsigned __int128)(v10 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
       || (v13 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v35) == 9) )
    {
      v14 = 5;
    }
    else
    {
      v14 = HIBYTE(v13) & 7;
    }
    MiUpdatePfnPriority(v9, v14, 0);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockProtoPoolPage(v40, 0x11u);
  if ( !v12 )
  {
    return 3221225496LL;
  }
  v15 = v37;
  v16 = v4 & 0xFFFFFFFFFFFFF000uLL;
  if ( (*(_DWORD *)(v37 + 184) & 0xF) == 1 )
  {
    v17 = &MiSystemPartition;
  }
  else
  {
    v17 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v37 + 174));
    v15 = v37;
  }
  if ( *((_DWORD *)v17 + 4539) )
  {
    MI_WSLE_LOG_ACCESS(v15, (unsigned __int64)v6);
  }
  PrototypePteDirect = MiMakePrototypePteDirect((unsigned __int64)v38);
  WsleContents = MiGetWsleContents(v19, v16);
  LODWORD(v36) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&v36);
    }
    while ( *(__int64 *)(v10 - 0x21FFFFFFFFE8LL) < 0 );
  }
  if ( (*(_QWORD *)(v10 - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFLL) != 1
    || (v21 = 0xFFFFDE0000000020uLL,
        v22 = *(_DWORD *)(v10 - 0x21FFFFFFFFE0LL),
        v40 = 0xFFFFDE0000000020uLL,
        (_WORD)v22 != 1) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v10 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
    return 3221225496LL;
  }
  v23 = PrototypePteDirect | 0x800;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x8000001) != 0 )
  {
    LODWORD(v36) = 1;
    MiIdentifyPfn(v42, 0LL, (unsigned __int64 *)&v44);
    v21 = v40;
  }
  else
  {
    LODWORD(v36) = 0;
  }
  v24 = *v6;
  v25 = ((unsigned __int64)MiFlags >> 28) & 3;
  if ( v25 <= 1 )
  {
    if ( !v25
      || (unsigned __int64)v6 >= 0xFFFFF6FB40000000uLL
      && (unsigned __int64)v6 <= 0xFFFFF6FB7FFFFFFFuLL
      && (v24 & 0x80u) == 0LL )
    {
      LOBYTE(v24) = v24 | 0x20;
    }
  }
  else if ( (MiFlags & 0x8000000) != 0 )
  {
    _mm_lfence();
  }
  if ( (v24 & 0x20) != 0 )
  {
    *v6 = v23;
  }
  else
  {
    if ( (MiFlags & 0x8000000) != 0 )
    {
      _mm_lfence();
    }
    v34 = _InterlockedExchange64(v6, v23);
    if ( (unsigned __int64)v6 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v6 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      MiWritePteShadow((__int64)v6, v23);
    }
    if ( (v34 & 0x20) == 0 )
    {
      v26 = 0;
      goto LABEL_27;
    }
  }
  v26 = 1;
LABEL_27:
  *(_QWORD *)(v10 - 0x21FFFFFFFFE8LL) |= 0x4000000000000000uLL;
  *(_DWORD *)(v10 + v21) = *(_DWORD *)(v10 - 0x21FFFFFFFFE0LL) | 0x70000;
  v27 = *(_QWORD *)(v10 - 0x21FFFFFFFFD8LL) & 0xFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v10 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
  *(_QWORD *)(v43 + 16) = v41;
  if ( v26 )
  {
    v28 = v46[0];
    MiInsertTbFlushEntry(v46[0], v16, 1LL, 0);
    *(_DWORD *)(v28 + 20) |= 1u;
  }
  v29 = v37;
  MiRemoveWsle(v37, v16, WsleContents, 10, 1);
  v30 = 48 * v27;
  LODWORD(v37) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&v37);
    }
    while ( *(__int64 *)(v30 - 0x21FFFFFFFFE8LL) < 0 );
  }
  v31 = v38;
  if ( (*(_BYTE *)(v30 - 0x21FFFFFFFFDELL) & 7) != 6 )
  {
    MiBadShareCount(v30 - 0x220000000000LL);
  }
  v33 = *(_QWORD *)(v30 - 0x21FFFFFFFFE8LL);
  *(_QWORD *)(v30 - 0x21FFFFFFFFE8LL) = ((v33 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ (((v33 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ v33) & 0xC000000000000000uLL;
  if ( (v33 & 0x3FFFFFFFFFFFFFFFLL) == 1 )
  {
    MiPfnShareCountIsZero(v30 - 0x220000000000LL, 0LL);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v30 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
  MiResolveProtoCombine((ULONG_PTR)v6, v29, v31);
  if ( (_DWORD)v36 )
  {
    *((_QWORD *)&v45 + 1) = v31;
    v46[0] = (__int64)&v44;
    v46[1] = 32LL;
    EtwTraceKernelEvent((__int64)v46, 1u, 0x28000001u, 634, 0x11501B04u);
  }
  ++**(_QWORD **)(v39 + 104);
  return 0LL;
}
