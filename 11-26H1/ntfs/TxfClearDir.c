/*
 * XREFs of TxfClearDir @ 0x140103938
 * Callers:
 *     TxfResetRm @ 0x14010408C (TxfResetRm.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0sdp_EtwWriteTransfer @ 0x14005265C (McTemplateU0sdp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 *     TxfIoCreateFile @ 0x1401C0B60 (TxfIoCreateFile.c)
 */

int __fastcall TxfClearDir(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // r14
  void *InternalAttributeStream; // r15
  unsigned int v9; // edi
  int v10; // eax
  unsigned __int8 *v11; // r13
  _QWORD *PoolWithTag; // r14
  PVOID v13; // rax
  __int64 **v14; // rax
  __int64 *i; // r14
  __int64 v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // edi
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // ecx
  NTSTATUS v26; // eax
  unsigned int v27; // edi
  PVOID *v28; // rdi
  __int64 **v29; // rax
  __int64 *v30; // rax
  int v32; // [rsp+20h] [rbp-2A8h]
  int v33; // [rsp+28h] [rbp-2A0h]
  char v34; // [rsp+42h] [rbp-286h]
  char v35; // [rsp+43h] [rbp-285h]
  char FileInformation[4]; // [rsp+44h] [rbp-284h] BYREF
  __int64 *v37; // [rsp+48h] [rbp-280h] BYREF
  __int64 **v38; // [rsp+50h] [rbp-278h]
  char v39; // [rsp+58h] [rbp-270h]
  char v40; // [rsp+59h] [rbp-26Fh]
  int v41; // [rsp+5Ch] [rbp-26Ch]
  HANDLE Handle; // [rsp+60h] [rbp-268h] BYREF
  unsigned int v43; // [rsp+68h] [rbp-260h]
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp-258h] BYREF
  _QWORD *v45; // [rsp+78h] [rbp-250h]
  void *v46; // [rsp+80h] [rbp-248h]
  _DWORD *v47; // [rsp+88h] [rbp-240h]
  __int128 v48; // [rsp+90h] [rbp-238h]
  __int64 v49; // [rsp+A0h] [rbp-228h]
  __int64 v50; // [rsp+A8h] [rbp-220h]
  _QWORD *v51; // [rsp+B0h] [rbp-218h]
  __int64 v52[46]; // [rsp+C0h] [rbp-208h] BYREF
  int v53[17]; // [rsp+230h] [rbp-98h] BYREF

  v6 = a2;
  v49 = a2;
  v47 = a1;
  v50 = a3;
  v51 = a4;
  InternalAttributeStream = 0LL;
  v46 = 0LL;
  memset(v52, 0, sizeof(v52));
  v34 = 0;
  v35 = 0;
  v45 = 0LL;
  v48 = 0LL;
  Handle = 0LL;
  FileObject = 0LL;
  a1[109] |= 0x80008u;
  FileInformation[0] = 1;
  memset(v53, 0, sizeof(v53));
  LOBYTE(v53[16]) = 1;
  HIWORD(v53[16]) = 42;
  v38 = &v37;
  v37 = (__int64 *)&v37;
  *a4 = 0LL;
  while ( !v35 )
  {
    if ( !NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a3 + 184), a3, 4) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 208));
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 184), 0);
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a3 + 184), a3, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 208));
    }
    if ( !InternalAttributeStream )
    {
      InternalAttributeStream = (void *)NtfsCreateInternalAttributeStream((_DWORD)a1, 0LL, 0LL);
      v46 = InternalAttributeStream;
    }
    memset(v52, 0, sizeof(v52));
    v52[12] = (__int64)&v52[14];
    LOWORD(v52[41]) = 3;
    FindFirstIndexEntry((int)a1, a3, (int)v53, (__int64)v52);
    v9 = 0;
    v43 = 0;
    while ( v9 < 0x64 )
    {
      v41 = 3;
      v10 = 3;
      if ( v34 )
        v10 = 7;
      v41 = v10;
      if ( (int)FindNextIndexEntry2((int)a1, a3, v10, 0LL) < 0 )
      {
        v35 = 1;
        v40 = 1;
        break;
      }
      v34 = 1;
      v39 = 1;
      v11 = *(unsigned __int8 **)(v52[38] + 24);
      if ( v11[81] != 2 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, 0x3066744Eu);
        v45 = PoolWithTag;
        v13 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v11[80] + 66, 0x3066744Eu);
        PoolWithTag[2] = v13;
        memmove(v13, v11 + 16, 2LL * v11[80] + 66);
        v14 = v38;
        if ( *v38 != (__int64 *)&v37 )
          __fastfail(3u);
        *PoolWithTag = &v37;
        PoolWithTag[1] = v14;
        *v14 = PoolWithTag;
        v38 = (__int64 **)PoolWithTag;
        v45 = 0LL;
      }
      v43 = ++v9;
    }
    if ( a1[7] )
      NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupIndexContext(a1, v52);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a3 + 184), 0);
    NtfsCleanupIrpContext((__int64)a1, 0);
    for ( i = v37; i != (__int64 *)&v37; i = (__int64 *)*i )
    {
      v16 = i[2];
      WORD1(v48) = 2 * *(unsigned __int8 *)(v16 + 64);
      LOWORD(v48) = WORD1(v48);
      *((_QWORD *)&v48 + 1) = v16 + 66;
      v17 = TxfIoCreateFile((int)a1, v32, v33, &Handle, (PVOID *)&FileObject);
      v18 = v17;
      if ( v17 )
      {
        v19 = v17 + 1073741772;
        if ( (unsigned int)v19 > 0x22 || (v20 = 0x400000041LL, !_bittest64(&v20, v19)) )
        {
          if ( v18 == -1073741801
            || (v21 = v18 + 1073741697, (unsigned int)v21 <= 0x22) && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v18 == -1072037845
                 || v18 == -1073741202
                 || v18 == -1073741435
                 || v18 == -1073741496
                 || (v23 = v18 + 1073741667, (unsigned int)v23 <= 0x23) && (v24 = 0x800000041LL, _bittest64(&v24, v23))
                 || v18 + 1073741811 <= 0x15 && (v25 = 2097219, _bittest(&v25, v18 + 1073741811))
                 || v18 == -2147483626
                 || v18 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags
            && (((v18 - 294) & 0xFFFFFFFA) != 0 || v18 == 295)
            && v18 < 0xFFFFFFED
            && v18 != -1073741608
            && v18 != -1073741802
            && v18 != -1073741807
            && v18 + 2147483643 > 1
            && v18 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, v18, 0x3702ACu);
          }
          NtfsRaiseStatusInternal((__int64)a1, v18, 0LL, 0LL, 3605164LL);
        }
      }
      else
      {
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        v26 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
        v27 = v26;
        a1[1] &= ~0x200u;
        if ( v26 )
        {
          if ( (a1[4] & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
          {
            McTemplateU0sdp_EtwWriteTransfer(
              (__int64)FileObject,
              &TxfRebuild_c706,
              "TxfClearDir",
              v26,
              (char)FileObject);
          }
          if ( NtfsStatusDebugFlags
            && (((v27 - 294) & 0xFFFFFFFA) != 0 || v27 == 295)
            && v27 < 0xFFFFFFED
            && v27 != -1073741608
            && v27 != -1073741802
            && v27 != -1073741807
            && v27 + 2147483643 > 1
            && v27 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, v27, 0x3702CBu);
          }
          NtfsRaiseStatusInternal((__int64)a1, v27, 0LL, 0LL, 3605195LL);
        }
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        ZwClose(Handle);
        a1[1] &= ~0x200u;
        Handle = 0LL;
      }
    }
    v6 = v49;
  }
  while ( 1 )
  {
    v28 = (PVOID *)v37;
    v29 = &v37;
    if ( v37 == (__int64 *)&v37 )
      break;
    v30 = (__int64 *)*v37;
    if ( (__int64 **)v37[1] != &v37 || (__int64 *)v30[1] != v37 )
      __fastfail(3u);
    v37 = (__int64 *)*v37;
    v30[1] = (__int64)&v37;
    ExFreePoolWithTag(v28[2], 0);
    ExFreePoolWithTag(v28, 0);
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    LODWORD(v29) = ZwClose(Handle);
    a1[1] &= ~0x200u;
  }
  if ( InternalAttributeStream )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    LODWORD(v29) = ZwClose(InternalAttributeStream);
    a1[1] &= ~0x200u;
  }
  a1[109] &= 0xFFF7FFF7;
  return (int)v29;
}
