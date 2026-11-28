/*
 * XREFs of NtfsFillStatInfoFromMftRecord @ 0x14022E084
 * Callers:
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x140020840 (NtfsDereferenceSharedSecurity.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReadFileRecord @ 0x14014E9B0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x14014EC20 (NtfsFindInFileRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140194440 (NtfsCacheSharedSecurityBySecurityId.c)
 */

__int64 __fastcall NtfsFillStatInfoFromMftRecord(
        __int64 a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        __int64 a3,
        _DWORD *a4,
        int a5,
        int *a6)
{
  unsigned int *v8; // r10
  volatile signed __int32 *v9; // r12
  __int64 v10; // r13
  __int64 v11; // r14
  unsigned __int64 v12; // r15
  int v13; // r9d
  int v14; // eax
  unsigned __int64 v15; // rcx
  int v16; // edx
  unsigned int v17; // edx
  char v18; // r8
  __int64 v19; // r14
  char v20; // cl
  int v21; // r9d
  __int64 v22; // r14
  unsigned __int64 v23; // r14
  GENERIC_MAPPING *GenericMapping; // rax
  __int64 v25; // rcx
  int v26; // r9d
  __int64 v27; // r14
  unsigned int v28; // r8d
  __int64 v29; // rdx
  __int64 v30; // rax
  signed __int32 v31; // eax
  bool v32; // cc
  signed __int32 v33; // eax
  NTSTATUS AccessStatus; // [rsp+54h] [rbp-84h] BYREF
  int v36[2]; // [rsp+58h] [rbp-80h] BYREF
  volatile signed __int32 *v37; // [rsp+60h] [rbp-78h]
  int v38[2]; // [rsp+68h] [rbp-70h] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-68h] BYREF
  __int64 v40; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int64 v41; // [rsp+80h] [rbp-58h]
  __int64 v42; // [rsp+88h] [rbp-50h]
  __int64 v43; // [rsp+90h] [rbp-48h]
  char v44; // [rsp+E0h] [rbp+8h]
  unsigned int v45; // [rsp+E4h] [rbp+Ch]

  v42 = *(_QWORD *)(a1 + 104);
  v8 = (unsigned int *)v42;
  v40 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)v38 = 0LL;
  v9 = 0LL;
  v37 = 0LL;
  AccessStatus = 0;
  v10 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
  v11 = *(_QWORD *)(v42 + 808);
  v43 = v11;
  ++*(_QWORD *)(v11 + v10 + 576);
  NtfsReadFileRecord(a1, v8, 0LL, a6, 0LL, &Bcb, (__int64)&v40, v38);
  v12 = *(_QWORD *)v38;
  *(_QWORD *)v36 = *(_QWORD *)v38;
  if ( NtfsFindInFileRecord(
         a1,
         0LL,
         *(unsigned __int64 *)v38,
         (unsigned __int64)v36,
         0x20u,
         0LL,
         0,
         0LL,
         0,
         (__int64 *)a6) )
  {
    ++*(_QWORD *)(v11 + v10 + 584);
    if ( NtfsStatusDebugFlags )
    {
      v28 = 217101;
      goto LABEL_59;
    }
LABEL_57:
    AccessStatus = -1073741792;
    goto LABEL_85;
  }
  if ( *(_DWORD *)v12 != 16 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217538, v13, a6, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v12, (_LIST_ENTRY *)0x214000351C2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x351C2u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)a6, 0LL, 217538LL);
  }
  v14 = *(_DWORD *)(v12 + 16);
  if ( v14 != 72 && v14 != 48 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217121, v13, a6, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v12, (_LIST_ENTRY *)0x21200035021LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35021u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)a6, 0LL, 217121LL);
  }
  v15 = v12 + *(unsigned __int16 *)(v12 + 20);
  v41 = v15;
  if ( a5 == 70 && (*(_DWORD *)(v15 + 32) & 0x40000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v28 = 217136;
LABEL_59:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000020, v28);
      goto LABEL_57;
    }
    goto LABEL_57;
  }
  *(_QWORD *)a3 = *(_QWORD *)a6;
  *(_QWORD *)(a3 + 16) = *(_QWORD *)(v15 + 24);
  *(_QWORD *)(a3 + 8) = *(_QWORD *)v15;
  *(_QWORD *)(a3 + 24) = *(_QWORD *)(v15 + 8);
  *(_QWORD *)(a3 + 32) = *(_QWORD *)(v15 + 16);
  v16 = *(_DWORD *)(v15 + 32);
  *(_DWORD *)(a3 + 56) = v16;
  if ( (*(_BYTE *)(v40 + 22) & 0xA) != 0 )
  {
    v44 = 1;
    v17 = v16 | 0x10;
  }
  else
  {
    v44 = 0;
    v17 = v16 & 0xFFFFFFEF;
  }
  *(_DWORD *)(a3 + 56) = v17;
  if ( !v17 )
    *(_DWORD *)(a3 + 56) = 128;
  *(_DWORD *)(a3 + 64) = 0;
  v18 = NtfsFindInFileRecord(a1, 0LL, v12, (unsigned __int64)v36, 0x30u, 0LL, 0, 0LL, 0, (__int64 *)a6);
  v19 = *(_QWORD *)v36;
  while ( v18 )
  {
    if ( (*(_BYTE *)(*(unsigned __int16 *)(v19 + 20) + v19 + 65) & 3) != 2 || (unsigned int)*a6 < 0x10 )
      ++*(_DWORD *)(a3 + 64);
    v12 = v19;
    *(_QWORD *)v38 = v19;
    v19 += *(unsigned int *)(v19 + 4);
    *(_QWORD *)v36 = v19;
    if ( *(_DWORD *)v19 != 48 )
      v18 = 0;
    if ( !*(_DWORD *)(v19 + 4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217254, 0, a6, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v19, (_LIST_ENTRY *)0x217000350A6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x350A6u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)a6, 0LL, 217254LL);
    }
  }
  *(_QWORD *)(a3 + 40) = 0LL;
  *(_QWORD *)(a3 + 48) = 0LL;
  if ( v44 )
  {
    if ( NtfsFindInFileRecord(a1, 0LL, v12, (unsigned __int64)v36, 0xA0u, 0LL, 0, 0LL, 0, (__int64 *)a6) )
    {
      v25 = *(_QWORD *)v36;
      *(_QWORD *)(a3 + 40) = *(_QWORD *)(*(_QWORD *)v36 + 40LL);
      *(_QWORD *)(a3 + 48) = *(_QWORD *)(v25 + 48);
    }
  }
  else
  {
    v20 = NtfsFindInFileRecord(a1, 0LL, v12, (unsigned __int64)v36, 0x80u, 0LL, 0, 0LL, 0, (__int64 *)a6);
    v22 = *(_QWORD *)v36;
    while ( v20 )
    {
      if ( !*(_BYTE *)(v22 + 9) )
      {
        if ( *(_BYTE *)(v22 + 8) )
        {
          *(_QWORD *)(a3 + 40) = *(_QWORD *)(v22 + 40);
          *(_QWORD *)(a3 + 48) = *(_QWORD *)(v22 + 48);
        }
        else
        {
          v30 = *(unsigned int *)(v22 + 16);
          *(_QWORD *)(a3 + 40) = v30;
          *(_QWORD *)(a3 + 48) = v30;
          *(_QWORD *)(a3 + 40) = ((_DWORD)v30 + 7) & 0xFFFFFFF8;
        }
        if ( (*(_WORD *)(v22 + 12) & 0x80FF) != 0 )
          *(_QWORD *)(a3 + 40) = *(_QWORD *)(v22 + 64);
        break;
      }
      v12 = v22;
      *(_QWORD *)v38 = v22;
      v22 += *(unsigned int *)(v22 + 4);
      *(_QWORD *)v36 = v22;
      if ( *(_DWORD *)v22 != 128 )
        v20 = 0;
      if ( !*(_DWORD *)(v22 + 4) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217341, v21, a6, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v22, (_LIST_ENTRY *)0x218000350FDLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x350FDu);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)a6, 0LL, 217341LL);
      }
    }
  }
  v23 = v41;
  if ( (*(_DWORD *)(v41 + 32) & 0x400) == 0 )
  {
    *(_DWORD *)(a3 + 60) = 0;
LABEL_27:
    if ( a5 == 70 || a5 == 68 )
    {
      v9 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(a1, v42, *(_DWORD *)(v23 + 52));
      v37 = v9;
      GenericMapping = IoGetFileObjectGenericMapping();
      if ( !SeAccessCheck(
              (PSECURITY_DESCRIPTOR)(v9 + 7),
              a2,
              0,
              0x2000000u,
              0,
              0LL,
              GenericMapping,
              1,
              (PACCESS_MASK)(a3 + 68),
              &AccessStatus) )
        *(_DWORD *)(a3 + 68) = 0;
      AccessStatus = 0;
    }
    else
    {
      if ( a5 == 77 )
      {
        v29 = v42;
        v45 = *(_DWORD *)(*(_QWORD *)(v42 + 224) + 52LL);
        AccessStatus = 0;
        *(_QWORD *)(a3 + 68) = __PAIR64__(v45, 7);
        *(_QWORD *)(a3 + 80) = *(_QWORD *)(v29 + 440);
        *(_QWORD *)(a3 + 96) = 0LL;
        *(_QWORD *)(a3 + 88) = *(_QWORD *)a3;
      }
      v9 = v37;
    }
    if ( a5 == 68 )
    {
      *a4 = 72;
    }
    else if ( a5 == 70 )
    {
      *(_OWORD *)(a3 + 72) = 0LL;
      *(_QWORD *)(a3 + 88) = 0LL;
      if ( (*(_DWORD *)(v23 + 40) & 1) != 0 )
        *(_DWORD *)(a3 + 72) |= 0x10u;
      *a4 = 96;
    }
    else
    {
      *a4 = 104;
    }
    goto LABEL_85;
  }
  if ( !NtfsFindInFileRecord(a1, 0LL, v12, (unsigned __int64)v36, 0xC0u, 0LL, 0, 0LL, 0, (__int64 *)a6) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217403, v26, a6, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, *(__int64 *)v36, (_LIST_ENTRY *)0x2190003513BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3513Bu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)a6, 0LL, 217403LL);
  }
  v27 = *(_QWORD *)v36;
  *(_QWORD *)v38 = *(_QWORD *)v36;
  if ( !*(_BYTE *)(*(_QWORD *)v36 + 8LL) )
  {
    if ( *(_DWORD *)(*(_QWORD *)v36 + 16LL) > 0x4000u )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217428, v26, a6, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v27, (_LIST_ENTRY *)0x21A00035154LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35154u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)a6, 0LL, 217428LL);
    }
    *(_DWORD *)(a3 + 60) = *(_DWORD *)(*(unsigned __int16 *)(*(_QWORD *)v36 + 20LL) + *(_QWORD *)v36);
    v23 = v41;
    goto LABEL_27;
  }
  ++*(_QWORD *)(v43 + v10 + 592);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000020, 0x35166u);
  AccessStatus = -1073741792;
  v9 = v37;
LABEL_85:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v9 )
  {
    v31 = _InterlockedExchangeAdd(v9, 0xFFFFFFFF);
    v32 = v31 <= 1;
    v33 = v31 - 1;
    if ( v32 )
    {
      if ( v33 )
        __fastfail(0xEu);
      ExFreePoolWithTag((PVOID)v9, 0);
    }
  }
  return (unsigned int)AccessStatus;
}
