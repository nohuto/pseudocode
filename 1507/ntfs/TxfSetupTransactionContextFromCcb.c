/*
 * XREFs of TxfSetupTransactionContextFromCcb @ 0x1C00D1F10
 * Callers:
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsDetermineTransactionType @ 0x1C003B734 (NtfsDetermineTransactionType.c)
 *     NtfsCommonSetInformation @ 0x1C009F590 (NtfsCommonSetInformation.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BC978 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00D1120 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsGetReparsePoint @ 0x1C00E48F0 (NtfsGetReparsePoint.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00F58BC (NtfsCommonSetSecurityInfo.c)
 *     NtfsQueryViewIndex @ 0x1C011B738 (NtfsQueryViewIndex.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C01BA054 (TxfFsctlGetTransactedVersion.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfReadOnlyFileObjectCheckTransInactive @ 0x1C0048F10 (TxfReadOnlyFileObjectCheckTransInactive.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfSavepointProcessing @ 0x1C01B4B90 (TxfSavepointProcessing.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01CC9B8 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfReferenceTransaction @ 0x1C01D4C58 (TxfReferenceTransaction.c)
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C01D4EC4 (TxfReferenceTxfVscbForDefaultReader.c)
 */

__int64 __fastcall TxfSetupTransactionContextFromCcb(LARGE_INTEGER *a1, __int64 a2, int a3, char a4, __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // r13
  unsigned int v12; // eax
  __int64 v13; // rax
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r10
  int v18; // r9d
  bool v19; // zf
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // eax
  unsigned int v24; // [rsp+88h] [rbp+10h]
  unsigned int v25; // [rsp+88h] [rbp+10h]

  v9 = *(_QWORD *)(a2 + 32);
  v10 = *(_QWORD *)(a2 + 24);
  v11 = *(_QWORD *)(v9 + 80);
  if ( (*(_DWORD *)(v9 + 8) & 2) != 0 || a1 && (a1[49].HighPart & 0x80008) != 0 )
    return 0LL;
  v12 = *(_DWORD *)(v9 + 4) & 0x80000000;
  if ( *(int *)(v9 + 4) >= 0 && (!v11 || !*(_QWORD *)(v11 + 56)) || *(_DWORD *)(v10 + 240) == 160 && v12 )
  {
    if ( a3 && !v12 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 3212489);
      return 3221225506LL;
    }
    v13 = *(_QWORD *)(v10 + 512);
    if ( v13 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 64) + 136LL), 1u);
      TxfReferenceTxfVscbForDefaultReader(*(_QWORD *)(v10 + 512), a2, v9);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL));
    }
    return 0LL;
  }
  if ( !v11 || !*(_QWORD *)(v11 + 56) || !*(_QWORD *)(*(_QWORD *)(v10 + 168) + 280LL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 3212556);
      return 3221225506LL;
    }
    return 3221225506LL;
  }
  v15 = TxfReferenceTransaction(a1, 0, a4, 0, 0, (__int64)&a5);
  v16 = v15;
  v24 = v15;
  if ( v15 && !a1 )
  {
    if ( a5 )
    {
      LOBYTE(v16) = 1;
      TxfDereferenceTransaction(&a5, v16);
      LODWORD(v16) = v24;
    }
    return (unsigned int)v16;
  }
  v17 = a5;
  if ( a5 && *(_QWORD *)(a5 + 304) != *(_QWORD *)(*(_QWORD *)(v9 + 80) + 64LL) && (*(_DWORD *)(v11 + 4) & 0x20) != 0 )
  {
    LOBYTE(v16) = 1;
    TxfDereferenceTransaction(&a5, v16);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103328, 3212617);
    return 3222863968LL;
  }
  if ( v15 == 29 )
  {
    TxfPostTransactionRelatedWorkItem((_DWORD)a1, 256, a5, 0, 1);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741608, 3212644);
    ExRaiseStatus(-1073741608);
  }
  if ( v15 == 30 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a5 + 24) + 80LL), 1u);
    if ( !a4 || (*(_DWORD *)(a5 + 436) & 1) == 0 )
    {
      LOBYTE(v18) = 1;
      TxfPostTransactionRelatedWorkItem((_DWORD)a1, 1024, a5, v18, 1);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741608, 3212678);
      ExRaiseStatus(-1073741608);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a5 + 24) + 80LL));
    v16 = v24;
    v17 = a5;
  }
  if ( a4 )
  {
    v19 = (_DWORD)v16 == 0;
    if ( (int)v16 < 0 )
      goto LABEL_59;
    if ( (*(_DWORD *)(v17 + 16) & 2) != 0 )
    {
      LOBYTE(v16) = 1;
      TxfDereferenceTransaction(&a5, v16);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103421, 3212708);
      goto LABEL_49;
    }
  }
  v19 = (_DWORD)v16 == 0;
  if ( (int)v16 >= 0 )
  {
    if ( (*(_DWORD *)(v11 + 4) & 0x20) != 0 && !*(_QWORD *)(v17 + 240) )
    {
      if ( TxfReadOnlyFileObjectCheckTransInactive(v17) && !a4 )
      {
        LOBYTE(v20) = 1;
        TxfDereferenceTransaction(&a5, v20);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, -1072103421, 3212728);
          LODWORD(v16) = -1072103421;
          goto LABEL_67;
        }
LABEL_49:
        LODWORD(v16) = -1072103421;
LABEL_67:
        if ( (a1[49].HighPart & 0x100) == 0 || (_DWORD)v16 == -1072037844 )
        {
          if ( (_DWORD)v16 != -1072103419 && (unsigned int)(v16 + 1072103422) > 1 && (_DWORD)v16 != -1072103327 )
            return (unsigned int)v16;
        }
        else
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1072103421, 3212749);
          LODWORD(v16) = -1072103421;
        }
        _InterlockedOr((volatile signed __int32 *)(v11 + 4), 0x80u);
        return (unsigned int)v16;
      }
      v17 = a5;
      v16 = v24;
    }
    v19 = (_DWORD)v16 == 0;
  }
LABEL_59:
  if ( !v19 )
    goto LABEL_67;
  if ( a3
    && (*(_WORD *)(v9 + 104) & 0x116) == 0
    && !*(_BYTE *)(a2 + 75)
    && !*(_BYTE *)(a2 + 76)
    && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 168) + 296LL) + 24LL) != v17 )
  {
    LOBYTE(v16) = 1;
    TxfDereferenceTransaction(&a5, v16);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 3212804);
      return 3221225506LL;
    }
    return 3221225506LL;
  }
  v21 = *(_QWORD *)(v9 + 80);
  v22 = *(_QWORD *)(v21 + 8);
  if ( !*(_WORD *)(v22 + 304) || (*(_DWORD *)(v22 + 8) & 0x2000) == 0 || !*(_DWORD *)(v21 + 36) )
  {
    if ( a1 )
      a1[45].QuadPart = v17;
    v23 = TxfSavepointProcessing(
            (_DWORD)a1,
            v17,
            *(_QWORD *)(v10 + 168),
            v10,
            *(_QWORD *)(v9 + 72),
            a2,
            0,
            *(_DWORD *)(*(_QWORD *)(v9 + 80) + 36LL) == 0,
            a3);
    v16 = v23;
    v25 = v23;
    if ( a1 )
      a1[45].QuadPart = 0LL;
    if ( v23 )
    {
      LOBYTE(v16) = 1;
      TxfDereferenceTransaction(&a5, v16);
      return v25;
    }
    a1[45].QuadPart = a5;
    return (unsigned int)v16;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1072103389, 3212817);
  LOBYTE(v16) = 1;
  TxfDereferenceTransaction(&a5, v16);
  return 3222863907LL;
}
