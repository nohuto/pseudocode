/*
 * XREFs of NtfsBuildAlignedMdl @ 0x1C00344F4
 * Callers:
 *     NtfsNonCachedNonAlignedIo @ 0x1C00356F0 (NtfsNonCachedNonAlignedIo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     _local_unwind_0 @ 0x1C0025E26 (_local_unwind_0.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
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
  struct _MDL *v9; // r14
  _QWORD *v10; // r15
  __int64 v11; // rdi
  unsigned __int64 v12; // r8
  __int64 v13; // rbx
  unsigned __int64 MappedSystemVa; // r12
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdi
  PMDL Mdl; // rbx
  unsigned __int64 v21; // r13
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdx
  struct _MDL *v24; // r14
  CSHORT v25; // ax
  PVOID v26; // rax
  __int64 v27; // rdx
  _QWORD *result; // rax
  __int64 v29; // [rsp+0h] [rbp-B8h] BYREF
  unsigned __int64 v30; // [rsp+30h] [rbp-88h]
  void *v31; // [rsp+38h] [rbp-80h]
  char *PoolWithTag; // [rsp+40h] [rbp-78h]
  PMDL v33; // [rsp+48h] [rbp-70h]
  unsigned __int64 v34; // [rsp+50h] [rbp-68h]
  _QWORD *v35; // [rsp+58h] [rbp-60h]
  unsigned __int64 v36; // [rsp+60h] [rbp-58h]
  SIZE_T v37; // [rsp+68h] [rbp-50h]
  struct _MDL *v38; // [rsp+70h] [rbp-48h]
  __int64 *v39; // [rsp+78h] [rbp-40h]

  v39 = &v29;
  v35 = 0LL;
  PoolWithTag = 0LL;
  v33 = 0LL;
  v9 = *(struct _MDL **)(a2 + 8);
  v38 = v9;
  *a7 = 0LL;
  v10 = ExAllocateFromNPagedLookasideList(&NtfsAlignedMdlContextLookasideList);
  v35 = v10;
  v11 = a4 & -a6;
  v12 = a5;
  v30 = a5;
  v13 = -a6 & (a4 + a5 + (__int64)(a6 - 1));
  if ( v11 == a4 && v13 == a5 + a4 )
    local_unwind_0();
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
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741670, 796541);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 796541LL);
  }
  v15 = v11 + MappedSystemVa - a4;
  v31 = (void *)v15;
  v16 = v12 + MappedSystemVa;
  v37 = v12 + MappedSystemVa;
  v17 = v13 + MappedSystemVa - a4;
  v30 = v17;
  if ( v13 <= v11
    || v13 > *(_QWORD *)(a3 + 24)
    || v13 - v11 > 0xFFFFFFFFLL
    || v15 > MappedSystemVa
    || v16 <= MappedSystemVa
    || v17 < v16 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 796560);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 796560LL);
  }
  if ( v15 >= MappedSystemVa )
    v18 = 0LL;
  else
    v18 = ((v15 & 0xFFF) - v15 + MappedSystemVa + 4095) >> 12;
  v30 = v18;
  if ( v17 <= v16 )
  {
    v19 = 0LL;
    goto LABEL_25;
  }
  v19 = ((v16 & 0xFFF) - v16 + v17 + 4095) >> 12;
  v36 = v19;
  if ( v18 && (v16 & 0xFFFFFFFFFFFFF000uLL) < MappedSystemVa )
  {
    --v19;
LABEL_25:
    v36 = v19;
  }
  v31 = (void *)(v15 & 0xFFF);
  v34 = ((unsigned __int64)v31 + v17 - v15 + 4095) >> 12;
  v37 = (v19 + v18) << 12;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, v37, 0x4446744Eu);
  Mdl = IoAllocateMdl(&PoolWithTag[v15 & 0xFFF], (int)v17 - (int)v15, 0, 0, 0LL);
  v33 = Mdl;
  if ( !Mdl )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741670, 796646);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 796646LL);
  }
  Mdl->ByteCount = v37 - (_DWORD)v31;
  MmBuildMdlForNonPagedPool(Mdl);
  Mdl->ByteCount = v17 - v15;
  v21 = v30;
  v22 = v34 - v19 - v30;
  v34 = v22;
  if ( v22 )
  {
    v31 = &Mdl[1].Next + v30;
    if ( v19 )
    {
      memmove(&Mdl[1].Next + v30 + v22, &Mdl[1].Next + v30, 8 * v19);
      v22 = v34;
    }
    v23 = ((v15 & 0xFFFFFFFFFFFFF000uLL) + (v21 << 12) - (MappedSystemVa & 0xFFFFFFFFFFFFF000uLL)) >> 12;
    v24 = v38;
    memmove(v31, &v38[1].Next + v23, 8 * v22);
    v25 = Mdl->MdlFlags & 0xFFFB;
    Mdl->MdlFlags = v25;
    Mdl->MdlFlags = v25 | 0x10;
    if ( (v25 & 5) != 0 )
      v26 = Mdl->MappedSystemVa;
    else
      v26 = MmMapLockedPagesSpecifyCache(Mdl, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v26 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 796712);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 796712LL);
    }
    Mdl->StartVa = (PVOID)((unsigned __int64)Mdl->MappedSystemVa & 0xFFFFFFFFFFFFF000uLL);
    v27 = (unsigned int)MmMdlPageContentsState(v24, 2LL);
  }
  else
  {
    v27 = 1LL;
  }
  MmMdlPageContentsState(Mdl, v27);
  memset(v10, 0, 0x30uLL);
  v10[1] = PoolWithTag;
  *v10 = Mdl;
  v10[2] = *(_QWORD *)(a2 + 8);
  v10[3] = *(_QWORD *)(a2 + 112);
  v10[4] = a4;
  *((_DWORD *)v10 + 10) = a5;
  *((_DWORD *)v10 + 11) = a6;
  result = a7;
  *a7 = v10;
  return result;
}
