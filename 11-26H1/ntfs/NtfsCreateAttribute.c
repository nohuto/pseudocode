/*
 * XREFs of NtfsCreateAttribute @ 0x140162950
 * Callers:
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsOpenNewAttr @ 0x140163120 (NtfsOpenNewAttr.c)
 *     NtfsReplaceAttribute @ 0x140264438 (NtfsReplaceAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAllocateAttribute @ 0x140163A74 (NtfsAllocateAttribute.c)
 *     NtfsAddSparseAllocation @ 0x140163FAC (NtfsAddSparseAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     NtfsIsSparseStreamRemaining @ 0x1402279A0 (NtfsIsSparseStreamRemaining.c)
 */

void __fastcall NtfsCreateAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char *a6,
        char *a7,
        char a8,
        __int16 a9,
        __int16 *a10)
{
  __int16 v14; // bx
  char *v15; // r14
  __int16 *v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rax
  char v20; // r13
  __int64 v21; // r9
  __int64 v22; // rcx
  __int16 v23; // bx
  __int64 v24; // rbx
  int v25; // r9d
  __int64 v26; // r8
  LARGE_INTEGER *v27; // r13
  __int64 v28; // rdx
  __int64 v29; // rax
  unsigned int v30; // r8d
  __int16 v31; // ax
  __int16 v32; // cx
  _DWORD *v33; // rax
  int v34; // edx
  __int64 v35; // rax
  __int64 v36; // rax
  size_t Size; // [rsp+28h] [rbp-F0h]
  __int64 v38; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+80h] [rbp-98h]
  _QWORD v40[12]; // [rsp+90h] [rbp-88h] BYREF
  char v41; // [rsp+120h] [rbp+8h] BYREF

  v39 = 0LL;
  v38 = *(_QWORD *)(a1 + 208);
  v41 = 1;
  v14 = 0;
  v15 = &v41;
  if ( a7 )
    v15 = a7;
  memset(v40, 0, 0x58uLL);
  if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
  {
    v20 = 1;
    v16 = a10;
    goto LABEL_18;
  }
  if ( a2 && (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
  {
    v16 = a10;
    goto LABEL_15;
  }
  v16 = a10;
  if ( a10 )
  {
    v14 = *a10;
    goto LABEL_14;
  }
  if ( (_BYTE)a9 )
  {
    v14 = (unsigned __int8)a9;
    goto LABEL_15;
  }
  if ( !*(_BYTE *)(a1 + 32) )
  {
    v17 = *(_QWORD *)(v38 + 224);
    if ( v17 )
    {
      if ( (*(_BYTE *)(v17 + 2) & 0x40) != 0 && (*(_DWORD *)(v17 + 56) & 0x800) != 0 )
      {
        if ( (*(_WORD *)(*(_QWORD *)(v38 + 176) + 24LL) & 0x800) == 0 )
          goto LABEL_15;
        if ( a5 )
        {
          if ( a5 != *(_QWORD *)(*(_QWORD *)(a3 + 96) + 240LL) )
          {
            v36 = *(_QWORD *)(a5 + 24);
            v14 = (unsigned __int8)*(_WORD *)(v36 + 460);
            if ( (unsigned __int8)*(_WORD *)(v36 + 460) )
              goto LABEL_15;
          }
        }
        goto LABEL_72;
      }
    }
  }
  v18 = *(_QWORD *)(a3 + 96);
  if ( a5 == *(_QWORD *)(v18 + 240) )
  {
    v19 = *(_QWORD *)(v18 + 32);
    goto LABEL_13;
  }
  if ( a5 )
  {
    v19 = *(_QWORD *)(a5 + 24);
LABEL_13:
    v14 = *(_WORD *)(v19 + 460);
LABEL_14:
    v14 = (unsigned __int8)v14;
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(a3 + 176) & 0x800) != 0 )
LABEL_72:
    v14 = 1;
LABEL_15:
  if ( a9 < 0 )
    v14 |= 0x8000u;
  v20 = a8;
LABEL_18:
  if ( v16 )
  {
    v31 = *v16;
    v32 = v14 | *v16 & 0x4000;
    v14 = v32;
    v21 = (__int64)a6;
    a7 = a6;
    if ( a6 )
    {
      v14 = v32 | v31 & 0x8000;
    }
    else if ( v31 < 0 )
    {
      if ( !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, a3) )
      {
        v33 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a3, 1LL);
        v34 = ~(unsigned __int16)v33[11] & 0x200;
        v33[11] |= v34;
        v33[10] |= v34 & *(_DWORD *)(a3 + 176);
        v33[1] |= 0x10u;
        *(_DWORD *)(a3 + 176) &= ~0x200u;
        *(_DWORD *)(a3 + 184) |= 4u;
        *(_DWORD *)(a3 + 4) |= 0x10u;
        *(_QWORD *)(a1 + 16) |= 4uLL;
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 0x8000, 0, 0LL, 0LL, 0LL);
      }
      v21 = (__int64)a7;
    }
  }
  else
  {
    v21 = (__int64)a6;
    a7 = a6;
  }
  if ( (v14 & 0x80FF) != 0 )
  {
    v29 = *(_QWORD *)(a4 + 192);
    v30 = *(_DWORD *)(v29 + 4808);
    if ( v30 >= 16 << *(_DWORD *)(v29 + 488) )
      v30 = 16 << *(_DWORD *)(v29 + 488);
    v21 = -v30 & (unsigned __int64)((int)(v30 - 1) + v21);
    a7 = (char *)v21;
    a6 = (char *)v21;
  }
  if ( v20 || v21 )
  {
    v35 = v21;
    if ( v14 < 0 )
      v35 = 0LL;
    if ( !(unsigned __int8)NtfsAllocateAttribute(a1, v14, 0, *v15, v35, 0LL) )
      *(_DWORD *)(a1 + 4) |= 1u;
    v23 = v14 & 0x8000;
    v22 = v39;
    if ( (*(_DWORD *)(a4 + 200) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a4 + 200), 1u);
  }
  else
  {
    if ( (*(_DWORD *)(a4 + 512) & 0x80u) != 0 )
    {
      v38 = *(int *)(*(_QWORD *)(a3 + 96) + 360LL);
      if ( *(_QWORD *)(a3 + 120) )
      {
        if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
          NtfsUpdateFileQuota(a1, a3, &v38, (unsigned __int8)*v15);
      }
    }
    LODWORD(Size) = 0;
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      *(_DWORD *)(a4 + 256),
      (const UNICODE_STRING *)(a4 + 264),
      0LL,
      Size,
      v14,
      0LL,
      *v15,
      (char *)v40);
    v22 = v40[0];
    v23 = v14 & 0x8000;
  }
  if ( (*(_DWORD *)(a4 + 200) & 0x20) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFDF);
  NtfsUpdateScbFromAttribute(a1, a4, v22);
  if ( v23 )
  {
    v24 = (__int64)a7;
    if ( a7 )
    {
      if ( !*v15 )
      {
        if ( v40[2] )
        {
          CcUnpinData((PVOID)v40[2]);
          v40[2] = 0LL;
        }
        if ( v40[5] )
        {
          CcUnpinData((PVOID)v40[5]);
          v40[5] = 0LL;
        }
        if ( v40[9] )
        {
          CcUnpinData((PVOID)v40[9]);
          v40[9] = 0LL;
        }
        memset(v40, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a4 + 184),
                (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
                *(_DWORD *)(a4 + 256),
                (PCUNICODE_STRING)(a4 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)v40)
          && (*(_DWORD *)(a4 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            673228,
            v25,
            (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
            *(_QWORD *)(a4 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A45CCLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA45CCu);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL),
            *(_QWORD *)(a4 + 184),
            673228LL);
        }
        if ( v40[6] )
          v26 = *(unsigned int *)(v40[4] + 16LL);
        else
          v26 = *(unsigned int *)(a3 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
          v26 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
          *(unsigned int *)(*(_QWORD *)(a3 + 96) + 360LL),
          &v40[2]);
        v27 = (LARGE_INTEGER *)v40[1];
        if ( v40[6] )
          v28 = *(unsigned int *)(v40[4] + 16LL);
        else
          v28 = *(unsigned int *)(a3 + 8);
        v27[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
                   (void *)v40[2],
                   2,
                   (__int64 *)v40[1],
                   *(_DWORD *)(v40[1] + 24LL),
                   0,
                   0LL,
                   0,
                   v28 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
                   0,
                   0,
                   *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL));
        *v15 = 1;
      }
      NtfsAddSparseAllocation(a1, v24);
    }
  }
  if ( v40[2] )
  {
    CcUnpinData((PVOID)v40[2]);
    v40[2] = 0LL;
  }
  if ( v40[5] )
  {
    CcUnpinData((PVOID)v40[5]);
    v40[5] = 0LL;
  }
  if ( v40[9] )
    CcUnpinData((PVOID)v40[9]);
}
