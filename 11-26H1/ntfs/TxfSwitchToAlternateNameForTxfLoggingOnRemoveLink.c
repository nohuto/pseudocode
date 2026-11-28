/*
 * XREFs of TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x140170AF8
 * Callers:
 *     TxfRemoveLink @ 0x140170598 (TxfRemoveLink.c)
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x14005A640 (memset.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     TxfCompareNameForTxfLogging @ 0x1400FB778 (TxfCompareNameForTxfLogging.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140130510 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x14018D3D8 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x14018D808 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     TxfSearchNoRenameList @ 0x140247560 (TxfSearchNoRenameList.c)
 */

void __fastcall TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const void **a5,
        __int64 a6)
{
  __int16 v8; // bx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rcx
  __int64 v14; // r12
  __int64 v15; // r13
  const void *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r15
  __int64 Fcb; // rsi
  int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // rcx
  size_t v24; // [rsp+38h] [rbp-F0h]
  char i; // [rsp+53h] [rbp-D5h]
  __int16 *Scb; // [rsp+58h] [rbp-D0h]
  int v27; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-C0h]
  __int64 v29; // [rsp+70h] [rbp-B8h]
  __int128 v30; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+88h] [rbp-A0h]
  _QWORD v32[19]; // [rsp+90h] [rbp-98h] BYREF

  v29 = 0LL;
  v30 = 0LL;
  v8 = *(_WORD *)(a3 + 190);
  v28 = *(_QWORD *)(a3 + 96);
  v31 = v28;
  memset(v32, 0, 0x58uLL);
  if ( v8 == 1 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL), 1u);
    v10 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a3 + 328), 1, 0, 0);
    *(_QWORD *)(v10 + 32) = *(_QWORD *)(*(_QWORD *)(a3 + 328) + 152LL);
    *(_QWORD *)(*(_QWORD *)(a3 + 328) + 152LL) = 0LL;
    *(_DWORD *)(v10 + 16) |= 0x10000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL));
    goto LABEL_44;
  }
  LOBYTE(v9) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
  if ( (_BYTE)v9 == 2 || TxfCompareNameForTxfLogging(v9, *(const void ***)(*(_QWORD *)(a3 + 328) + 152LL), a4, a5) )
  {
    v12 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v32);
    for ( i = v12; ; i = v12 )
    {
      if ( !v12 )
        goto LABEL_41;
      v14 = v32[0];
      v15 = *(unsigned __int16 *)(v32[0] + 20LL);
      v16 = (const void *)(v15 + v32[0] + 66LL);
      *((_QWORD *)&v30 + 1) = v16;
      WORD1(v30) = 2 * *(unsigned __int8 *)(v32[0] + v15 + 64);
      LOWORD(v30) = WORD1(v30);
      v17 = a6;
      LOBYTE(v13) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
      if ( (_BYTE)v13 == 2 && (*(_BYTE *)(v32[0] + v15 + 65) & 3) == 1 )
      {
        if ( !TxfCompareNameForTxfLogging(
                v13,
                *(const void ***)(*(_QWORD *)(a3 + 328) + 152LL),
                a4,
                (const void **)&v30) )
          break;
        v17 = a6;
      }
      if ( (*(_BYTE *)(v14 + v15 + 65) & 3) != 2 )
      {
        v18 = *(_QWORD *)(v17 + 192);
        if ( *(_DWORD *)(v14 + v15) != *(_DWORD *)v18
          || *(_BYTE *)(v14 + v15 + 64) != *(_BYTE *)(v18 + 64)
          || memcmp(v16, (const void *)(v18 + 66), 2LL * *(unsigned __int8 *)(v14 + v15 + 64)) )
        {
          v27 = 0;
          v19 = v28;
          Fcb = NtfsCreateFcb(a1, v28, 0, *(_QWORD *)(v14 + v15), 34, (__int64)&v27);
          v29 = Fcb;
          if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v19 + 2160)) )
            {
              *(_DWORD *)(a1 + 12) |= 0x100u;
              ExAcquirePushLockSharedEx(v19 + 656, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
              ExReleasePushLockEx(v19 + 656, 0LL);
              NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 2634310LL);
            }
            NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 1);
          }
          ExAcquirePushLockSharedEx(v19 + 656, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
          ExReleasePushLockEx(v19 + 656, 0LL);
          if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
            NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
          v21 = *(_DWORD *)(Fcb + 8);
          if ( v21 == 5
            || *(_DWORD *)(*(_QWORD *)(Fcb + 320) + 88LL) == v21
            || (v22 = *(_QWORD *)(Fcb + 328)) != 0
            && (*(_QWORD *)(v22 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2)) )
          {
            Scb = NtfsCreateScb(a1, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
            if ( !Scb[328] )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v19 + 2160)) )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 2634372LL);
              }
              NtfsBuildNormalizedNameWithTxfIsolation(a1, Fcb, (__int64)Scb, 0, 0LL, 0LL, (_OWORD *)Scb + 41);
            }
            NtfsCreateLcb(a1, (_DWORD)Scb, a3, (unsigned int)&v30, *(_BYTE *)(v14 + v15 + 65), 0LL);
            NtfsCleanupAttributeContext(v23, v32);
            memset(v32, 0, 0x58uLL);
            NtfsReleaseFcbEx(a1, Fcb, 0);
            if ( !i )
            {
LABEL_41:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2832BAu);
              ExRaiseStatus(-1073741566);
            }
            TxfAllocateAndStoreNameForTxfLogging(a1, (_DWORD)Scb, a3, (unsigned int)&v30, 1);
            break;
          }
          NtfsReleaseFcbEx(a1, Fcb, 0);
        }
      }
      if ( v32[5] )
      {
        LODWORD(v24) = 0;
        v12 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v24, (__int64)v32);
      }
      else
      {
        v12 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v32);
      }
    }
  }
LABEL_44:
  NtfsCleanupAttributeContext(v11, v32);
}
