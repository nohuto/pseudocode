/*
 * XREFs of NtfsRestartIndexEnumeration @ 0x1C00F6180
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00C8680 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetQueryFileName @ 0x1C000D520 (NtfsGetQueryFileName.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     FindFirstIndexEntry @ 0x1C00C3F80 (FindFirstIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00C6030 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00C89E0 (FindNextIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DE5B0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00F435C (NtfsReinitializeIndexContext.c)
 *     NtfsFileNameIsInExpression @ 0x1C00FDF3C (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C0103A50 (NtfsFileNameIsEqual.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0169698 (NtfsAttachCorruption_Connect.c)
 *     TxfFilterDirectoryQuery @ 0x1C01C09BC (TxfFilterDirectoryQuery.c)
 */

__int64 __fastcall NtfsRestartIndexEnumeration(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9)
{
  char v13; // di
  __int64 v14; // rdx
  PSLIST_ENTRY v15; // rdi
  unsigned __int8 v16; // r14
  __int64 v17; // r12
  char v18; // cl
  __int64 v19; // rax
  unsigned __int16 *v20; // r14
  bool v21; // zf
  char v22; // di
  int v23; // r12d
  __int64 v24; // rax
  __int64 v25; // rdi
  char v26; // dl
  unsigned __int8 v27; // r9
  char v28; // r15
  void *v29; // rcx
  unsigned __int16 *v30; // rcx
  unsigned __int8 v31; // di
  unsigned __int8 NextIndexEntry; // al
  unsigned __int8 v33; // cl
  __int64 v34; // r8
  __int64 v35; // rax
  int v36; // eax
  char v37; // dl
  __int64 QueryFileName; // rax
  __int64 v39; // r8
  unsigned __int8 (__fastcall *v40)(PWCH, __int64, __int64, _QWORD); // r10
  char IsEqual; // al
  __int64 v42; // r15
  __int64 v43; // rax
  char v44; // al
  int v45; // r9d
  char v46; // cl
  int v47; // eax
  ULONG NextFlag; // edx
  char v49; // r8
  char v50; // r9
  __int64 v52; // rax
  __int64 v53; // [rsp+28h] [rbp-260h]
  char v54; // [rsp+30h] [rbp-258h]
  int v55; // [rsp+50h] [rbp-238h]
  char v56[14]; // [rsp+62h] [rbp-226h] BYREF
  __int64 v57; // [rsp+70h] [rbp-218h] BYREF
  __int64 v58; // [rsp+78h] [rbp-210h] BYREF
  PWCH UpcaseTable; // [rsp+80h] [rbp-208h]
  __int64 OtherFileName; // [rsp+88h] [rbp-200h]
  __int64 v61; // [rsp+90h] [rbp-1F8h]
  __int64 v62; // [rsp+98h] [rbp-1F0h]
  _QWORD *v63; // [rsp+A0h] [rbp-1E8h]
  __int64 v64; // [rsp+A8h] [rbp-1E0h] BYREF
  _QWORD *v65; // [rsp+B0h] [rbp-1D8h]
  __int64 v66; // [rsp+B8h] [rbp-1D0h]
  __int64 v67; // [rsp+C0h] [rbp-1C8h]
  __int64 v68[46]; // [rsp+D0h] [rbp-1B8h] BYREF

  v63 = a1;
  v62 = a2;
  v66 = a3;
  v65 = a7;
  OtherFileName = a8;
  v61 = a9;
  UpcaseTable = *(PWCH *)(a1[8] + 792LL);
  *(_WORD *)&v56[1] = 0;
  v13 = 0;
  v56[4] = 0;
  v14 = *(_QWORD *)(a2 + 136);
  if ( v14 )
  {
    NtfsReinitializeIndexContext(a1, v14);
    v16 = a5;
  }
  else
  {
    ++unk_1C0075B14;
    v15 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
    if ( !v15 )
    {
      ++unk_1C0075B18;
      v15 = (PSLIST_ENTRY)unk_1C0075B30(unk_1C0075B24, unk_1C0075B2C, unk_1C0075B28);
    }
    *(_QWORD *)(a2 + 136) = v15;
    memset(v15, 0, 0x170uLL);
    memset(v15, 0, 0x58uLL);
    v15[6].Next = v15 + 7;
    *((_WORD *)&v15[20].Next + 4) = 3;
    v13 = 1;
    v56[4] = 1;
    v16 = a5;
    if ( a5 )
      *(_DWORD *)(a2 + 4) |= 1u;
  }
  v17 = *(_QWORD *)(a2 + 136);
  v67 = v17;
  FindFirstIndexEntry(a1, a3, a4, v17);
  if ( (*(_DWORD *)(a3 + 496) & 4) != 0 )
  {
    v18 = 1;
    v56[0] = 1;
  }
  else
  {
    v18 = ((unsigned __int8 (__fastcall *)(__int64))NtfsContainsWildcards[*(_QWORD *)(a3 + 664)])(a4) != 0;
    v56[0] = v18;
    if ( v16 )
    {
      ((void (__fastcall *)(PWCH, _QWORD, __int64))NtfsUpcaseValue[*(_QWORD *)(a3 + 664)])(
        UpcaseTable,
        *(unsigned int *)(a1[8] + 788LL),
        a4);
      v18 = v56[0];
    }
  }
  v19 = *(_QWORD *)(a2 + 80);
  v20 = 0LL;
  if ( v19 )
  {
    *(_QWORD *)(v19 + 16) = 0LL;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
  }
  v21 = v13 == 0;
  v22 = a6;
  if ( v21 && a6 )
  {
    NextIndexEntry = FindNextIndexEntry((__int64)a1, a3, a4, v18, a5, v17, 0, 0LL);
    v33 = NextIndexEntry;
    *(_DWORD *)&v56[6] = NextIndexEntry;
    v34 = 0LL;
    v57 = 0LL;
    if ( NextIndexEntry )
    {
      v34 = *(_QWORD *)(*(_QWORD *)(v17 + 304) + 24LL);
      v57 = v34;
      v33 = v56[6];
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      if ( !(unsigned __int8)TxfFilterDirectoryQuery(
                               (int)a1,
                               a1[45],
                               *(_QWORD *)(a3 + 512),
                               a2,
                               a4,
                               v56[0],
                               a5,
                               0,
                               (__int64)&v57,
                               (__int64)&v58,
                               v61)
        || (_DWORD)v58 )
      {
        v36 = 0;
        v22 = 1;
      }
      else
      {
        v22 = 1;
        v36 = 1;
      }
      *(_DWORD *)&v56[6] = v36;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v33 = v56[6];
      v34 = v57;
    }
    else
    {
      v22 = 1;
    }
    if ( !v33 )
      goto LABEL_76;
    if ( a4 == *(_QWORD *)(a2 + 168) + 16LL
      || *(_QWORD *)(a3 + 664) != 1LL
      || (v37 = *(_BYTE *)(v34 + 81), (unsigned __int8)((v37 & 3) - 1) > 1u) )
    {
LABEL_39:
      if ( v33 )
        goto LABEL_14;
      goto LABEL_76;
    }
    if ( (v37 & 2) == 0 )
    {
      QueryFileName = NtfsGetQueryFileName(a2);
      if ( v40(UpcaseTable, QueryFileName, v39, a5) )
      {
LABEL_75:
        v33 = v56[6];
        goto LABEL_39;
      }
      v34 = v57;
    }
    v64 = *(_QWORD *)v34;
    memset(v68, 0, sizeof(v68));
    memset(v68, 0, 0x58uLL);
    v68[12] = (__int64)&v68[14];
    LOWORD(v68[41]) = 3;
    v56[1] = 1;
    OtherFileName = (__int64)NtfsRetrieveOtherFileName(
                               (__int64)a1,
                               (_QWORD *)a2,
                               a3,
                               v57,
                               (__int64)v68,
                               OtherFileName,
                               v56);
    *(_DWORD *)&v56[6] = OtherFileName != 0;
    if ( !OtherFileName )
    {
      if ( v56[0] )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741608, 1313136);
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1313136LL);
      }
LABEL_76:
      v22 = 0;
      goto LABEL_14;
    }
    if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
    {
      NtfsGetQueryFileName(a2);
      IsEqual = NtfsFileNameIsInExpression(UpcaseTable);
    }
    else
    {
      NtfsGetQueryFileName(a2);
      IsEqual = NtfsFileNameIsEqual(UpcaseTable);
    }
    if ( IsEqual )
    {
      NtfsReinitializeIndexContext(a1, v17);
      v42 = OtherFileName;
      FindFirstIndexEntry(a1, a3, OtherFileName, v17);
      v43 = *(_QWORD *)(a2 + 80);
      if ( v43 )
      {
        *(_QWORD *)(v43 + 16) = 0LL;
        *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
        *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
      }
      v44 = FindNextIndexEntry((__int64)a1, a3, v42, 0, 0, v17, 0, 0LL);
      v46 = v44;
      if ( *(_QWORD *)(a2 + 80) )
      {
        v57 = 0LL;
        if ( v44 )
          v57 = *(_QWORD *)(*(_QWORD *)(v17 + 304) + 24LL);
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
        *(_DWORD *)&v56[6] = TxfFilterDirectoryQuery(
                               (int)a1,
                               a1[45],
                               *(_QWORD *)(a3 + 512),
                               a2,
                               v42,
                               0,
                               0,
                               0,
                               (__int64)&v57,
                               (__int64)&v58,
                               v61);
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
        v46 = v56[6];
      }
      if ( !v46 )
      {
        NtfsAttachCorruption_Connect(
          (int)a1,
          *(_DWORD *)(a3 + 168) + 8,
          1313242,
          v45,
          *(_QWORD *)(a3 + 168) + 8LL,
          v53,
          *(_DWORD *)(a3 + 240),
          *(_WORD *)(a3 + 248) >> 1,
          *(void **)(a3 + 256),
          *(_QWORD *)(a3 + 168) + 8LL,
          v55,
          (__int64)&v64);
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x114001409DALL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1313242);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1313242LL);
      }
      goto LABEL_14;
    }
    goto LABEL_75;
  }
  if ( v18 )
    *(_DWORD *)(a2 + 4) |= 4u;
LABEL_14:
  v23 = 0;
  LODWORD(v58) = 0;
  while ( 1 )
  {
    v56[3] = 0;
    if ( v22 )
    {
      v35 = *(_QWORD *)(a2 + 80);
      if ( v35 )
      {
        v22 = *(_BYTE *)(v35 + 48);
        v56[3] = *(_BYTE *)(v35 + 49);
      }
    }
    v24 = NtfsGetQueryFileName(a2);
    v54 = v22;
    v25 = v67;
    v28 = FindNextIndexEntry((__int64)a1, a3, v24, v26, v27, v67, v54, 0LL);
    v57 = 0LL;
    if ( v28 )
    {
      v20 = *(unsigned __int16 **)(*(_QWORD *)(v25 + 304) + 24LL);
      v57 = (__int64)v20;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v47 = NtfsGetQueryFileName(a2);
      v28 = TxfFilterDirectoryQuery(
              (int)a1,
              a1[45],
              *(_QWORD *)(a3 + 512),
              a2,
              v47,
              v50,
              v49,
              NextFlag,
              (__int64)&v57,
              (__int64)&v58,
              v61);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v20 = (unsigned __int16 *)v57;
      v23 = v58;
    }
    v22 = 1;
    if ( !v23 )
      break;
    v20 = 0LL;
  }
  if ( v28 )
  {
    if ( *(_DWORD *)(a2 + 160) < (unsigned int)v20[4] )
    {
      v29 = *(void **)(a2 + 168);
      if ( v29 )
      {
        ExFreePoolWithTag(v29, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v20[4] + 16, 0x4946744Eu);
      *(_DWORD *)(a2 + 160) = v20[4] + 16;
    }
    v30 = *(unsigned __int16 **)(a2 + 168);
    if ( v20 != v30 )
    {
      memmove(v30, v20, v20[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
    }
    *v65 = *(_QWORD *)(a2 + 168);
    v31 = 1;
  }
  else
  {
    v31 = 0;
  }
  v56[2] = v31;
  if ( v56[1] )
    NtfsCleanupIndexContext((__int64)a1, (__int64)v68);
  if ( !v31 )
  {
    v52 = *(_QWORD *)(a2 + 168);
    if ( v52 )
      *(_WORD *)(v52 + 8) = 0;
  }
  return v31;
}
