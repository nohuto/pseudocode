/*
 * XREFs of TxfDeleteLinks @ 0x1401E632C
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1401E4E80 (TxfDelayedRmWorkItem.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     TxfRollforwardRedo @ 0x14023E538 (TxfRollforwardRedo.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     TxfQueueDelayedRmWorkItem @ 0x14004186C (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfDereferenceTxfFcb @ 0x14018002C (TxfDereferenceTxfFcb.c)
 *     TxfIoCreateFile @ 0x1401C0B60 (TxfIoCreateFile.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1401E7A28 (TxfConvertTxfFileIdToMungedName.c)
 */

char __fastcall TxfDeleteLinks(__int64 a1, unsigned int a2, char a3, char a4)
{
  unsigned int v7; // r13d
  void *v8; // rax
  __int64 *v9; // rsi
  char v10; // r15
  char v11; // r12
  _QWORD *v12; // r13
  USHORT v13; // cx
  ULONG v14; // r9d
  unsigned int v15; // edi
  __int64 v16; // rdi
  char v17; // al
  __int64 v18; // rcx
  __int64 i; // rcx
  char v20; // di
  __int64 v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // rcx
  _QWORD *v24; // rcx
  PVOID **v25; // rax
  _QWORD *v26; // rcx
  PVOID **v27; // rcx
  PVOID **v28; // rcx
  PVOID *v29; // r8
  PVOID ***v30; // rdx
  PVOID ***v31; // rdx
  int v32; // ecx
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // ecx
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // ecx
  __int64 v41; // rdx
  __int64 v42; // rcx
  _QWORD *v43; // rax
  PVOID v44; // rax
  ULONG_PTR v46; // rax
  int v47; // [rsp+20h] [rbp-3A8h]
  int v48; // [rsp+28h] [rbp-3A0h]
  char v49; // [rsp+41h] [rbp-387h]
  char v51; // [rsp+44h] [rbp-384h]
  PVOID Entry[2]; // [rsp+48h] [rbp-380h] BYREF
  char FileInformation; // [rsp+58h] [rbp-370h] BYREF
  char v54; // [rsp+59h] [rbp-36Fh]
  char v55; // [rsp+5Ah] [rbp-36Eh]
  int v56; // [rsp+5Ch] [rbp-36Ch]
  int v57; // [rsp+60h] [rbp-368h]
  HANDLE Handle; // [rsp+68h] [rbp-360h] BYREF
  __int64 *v59; // [rsp+70h] [rbp-358h]
  int v60; // [rsp+78h] [rbp-350h]
  PFILE_OBJECT FileObject[2]; // [rsp+80h] [rbp-348h] BYREF
  _UNICODE_STRING v62; // [rsp+90h] [rbp-338h] BYREF
  USHORT v63; // [rsp+A0h] [rbp-328h]
  USHORT v64; // [rsp+A2h] [rbp-326h]
  _BYTE *v65; // [rsp+A8h] [rbp-320h]
  _OWORD v66[2]; // [rsp+B0h] [rbp-318h] BYREF
  __int64 v67; // [rsp+D0h] [rbp-2F8h]
  __int64 v68[82]; // [rsp+E0h] [rbp-2E8h] BYREF
  _BYTE v69[32]; // [rsp+370h] [rbp-58h] BYREF

  FileObject[1] = (PFILE_OBJECT)a1;
  FileInformation = 0;
  Handle = 0LL;
  v7 = 0;
  v56 = 0;
  memset(v66, 0, sizeof(v66));
  v67 = 0LL;
  v8 = memset(v68, 0, sizeof(v68));
  v9 = 0LL;
  v59 = 0LL;
  *(_OWORD *)Entry = 0LL;
  v49 = 0;
  FileObject[0] = 0LL;
  v10 = 0;
  v51 = 0;
  LOBYTE(v8) = 1;
  v57 = (int)v8;
  v54 = 1;
  if ( !a3 )
  {
    FileInformation = 1;
    v9 = v68;
    v59 = v68;
    *(_QWORD *)&v62.Length = v68;
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v62) )
      *(_WORD *)(*(_QWORD *)&v62.Length + 2LL) = 656;
    NtfsSetIrpContextVcb((__int64)v68, *(_QWORD *)(a1 + 16));
    v46 = NtfsInitializeTopLevelIrp((__int64)v66, 3, v68[13]);
    NtfsUpdateIrpContextWithTopLevel((__int64)v68, v46);
    HIDWORD(v68[1]) |= 0x10001u;
    HIDWORD(v68[54]) |= 0x880008u;
  }
  Entry[1] = Entry;
  Entry[0] = Entry;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  v11 = 1;
  if ( a4 && (*(_DWORD *)(a1 + 136) & 0x2000) != 0
    || (v20 = a3, !*(_QWORD *)(a1 + 288)) && !a3
    || (v25 = (PVOID **)(a1 + 104), v26 = *(_QWORD **)(a1 + 104), v26 == (_QWORD *)(a1 + 104)) )
  {
    v10 = 1;
  }
  else
  {
    ++*(_WORD *)(a1 + 120);
    v49 = 1;
    if ( a2 )
    {
      while ( v7 < a2 )
      {
        v28 = (PVOID **)*v25;
        if ( *v25 == (PVOID *)v25 )
          break;
        v29 = *v28;
        v30 = (PVOID ***)v28[1];
        if ( (*v28)[1] != v28 )
          goto LABEL_26;
        if ( *v30 != v28 )
          goto LABEL_26;
        *v30 = (PVOID **)v29;
        v29[1] = v30;
        v31 = (PVOID ***)Entry[1];
        if ( *(PVOID **)Entry[1] != Entry )
          goto LABEL_26;
        *v28 = Entry;
        v28[1] = (PVOID *)v31;
        *v31 = v28;
        Entry[1] = v28;
        v56 = ++v7;
      }
      v32 = (unsigned __int8)v57;
      if ( *v25 != (PVOID *)v25 )
        v32 = 0;
      v57 = v32;
      v54 = v32;
    }
    else
    {
      if ( (PVOID **)v26[1] != v25
        || (Entry[0] = v26,
            Entry[1] = (PVOID)(a1 + 104),
            v26[1] = Entry,
            *v25 = Entry,
            v27 = *(PVOID ***)(a1 + 112),
            Entry[1] != v25)
        || *v27 != (PVOID *)v25 )
      {
LABEL_26:
        __fastfail(3u);
      }
      *v27 = Entry;
      Entry[1] = v27;
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *v25 = (PVOID *)v25;
      v10 = 1;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
    v11 = 0;
    while ( 1 )
    {
      v12 = Entry[0];
      if ( Entry[0] == Entry )
        break;
      if ( !v20 )
      {
        v13 = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName((char *)Entry[0] + 24, v69);
        v64 = v13;
        v63 = v13;
        v65 = v69;
        v62 = 0LL;
        v14 = 0x200000;
        v60 = 0x200000;
        Handle = 0LL;
        if ( (*((_DWORD *)v9 + 109) & 0x80008) != 0 )
          v14 = 2097168;
        v60 = v14;
        v62.MaximumLength = v13;
        v62.Length = v13;
        v62.Buffer = (PWCH)v69;
        v15 = TxfIoCreateFile((__int64)v9, &v62, *(void **)(a1 + 72), v14, v47, v48, &Handle, (PVOID *)FileObject);
        if ( (*((_DWORD *)v9 + 109) & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x28221Bu);
          v15 = -1072103419;
        }
        if ( (v15 & 0x80000000) != 0 )
        {
          if ( v15 != -1073741766 && v15 != -1073741772 )
          {
            if ( v15 != -1072037841
              && v15 != -1072037845
              && v15 != -1073741202
              && v15 != -1073741435
              && v15 != -1073741496
              && v15 != -1073741632 )
            {
              v33 = v15 + 1073741697;
              if ( (unsigned int)v33 > 0x24 || (v34 = 0x1448000001LL, !_bittest64(&v34, v33)) )
              {
                if ( v15 + 1073741811 > 0x15 || (v35 = 2098243, !_bittest(&v35, v15 + 1073741811)) )
                {
                  if ( v15 != -2147483626 )
                  {
                    if ( NtfsStatusDebugFlags
                      && v15 < 0xFFFFFFED
                      && v15 != -1073741802
                      && v15 != -1073741807
                      && v15 + 2147483643 > 1
                      && v15 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal((__int64)v9, v15, 0x282240u);
                    }
                    NtfsRaiseStatusInternal((__int64)v9, v15, 0LL, 0LL, 2630208LL);
                  }
                }
              }
            }
            if ( v15 == -1073741801
              || (v36 = v15 + 1073741697, (unsigned int)v36 <= 0x22) && (v37 = 0x408000001LL, _bittest64(&v37, v36)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            if ( v15 == -1072037845
              || v15 == -1073741202
              || v15 == -1073741435
              || v15 == -1073741496
              || (v38 = v15 + 1073741667, (unsigned int)v38 <= 0x23) && (v39 = 0x800000041LL, _bittest64(&v39, v38))
              || v15 + 1073741811 <= 0x15 && (v40 = 2097219, _bittest(&v40, v15 + 1073741811))
              || v15 == -2147483626
              || v15 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            v10 = 0;
            break;
          }
        }
        else
        {
          v16 = *(_QWORD *)(*((_QWORD *)FileObject[0] + 3) + 184LL);
          v17 = 0;
          v51 = 0;
          v55 = 0;
          v18 = *(_QWORD *)(v16 + 328);
          if ( v18 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 136), 1u);
            for ( i = *(_QWORD *)(*(_QWORD *)(v16 + 328) + 32LL); i; i = *(_QWORD *)(i + 72) )
            {
              if ( *(_DWORD *)(i + 32) || *(_QWORD *)(i + 112) )
              {
                v51 = 1;
                v55 = 1;
                break;
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v16 + 328) + 136LL));
            v17 = v51;
          }
          if ( v17 )
          {
            --v56;
            v21 = *(_QWORD *)Entry[0];
            if ( *((PVOID **)Entry[0] + 1) != Entry )
              goto LABEL_26;
            if ( *(PVOID *)(v21 + 8) != Entry[0] )
              goto LABEL_26;
            Entry[0] = *(PVOID *)Entry[0];
            *(_QWORD *)(v21 + 8) = Entry;
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
            v24 = *(_QWORD **)(a1 + 112);
            if ( *v24 != a1 + 104 )
              goto LABEL_26;
            *v12 = a1 + 104;
            v12[1] = v24;
            *v24 = v12;
            *(_QWORD *)(a1 + 112) = v12;
            ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
          }
          else
          {
            NtfsPurgeFileRecordCache((__int64)v9);
            *((_DWORD *)v9 + 1) |= 0x200u;
            IoSetInformation(FileObject[0], FileDispositionInformation, 1u, &FileInformation);
            *((_DWORD *)v9 + 1) &= ~0x200u;
          }
          NtfsPurgeFileRecordCache((__int64)v9);
          *((_DWORD *)v9 + 1) |= 0x200u;
          ZwClose(Handle);
          Handle = 0LL;
          *((_DWORD *)v9 + 1) &= ~0x200u;
        }
        v20 = a3;
      }
      if ( !v51 )
      {
        v22 = *(_QWORD *)Entry[0];
        if ( *((PVOID **)Entry[0] + 1) != Entry || *(PVOID *)(v22 + 8) != Entry[0] )
          goto LABEL_26;
        Entry[0] = *(PVOID *)Entry[0];
        *(_QWORD *)(v22 + 8) = Entry;
        v23 = (_QWORD *)v12[4];
        if ( v23 )
          TxfDereferenceTxfFcb(v23, 0);
        ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v12);
      }
    }
    v7 = v56;
  }
  if ( Entry[0] != Entry )
  {
    if ( !v11 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v11 = 1;
    }
    v41 = a1 + 104;
    v42 = *(_QWORD *)(a1 + 104);
    if ( v42 != a1 + 104 )
    {
      *(_QWORD *)Entry[1] = v42;
      *(PVOID *)(*(_QWORD *)v41 + 8LL) = Entry[1];
      **(_QWORD **)(a1 + 112) = Entry;
      Entry[1] = *(PVOID *)(a1 + 112);
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *(_QWORD *)v41 = v41;
    }
    v43 = Entry[0];
    if ( *((PVOID **)Entry[0] + 1) != Entry
      || (*(PVOID *)v41 = Entry[0],
          *(_QWORD *)(a1 + 112) = Entry,
          v43[1] = v41,
          Entry[0] = (PVOID)(a1 + 104),
          v44 = Entry[1],
          *(PVOID **)(a1 + 112) != Entry)
      || *(PVOID **)Entry[1] != Entry )
    {
      __fastfail(3u);
    }
    *(_QWORD *)Entry[1] = v41;
    *(_QWORD *)(a1 + 112) = v44;
    Entry[1] = Entry;
    Entry[0] = Entry;
  }
  if ( !(_BYTE)v57 && v7 >= a2 >> 1 )
    TxfQueueDelayedRmWorkItem(a1);
  if ( v49 )
  {
    if ( !v11 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v11 = 1;
    }
    if ( !v9 || (*((_DWORD *)v9 + 109) & 0x800000) != 0 )
      --*(_WORD *)(a1 + 120);
    if ( !*(_WORD *)(a1 + 120) && (*(_DWORD *)(a1 + 136) & 0x2000) != 0 )
      KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
  }
  if ( v11 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( Handle )
  {
    NtfsPurgeFileRecordCache((__int64)v9);
    *((_DWORD *)v9 + 1) |= 0x200u;
    ZwClose(Handle);
    Handle = 0LL;
    *((_DWORD *)v9 + 1) &= ~0x200u;
  }
  if ( v9 )
  {
    *((_DWORD *)v9 + 3) &= ~0x10000u;
    NtfsCleanupIrpContext((__int64)v9, 0);
  }
  return v10;
}
