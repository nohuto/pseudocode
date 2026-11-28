/*
 * XREFs of NtfsBuildAlignedMdl @ 0x140011C88
 * Callers:
 *     NtfsNonCachedNonAlignedIo @ 0x14015A6A8 (NtfsNonCachedNonAlignedIo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     _local_unwind_0 @ 0x14005A186 (_local_unwind_0.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

_QWORD *__fastcall NtfsBuildAlignedMdl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _QWORD *a7)
{
  struct _MDL *v9; // r13
  _QWORD *v10; // rbx
  __int64 v11; // r14
  unsigned __int64 v12; // r8
  __int64 v13; // rsi
  unsigned __int64 MappedSystemVa; // r12
  unsigned __int64 v15; // r13
  unsigned __int64 v16; // rdx
  void *v17; // r8
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // r14
  PMDL Mdl; // rsi
  size_t v21; // rax
  unsigned __int64 v22; // r15
  struct _MDL *v23; // r13
  CSHORT v24; // ax
  PVOID v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  _QWORD *result; // rax
  __int64 v29; // [rsp+0h] [rbp-E8h] BYREF
  unsigned __int64 v30; // [rsp+30h] [rbp-B8h]
  void *v31; // [rsp+38h] [rbp-B0h]
  unsigned __int64 v32; // [rsp+40h] [rbp-A8h]
  unsigned int v33; // [rsp+48h] [rbp-A0h]
  int v34; // [rsp+4Ch] [rbp-9Ch]
  PMDL v35; // [rsp+50h] [rbp-98h]
  char *v36; // [rsp+58h] [rbp-90h]
  _QWORD *v37; // [rsp+60h] [rbp-88h]
  unsigned __int64 v38; // [rsp+68h] [rbp-80h]
  char *PoolWithTag; // [rsp+70h] [rbp-78h]
  SIZE_T v40; // [rsp+78h] [rbp-70h]
  struct _MDL *v41; // [rsp+80h] [rbp-68h]
  __int64 v42; // [rsp+88h] [rbp-60h]
  __int64 v43; // [rsp+90h] [rbp-58h]
  _QWORD *v44; // [rsp+98h] [rbp-50h]
  __int64 *v45; // [rsp+A0h] [rbp-48h]

  v45 = &v29;
  v43 = a4;
  v42 = a2;
  v37 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  v9 = *(struct _MDL **)(a2 + 8);
  v41 = v9;
  v44 = a7;
  *a7 = 0LL;
  v10 = ExAllocateFromLookasideListEx(&NtfsAlignedMdlContextLookasideList);
  v37 = v10;
  v34 = a6;
  v11 = a4 & -a6;
  v33 = a5;
  v12 = a5;
  v30 = a5;
  v13 = -a6 & (a4 + a5 + (__int64)(a6 - 1));
  if ( v11 == a4 && v13 == a5 + a4 )
  {
    local_unwind_0(v45, &loc_14001221F);
LABEL_38:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2C2Eu);
    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 797742LL);
  }
  if ( (v9->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (unsigned __int64)v9->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (unsigned __int64)MmMapLockedPagesSpecifyCache(
                                         v9,
                                         0,
                                         MmCached,
                                         0LL,
                                         0,
                                         ((v9->MdlFlags & 0x40) != 0 ? 32 : 16) | 0x40000000u);
    v12 = v30;
  }
  if ( !MappedSystemVa )
    goto LABEL_38;
  v15 = MappedSystemVa - a4 + v11;
  PoolWithTag = (char *)v15;
  v16 = v12 + MappedSystemVa;
  v32 = v12 + MappedSystemVa;
  v17 = (void *)(MappedSystemVa - a4 + v13);
  v30 = (unsigned __int64)v17;
  v31 = v17;
  if ( v13 <= v11
    || v13 > *(_QWORD *)(a3 + 24)
    || v13 - v11 > 0xFFFFFFFFLL
    || v15 > MappedSystemVa
    || v16 <= MappedSystemVa
    || (unsigned __int64)v17 < v16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xC2C46u);
    NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 797766LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL) + 8LL) + 152LL) & (unsigned int)v15) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000474, 0xC2C50u);
    NtfsRaiseStatusInternal(a1, 3221226612LL, 0LL, 0LL, 797776LL);
  }
  if ( v15 >= MappedSystemVa )
    v18 = 0LL;
  else
    v18 = (((MappedSystemVa - a4 + v11) & 0xFFF) - (v11 - a4) + 4095) >> 12;
  if ( (unsigned __int64)v17 <= v16 )
  {
    v19 = 0LL;
LABEL_16:
    v38 = v19;
    goto LABEL_17;
  }
  v19 = ((unsigned __int64)v17 + (v16 & 0xFFF) - v16 + 4095) >> 12;
  v38 = v19;
  if ( v18 && (v16 & 0xFFFFFFFFFFFFF000uLL) < MappedSystemVa )
  {
    --v19;
    goto LABEL_16;
  }
LABEL_17:
  v31 = (void *)(v15 & 0xFFF);
  v32 = ((unsigned __int64)v31 + (_QWORD)v17 - v15 + 4095) >> 12;
  v40 = (v19 + v18) << 12;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, v40, 0x4446744Eu);
  v36 = PoolWithTag;
  v30 = (unsigned int)(v30 - v15);
  Mdl = IoAllocateMdl(&PoolWithTag[v15 & 0xFFF], v30, 0, 0, 0LL);
  v35 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2CA6u);
    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 797862LL);
  }
  Mdl->ByteCount = v40 - (_DWORD)v31;
  MmBuildMdlForNonPagedPool(Mdl);
  Mdl->ByteCount = v30;
  if ( v32 - v19 == v18 )
  {
    v26 = 1LL;
  }
  else
  {
    v31 = &Mdl[1].Next + v18;
    v21 = 8 * (v32 - v19 - v18);
    v32 = v21;
    if ( v19 )
    {
      memmove((char *)&Mdl[1].Next + 8 * v18 + v21, &Mdl[1].Next + v18, 8 * v19);
      v21 = v32;
    }
    v22 = ((v15 & 0xFFFFFFFFFFFFF000uLL) + (v18 << 12) - (MappedSystemVa & 0xFFFFFFFFFFFFF000uLL)) >> 12;
    v23 = v41;
    memmove(v31, &v41[1].Next + v22, v21);
    Mdl->MdlFlags &= ~4u;
    v24 = Mdl->MdlFlags | 0x10;
    Mdl->MdlFlags = v24;
    if ( (v24 & 5) != 0 )
      v25 = Mdl->MappedSystemVa;
    else
      v25 = MmMapLockedPagesSpecifyCache(Mdl, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v25 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2CEAu);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 797930LL);
    }
    Mdl->StartVa = (PVOID)((unsigned __int64)Mdl->MappedSystemVa & 0xFFFFFFFFFFFFF000uLL);
    v26 = (unsigned int)MmMdlPageContentsState(v23, 2LL);
  }
  MmMdlPageContentsState(Mdl, v26);
  v10[2] = 0LL;
  v10[3] = 0LL;
  v10[4] = 0LL;
  v10[5] = 0LL;
  v10[1] = PoolWithTag;
  *v10 = Mdl;
  v27 = v42;
  v10[2] = *(_QWORD *)(v42 + 8);
  v10[3] = *(_QWORD *)(v27 + 112);
  v10[4] = v43;
  *((_DWORD *)v10 + 10) = v33;
  *((_DWORD *)v10 + 11) = v34;
  result = v44;
  *v44 = v10;
  return result;
}
