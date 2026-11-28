/*
 * XREFs of NtfsQueryCompressedFileSize @ 0x140227AE0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfCheckForDefaultReader @ 0x1401217E0 (TxfCheckForDefaultReader.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1401325F0 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryCompressedFileSize(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  char v8; // r12
  bool v9; // r13
  __int64 v10; // r14
  __int64 v11; // rsi
  __int64 v12; // rcx
  LARGE_INTEGER v13; // rax
  LARGE_INTEGER v14; // rcx
  __int16 v15; // ax
  char v16; // cl
  char v17; // cl
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v23; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v24[19]; // [rsp+60h] [rbp-98h] BYREF

  v8 = 0;
  v9 = 0;
  v10 = a4;
  v11 = 0LL;
  v23 = 0LL;
  if ( *a6 < 0x10u )
  {
    *a6 = 0;
    NtfsRaiseStatusInternal(a1, 2147483653LL, 0LL, 0LL, 989769LL);
  }
  *(_OWORD *)a5 = 0LL;
  *a6 -= 16;
  v12 = *(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL);
  if ( v12 )
  {
    v8 = 1;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    if ( a3 )
    {
      v19 = *(_QWORD *)(a3 + 80);
      if ( v19 && *(_DWORD *)(v19 + 36) )
      {
        v11 = *(_QWORD *)(v19 + 8);
        v23 = v11;
      }
    }
    else
    {
      TxfCheckForDefaultReader(a2, a4, &v23);
      v11 = v23;
      v9 = v23 != 0;
    }
    if ( !v11 )
      goto LABEL_4;
    if ( *(_QWORD *)(v11 + 112) )
      v10 = *(_QWORD *)(v11 + 112);
  }
  if ( !v11 )
  {
LABEL_4:
    if ( *(_WORD *)a4 == 1795 || *(_WORD *)a4 == 1796 )
    {
      *(LARGE_INTEGER *)a5 = NtfsLarge0;
      v13 = NtfsLarge0;
    }
    else
    {
      v13 = *(LARGE_INTEGER *)(a4 + 472);
      *(LARGE_INTEGER *)a5 = v13;
    }
    v14 = *(LARGE_INTEGER *)(a4 + 32);
    if ( v13.QuadPart > v14.QuadPart )
      *(LARGE_INTEGER *)a5 = v14;
    goto LABEL_9;
  }
  if ( *(_WORD *)v10 == 1795 || *(_WORD *)v10 == 1796 )
  {
    *(LARGE_INTEGER *)a5 = NtfsLarge0;
  }
  else
  {
    v20 = **(_QWORD **)(v11 + 264);
    *(_QWORD *)a5 = v20;
    v21 = *(_QWORD *)(*(_QWORD *)(v11 + 264) + 8LL);
    if ( v20 > v21 )
      *(_QWORD *)a5 = v21;
  }
LABEL_9:
  *(_WORD *)(a5 + 8) = 0;
  if ( *(_DWORD *)(a4 + 256) == 160 && !*(_DWORD *)(a4 + 736) )
  {
    memset(v24, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a4 + 184),
            (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
            144,
            (PCUNICODE_STRING)(a4 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v24) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a4 + 184) + 8LL,
        989914,
        0,
        (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL),
        *(_QWORD *)(a4 + 184),
        *(_DWORD *)(a4 + 256),
        *(_WORD *)(a4 + 264) >> 1,
        *(void **)(a4 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x7D000F1ADALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF1ADAu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL),
        *(_QWORD *)(a4 + 184),
        989914LL);
    }
    NtfsUpdateIndexScbFromAttribute(a1, a4, v24[0], 0);
    NtfsCleanupAttributeContext(v18, v24);
  }
  v15 = (unsigned __int8)*(_WORD *)(v10 + 460);
  *(_WORD *)(a5 + 8) = v15;
  if ( v15 )
  {
    *(_WORD *)(a5 + 8) = v15 + 1;
    v16 = *(_BYTE *)(*(_QWORD *)(v10 + 192) + 488LL);
    *(_BYTE *)(a5 + 12) = v16;
    if ( *(_DWORD *)(v10 + 256) == 160 )
      v17 = v16 + 4;
    else
      v17 = *(_BYTE *)(v10 + 462) + v16;
    *(_BYTE *)(a5 + 10) = v17;
    *(_BYTE *)(a5 + 11) = 12;
  }
  if ( v9 )
  {
    TxfDereferenceTxfVscb((volatile signed __int32 *)v11, 0, 1LL, v8);
    v8 = 0;
  }
  if ( v8 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 136LL));
  return 0LL;
}
