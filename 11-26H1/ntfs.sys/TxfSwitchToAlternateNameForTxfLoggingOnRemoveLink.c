/*
 * XREFs of TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 * Callers:
 *     TxfDoAddRemoveNameWork
 *     TxfRemoveLink
 * Callees:
 *     memcmp
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsCreateLcb
 *     NtfsCreateScb
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 *     TxfAllocateAndStoreNameForTxfLogging
 *     TxfCompareNameForTxfLogging
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfSearchNoRenameList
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
  _DWORD *v10; // rax
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rcx
  __int64 v14; // r12
  __int64 v15; // r13
  const void *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r15
  __int64 v20; // rsi
  int v21; // ecx
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // [rsp+20h] [rbp-108h]
  size_t v25; // [rsp+38h] [rbp-F0h]
  char i; // [rsp+53h] [rbp-D5h]
  __int16 *Scb; // [rsp+58h] [rbp-D0h]
  int v28; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-C0h]
  __int64 v30; // [rsp+70h] [rbp-B8h]
  __int128 v31; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+88h] [rbp-A0h]
  _QWORD v33[19]; // [rsp+90h] [rbp-98h] BYREF

  v30 = 0LL;
  v31 = 0LL;
  v8 = *(_WORD *)(a3 + 190);
  v29 = *(_QWORD *)(a3 + 96);
  v32 = v29;
  memset(v33, 0, 0x58uLL);
  if ( v8 == 1 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL), 1u);
    v10 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a3 + 328), 1, 0, 0);
    *((_QWORD *)v10 + 4) = *(_QWORD *)(*(_QWORD *)(a3 + 328) + 152LL);
    *(_QWORD *)(*(_QWORD *)(a3 + 328) + 152LL) = 0LL;
    v10[4] |= 0x10000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL));
    goto LABEL_44;
  }
  LOBYTE(v9) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
  if ( (_BYTE)v9 == 2 || TxfCompareNameForTxfLogging(v9, *(const void ***)(*(_QWORD *)(a3 + 328) + 152LL), a4, a5) )
  {
    v12 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v33);
    for ( i = v12; ; i = v12 )
    {
      if ( !v12 )
      {
        goto LABEL_41;
      }
      v14 = v33[0];
      v15 = *(unsigned __int16 *)(v33[0] + 20LL);
      v16 = (const void *)(v15 + v33[0] + 66LL);
      *((_QWORD *)&v31 + 1) = v16;
      WORD1(v31) = 2 * *(unsigned __int8 *)(v33[0] + v15 + 64);
      LOWORD(v31) = WORD1(v31);
      v17 = a6;
      LOBYTE(v13) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
      if ( (_BYTE)v13 == 2 && (*(_BYTE *)(v33[0] + v15 + 65) & 3) == 1 )
      {
        if ( !TxfCompareNameForTxfLogging(
                v13,
                *(const void ***)(*(_QWORD *)(a3 + 328) + 152LL),
                a4,
                (const void **)&v31) )
        {
          break;
        }
        v17 = a6;
      }
      if ( (*(_BYTE *)(v14 + v15 + 65) & 3) != 2 )
      {
        v18 = *(_QWORD *)(v17 + 192);
        if ( *(_DWORD *)(v14 + v15) != *(_DWORD *)v18
          || *(_BYTE *)(v14 + v15 + 64) != *(_BYTE *)(v18 + 64)
          || memcmp(v16, (const void *)(v18 + 66), 2LL * *(unsigned __int8 *)(v14 + v15 + 64)) )
        {
          v28 = 0;
          LODWORD(v24) = 34;
          v19 = v29;
          v20 = NtfsCreateFcb(a1, v29, 0LL, *(_QWORD *)(v14 + v15), v24, &v28);
          v30 = v20;
          if ( !NtfsAcquireExclusiveFcb(a1, v20, 0LL, 3) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v19 + 2160)) )
            {
              *(_DWORD *)(a1 + 12) |= 0x100u;
              ExAcquirePushLockSharedEx((PULONG_PTR)(v19 + 656), 0);
              _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
              ExReleasePushLockEx(v19 + 656, 0LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634310LL);
            }
            NtfsAcquireExclusiveFcb(a1, v20, 0LL, 1);
          }
          ExAcquirePushLockSharedEx((PULONG_PTR)(v19 + 656), 0);
          _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
          ExReleasePushLockEx(v19 + 656, 0LL);
          if ( (*(_DWORD *)(v20 + 4) & 8) == 0 )
          {
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v20, 0LL, 0LL);
          }
          v21 = *(_DWORD *)(v20 + 8);
          if ( v21 == 5
            || *(_DWORD *)(*(_QWORD *)(v20 + 320) + 88LL) == v21
            || (v22 = *(_QWORD *)(v20 + 328)) != 0 && (*(_QWORD *)(v22 + 24) == a2 || TxfSearchNoRenameList(a2, v22)) )
          {
            Scb = NtfsCreateScb(a1, v20, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
            if ( !Scb[328] )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v19 + 2160)) )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634372LL);
              }
              NtfsBuildNormalizedNameWithTxfIsolation(a1, v20, (__int64)Scb, 0, 0LL, 0LL, (_OWORD *)Scb + 41);
            }
            NtfsCreateLcb(a1, (__int64)Scb, a3, (const void **)&v31, *(_BYTE *)(v14 + v15 + 65), 0LL);
            NtfsCleanupAttributeContext(v23, v33);
            memset(v33, 0, 0x58uLL);
            NtfsReleaseFcbEx(a1, v20, 0);
            if ( !i )
            {
LABEL_41:
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2832BAu);
              }
              ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
            }
            TxfAllocateAndStoreNameForTxfLogging(a1, (__int64)Scb, a3, (unsigned __int16 *)&v31, 1);
            break;
          }
          NtfsReleaseFcbEx(a1, v20, 0);
        }
      }
      if ( v33[5] )
      {
        LODWORD(v25) = 0;
        v12 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v25, (__int64)v33);
      }
      else
      {
        v12 = NtfsLookupInFileRecord(a1, a3, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v33);
      }
    }
  }
LABEL_44:
  NtfsCleanupAttributeContext(v11, v33);
}
