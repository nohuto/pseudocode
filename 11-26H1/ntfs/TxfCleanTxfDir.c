/*
 * XREFs of TxfCleanTxfDir @ 0x140231F6C
 * Callers:
 *     TxfFsctlRollforwardRedo @ 0x14010128C (TxfFsctlRollforwardRedo.c)
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtfsRemoveLinkViaFlags @ 0x140153E2C (NtfsRemoveLinkViaFlags.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileNameFlags @ 0x140187928 (NtfsUpdateFileNameFlags.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1401EFF8C (TxfOpenByNameInTxfSubdir.c)
 */

int __fastcall TxfCleanTxfDir(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  char v4; // r13
  unsigned int v5; // r14d
  int v6; // eax
  PVOID *j; // r14
  unsigned __int8 *v8; // r15
  unsigned __int16 *v9; // r9
  unsigned int v10; // ecx
  unsigned __int64 v11; // r10
  unsigned int v12; // edx
  unsigned int i; // r8d
  unsigned int v14; // eax
  unsigned __int64 v15; // rax
  int v16; // ebx
  unsigned __int8 v17; // al
  unsigned int v18; // r8d
  _QWORD *PoolWithTag; // rdi
  PVOID v20; // rax
  PVOID *v21; // rax
  __int64 v22; // r13
  unsigned int v23; // r9d
  unsigned int v24; // eax
  unsigned int v25; // ebx
  __int64 v26; // rdi
  __int64 v27; // rbx
  unsigned __int32 v28; // eax
  unsigned __int32 v29; // ebx
  PVOID *v30; // rbx
  PVOID *v31; // rax
  PVOID *v32; // rax
  __int64 v34; // [rsp+20h] [rbp-2C8h]
  __int64 v35; // [rsp+28h] [rbp-2C0h]
  char v36; // [rsp+43h] [rbp-2A5h]
  char v37; // [rsp+44h] [rbp-2A4h]
  char FileInformation[3]; // [rsp+45h] [rbp-2A3h] BYREF
  PVOID P; // [rsp+48h] [rbp-2A0h] BYREF
  PVOID *p_P; // [rsp+50h] [rbp-298h]
  char v41; // [rsp+58h] [rbp-290h]
  char v42; // [rsp+59h] [rbp-28Fh]
  int v43; // [rsp+5Ch] [rbp-28Ch]
  HANDLE Handle; // [rsp+60h] [rbp-288h] BYREF
  unsigned int v45; // [rsp+68h] [rbp-280h]
  unsigned int v46; // [rsp+6Ch] [rbp-27Ch]
  unsigned int v47; // [rsp+70h] [rbp-278h]
  __int64 v48; // [rsp+78h] [rbp-270h]
  int v49[2]; // [rsp+80h] [rbp-268h] BYREF
  unsigned int v50; // [rsp+88h] [rbp-260h]
  unsigned int v51; // [rsp+8Ch] [rbp-25Ch]
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-258h] BYREF
  _QWORD *v53; // [rsp+98h] [rbp-250h]
  __int64 v54; // [rsp+A0h] [rbp-248h] BYREF
  unsigned __int8 *v55; // [rsp+A8h] [rbp-240h]
  unsigned __int8 *v56; // [rsp+B0h] [rbp-238h]
  unsigned __int64 v57; // [rsp+B8h] [rbp-230h]
  __int64 v58; // [rsp+C0h] [rbp-228h] BYREF
  _QWORD v59[2]; // [rsp+C8h] [rbp-220h] BYREF
  __int64 v60; // [rsp+D8h] [rbp-210h]
  __int64 v61; // [rsp+E0h] [rbp-208h]
  __int64 v62[46]; // [rsp+F0h] [rbp-1F8h] BYREF
  int v63[20]; // [rsp+260h] [rbp-88h] BYREF

  v60 = a2;
  v59[1] = a1;
  v3 = *(_QWORD *)(a2 + 80);
  v48 = v3;
  v61 = v3;
  memset(v62, 0, sizeof(v62));
  v36 = 0;
  v4 = 0;
  v37 = 0;
  v53 = 0LL;
  Handle = 0LL;
  FileObject = 0LL;
  *(_QWORD *)v49 = 0LL;
  v58 = 0LL;
  v59[0] = 0LL;
  *(_DWORD *)(a1 + 436) |= 0x80008u;
  FileInformation[0] = 1;
  memset(v63, 0, 0x44uLL);
  LOBYTE(v63[16]) = 1;
  HIWORD(v63[16]) = 42;
  p_P = &P;
  P = &P;
  while ( !v4 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v3 + 184), v3, 0);
    memset(v62, 0, sizeof(v62));
    v62[12] = (__int64)&v62[14];
    LOWORD(v62[41]) = 3;
    FindFirstIndexEntry(a1, v3, (__int64)v63, (__int64)v62);
    v5 = 0;
    v51 = 0;
    while ( v5 < 0x64 )
    {
      v43 = 3;
      v6 = 3;
      if ( v36 )
        v6 = 7;
      v43 = v6;
      if ( (int)FindNextIndexEntry2((_QWORD *)a1, v3, (__int64)v63, (__int64)v62, v6, 0LL) < 0 )
      {
        v37 = 1;
        v42 = 1;
        break;
      }
      v36 = 1;
      v41 = 1;
      v8 = *(unsigned __int8 **)(v62[38] + 24);
      WORD1(v54) = 2 * v8[80];
      LOWORD(v54) = WORD1(v54);
      v9 = (unsigned __int16 *)(v8 + 82);
      v55 = v8 + 82;
      v56 = 0LL;
      v10 = 0;
      v50 = 0;
      v45 = 0;
      v46 = 0;
      v47 = 0;
      v11 = 0LL;
      v57 = 0LL;
      if ( WORD1(v54) != 32 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_32:
          v16 = -1073741811;
          goto LABEL_27;
        }
        v18 = 2558308;
LABEL_36:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
        goto LABEL_32;
      }
      v56 = v8 + 82;
      v12 = 0;
LABEL_16:
      v47 = v12;
      if ( v12 < 2 )
      {
        for ( i = 0; ; ++i )
        {
          v46 = i;
          if ( i >= 8 )
          {
            if ( v12 )
              v15 = v11 + v10;
            else
              v15 = (unsigned __int64)v10 << 32;
            v57 = v15;
            ++v12;
            v11 = v15;
            goto LABEL_16;
          }
          v14 = *v9 - 48;
          v45 = v14;
          v56 = (unsigned __int8 *)++v9;
          if ( v14 > 9 )
          {
            v14 -= 7;
            v45 = v14;
          }
          if ( v14 > 0xF )
            break;
          v10 = v14 + 16 * v10;
          v50 = v10;
        }
        v57 = 0LL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_32;
        v18 = 2558356;
        goto LABEL_36;
      }
      v16 = 0;
LABEL_27:
      v17 = v8[81];
      if ( (v17 || v16) && (v17 == 1 || v16 && v17 != 2) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 0x3066744Eu);
        v53 = PoolWithTag;
        v20 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v8[80] + 66, 0x3066744Eu);
        PoolWithTag[2] = v20;
        memmove(v20, v8 + 16, 2LL * v8[80] + 66);
        *((_BYTE *)PoolWithTag + 24) = v16 == 0;
        v21 = p_P;
        if ( *p_P != &P )
          __fastfail(3u);
        *PoolWithTag = &P;
        PoolWithTag[1] = v21;
        *v21 = PoolWithTag;
        p_P = (PVOID *)PoolWithTag;
        v51 = ++v5;
        v53 = 0LL;
        v3 = v48;
      }
    }
    if ( *(_DWORD *)(a1 + 28) )
      NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupIndexContext(a1, (__int64)v62);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v3 + 184), 0);
    for ( j = (PVOID *)P; j != &P; j = (PVOID *)*j )
    {
      v22 = (__int64)j[2];
      v23 = (unsigned __int16)(2 * *(unsigned __int8 *)(v22 + 64));
      WORD1(v54) = v23;
      LOWORD(v54) = v23;
      v55 = (unsigned __int8 *)(v22 + 66);
      v24 = TxfOpenByNameInTxfSubdir(a1, v60, (WCHAR *)(v22 + 66), v23 >> 1, v34, v35, &Handle, (PVOID *)&FileObject);
      v25 = v24;
      if ( v24 )
      {
        if ( v24 != -1073741766 && v24 != -1073741772 )
        {
          if ( NtfsStatusDebugFlags
            && (((v24 - 294) & 0xFFFFFFFA) != 0 || v24 == 295)
            && v24 < 0xFFFFFFED
            && v24 != -1073741608
            && v24 != -1073741802
            && v24 != -1073741807
            && v24 + 2147483643 > 1
            && v24 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v24, 0x330D2Eu);
          }
          NtfsRaiseStatusInternal(a1, v25, 0LL, 0LL, 3345710LL);
        }
      }
      else
      {
        NtfsDecodeFileObject(a1, (__int64)FileObject, &v54, v49, &v58, v59, 1);
        if ( *((_BYTE *)j + 24) )
        {
          v26 = *(_QWORD *)v49;
          NtfsAcquireExclusiveFcb(a1, *(__int64 *)v49, v58, 0);
          v27 = *(_QWORD *)(v59[0] + 72LL);
          NtfsRemoveLinkViaFlags(a1, v26, v48, 2, 0LL, 0LL);
          NtfsUpdateFileNameFlags(a1, v26, v48, 0, v22, 0);
          NtfsCheckpointCurrentTransaction(a1);
          *(_BYTE *)(*(_QWORD *)(v27 + 192) + 65LL) = 0;
          NtfsReleaseFcbEx(a1, v26, 0);
        }
        else
        {
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          v28 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
          v29 = v28;
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          if ( v28 )
          {
            if ( NtfsStatusDebugFlags
              && (((v28 - 294) & 0xFFFFFFFA) != 0 || v28 == 295)
              && v28 < 0xFFFFFFED
              && v28 != -1073741608
              && v28 != -1073741802
              && v28 != -1073741807
              && v28 + 2147483643 > 1
              && v28 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v28, 0x330D84u);
            }
            NtfsRaiseStatusInternal(a1, v29, 0LL, 0LL, 3345796LL);
          }
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ZwClose(Handle);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        Handle = 0LL;
      }
    }
    v3 = v48;
    v4 = v37;
  }
  while ( 1 )
  {
    v30 = (PVOID *)P;
    v31 = &P;
    if ( P == &P )
      break;
    v32 = *(PVOID **)P;
    if ( *((PVOID **)P + 1) != &P || v32[1] != P )
      __fastfail(3u);
    P = *(PVOID *)P;
    v32[1] = &P;
    ExFreePoolWithTag(v30[2], 0);
    ExFreePoolWithTag(v30, 0);
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    LODWORD(v31) = ZwClose(Handle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 436) &= 0xFFF7FFF7;
  return (int)v31;
}
