/*
 * XREFs of TxfCLRAndUndoWriteFile @ 0x140108438
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1400BB920 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x14010C3AC (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x14023C304 (NtfsAcquireScbPagingResourceExclusive.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x14028CAD4 (TxfRebuildTxfStructuresForRecovery.c)
 */

void TxfCLRAndUndoWriteFile(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4, ...)
{
  char v6; // r13
  __int64 v7; // rdi
  ULONG v8; // esi
  __int64 v9; // r14
  int v10; // ebx
  __int64 v11; // r8
  __int64 *v12; // r15
  unsigned int i; // ecx
  __int64 v14; // rdx
  unsigned int v15; // esi
  LARGE_INTEGER v16; // rdx
  unsigned int v17; // edx
  __int64 v18; // r15
  unsigned int v19; // r9d
  unsigned int j; // r8d
  signed __int64 v21; // r8
  int v22; // ecx
  signed __int64 v23; // r9
  signed __int64 v24; // rdx
  __int64 v25; // r15
  __int64 v26; // r14
  int v27; // esi
  __int64 *v28; // r9
  _QWORD *v29; // rdx
  __int64 v30; // r8
  char v31; // r14
  _DWORD *PoolWithTag; // rax
  _DWORD *v33; // r15
  unsigned int v34; // ecx
  unsigned int v35; // edx
  int v36; // r12d
  int v37; // ebx
  BOOLEAN v38; // al
  struct _ERESOURCE *v39; // rcx
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rdx
  _QWORD *v43; // rax
  _QWORD *v44; // rcx
  _QWORD *v45; // rbx
  _QWORD *v46; // rax
  _QWORD *v47; // rdx
  _QWORD *v48; // rbx
  __int64 v49; // rcx
  __int64 v50; // rdx
  _QWORD *v51; // rax
  _QWORD *v52; // rcx
  _QWORD *v53; // rdx
  BOOLEAN v54; // [rsp+52h] [rbp-F6h]
  char v55; // [rsp+53h] [rbp-F5h]
  int v56; // [rsp+5Ch] [rbp-ECh]
  PVOID v57; // [rsp+60h] [rbp-E8h] BYREF
  unsigned int v58; // [rsp+68h] [rbp-E0h]
  _QWORD *v59; // [rsp+70h] [rbp-D8h]
  __int64 *v60; // [rsp+78h] [rbp-D0h]
  int v61; // [rsp+80h] [rbp-C8h]
  PVOID Src; // [rsp+88h] [rbp-C0h] BYREF
  LARGE_INTEGER v63; // [rsp+90h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp-B0h] BYREF
  PVOID v65; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v66; // [rsp+A8h] [rbp-A0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v68; // [rsp+B8h] [rbp-90h]
  PVOID v69; // [rsp+C0h] [rbp-88h]
  __int64 v70; // [rsp+C8h] [rbp-80h]
  _QWORD v71[3]; // [rsp+D0h] [rbp-78h] BYREF
  _DWORD *v72; // [rsp+E8h] [rbp-60h] BYREF
  int v73; // [rsp+F0h] [rbp-58h]
  __int64 v74; // [rsp+F8h] [rbp-50h]
  unsigned int v75; // [rsp+100h] [rbp-48h]
  __int64 v80; // [rsp+170h] [rbp+28h] BYREF
  va_list va; // [rsp+170h] [rbp+28h]
  va_list va1; // [rsp+178h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v80 = va_arg(va1, _QWORD);
  v71[0] = 0LL;
  v66 = 0LL;
  v57 = 0LL;
  Src = 0LL;
  v6 = 0;
  Bcb = 0LL;
  v56 = 0;
  v54 = 0;
  v7 = 0LL;
  v70 = 0LL;
  v68 = a3 + 128;
  v65 = 0LL;
  v59 = *(_QWORD **)(a2 + 208);
  v71[1] = v59;
  v60 = v59 + 35;
  v8 = *(_DWORD *)(a3 + 152) << 12;
  v9 = *(unsigned int *)(a3 + 160);
  v63.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  FileOffset.QuadPart = *(_QWORD *)(a3 + 136) << 12;
  LOBYTE(v80) = 0;
  v55 = 0;
  v71[2] = 0LL;
  v69 = 0LL;
  v10 = TxfOpenFileCheckId(a1, a2, a3, (int)a3 + 80, a3 + 96, 2, 0, (__int64)va, (__int64)v71, (__int64)&v66);
  if ( v10 >= 0 && !(_BYTE)v80 )
  {
    v7 = *(_QWORD *)(v66 + 24);
    v70 = v7;
    if ( (*(_BYTE *)a3 & 0x40) == 0 || !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v7 + 184) + 256LL)) )
    {
      LOBYTE(v11) = 1;
      v56 = (unsigned __int8)NtfsAcquireScbPagingResourceExclusive(a1, v7, v11);
      if ( (*(_BYTE *)(a1 + 436) & 0x40) != 0 && (*(_BYTE *)(a2 + 16) & 8) == 0 )
        *(_DWORD *)(*(_QWORD *)(v7 + 528) + 24LL) |= 0x400u;
      if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
        TxfRebuildTxfStructuresForRecovery(a1, v7, a2, 0LL);
      if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
      {
        v55 = 1;
        v10 = TxfRebuildWriteFileIsolationDuringRecovery(a1, a2, v7, v68);
LABEL_70:
        v26 = 0x800000041LL;
        v25 = 0x408000001LL;
        v27 = 2097219;
        goto LABEL_71;
      }
      v12 = v60;
      v54 = NtfsAcquireScbPagingResourceShared(a1, *v60);
      v58 = 0;
      for ( i = 0; ; ++i )
      {
        v58 = i;
        if ( i >= 2 )
          break;
        v14 = *(_QWORD *)(a1 + 8LL * i + 48);
        if ( !v14 || v14 == *(_QWORD *)(*v60 + 184) )
        {
          *(_QWORD *)(a1 + 8LL * i + 48) = *(_QWORD *)(*v60 + 184);
          break;
        }
      }
      v6 = 1;
      if ( FileOffset.QuadPart + v8 > *(_QWORD *)(*v12 + 40) )
      {
        v6 = 0;
        goto LABEL_70;
      }
      CcMapData(*(PFILE_OBJECT *)(*v12 + 280), &FileOffset, v8, 0x41u, &Bcb, &Src);
      v15 = v9;
      v16 = *(LARGE_INTEGER *)(v7 + 32);
      if ( (unsigned __int64)(v63.QuadPart + v9) > v16.QuadPart )
      {
        if ( v63.QuadPart < v16.QuadPart )
        {
          LODWORD(v9) = *(_DWORD *)(v7 + 32) - v63.LowPart;
          v15 = v9;
        }
        else
        {
          v6 = 0;
          LODWORD(v9) = 0;
          v15 = 0;
        }
      }
      v17 = 0;
      v18 = v68;
      while ( v17 < v15 )
      {
        if ( (unsigned __int8)*((_WORD *)Src + ((unsigned __int64)v17 >> 1)) != *(_WORD *)(v68 + 28) )
          v6 = 0;
        v17 += 512;
      }
      if ( !v6 )
        goto LABEL_70;
      NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
      CcPreparePinWrite(*(PFILE_OBJECT *)(v7 + 280), &v63, v9, 0, 0x43u, &v65, &v57);
      memmove(v57, Src, v15);
      v19 = 0;
      v61 = 0;
      for ( j = 0; j < v15; j += 512 )
      {
        if ( v15 - j <= 1 )
          *((_BYTE *)v57 + j) = *(_BYTE *)(v18 + 2LL * v19 + 36);
        else
          *((_WORD *)v57 + ((unsigned __int64)j >> 1)) = *(_WORD *)(v18 + 2LL * v19 + 36);
        v61 = ++v19;
      }
      v21 = *(_QWORD *)(v7 + 32);
      if ( (__int64)(((unsigned int)v9 + v63.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) <= v21 )
        v21 = ((unsigned int)v9 + v63.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( *(_QWORD *)(v7 + 40) >= v21 )
        goto LABEL_70;
      *(_DWORD *)(*(_QWORD *)(v7 + 528) + 24LL) = *(_DWORD *)(*(_QWORD *)(v7 + 528) + 24LL);
      v22 = *(_DWORD *)(v7 + 200);
      if ( (v22 & 0x20000) != 0 )
      {
        v23 = *(_QWORD *)(v7 + 464);
        if ( v23 < v21 )
        {
LABEL_45:
          *(_QWORD *)(v7 + 464) = v21;
          goto LABEL_46;
        }
        if ( *(_QWORD *)(v7 + 40) > v21 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v7 + 288) + 16LL) && v21 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v24 = (v21 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v24 < v23 )
              *(_QWORD *)(v7 + 464) = v24;
            goto LABEL_46;
          }
          goto LABEL_45;
        }
      }
LABEL_46:
      *(_QWORD *)(v7 + 40) = v21;
      *(_QWORD *)(*(_QWORD *)(v7 + 528) + 96LL) = v21;
      *(_QWORD *)(*(_QWORD *)(v7 + 528) + 104LL) = *(_QWORD *)(v7 + 32);
      *(_DWORD *)(*(_QWORD *)(v7 + 528) + 24LL) = *(_DWORD *)(*(_QWORD *)(v7 + 528) + 24LL);
      goto LABEL_70;
    }
LABEL_69:
    v10 = 0;
    goto LABEL_70;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
    goto LABEL_69;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 28990, "Status", v10);
  v25 = 0x408000001LL;
  if ( v10 == -1073741801 || (unsigned int)(v10 + 1073741697) <= 0x22 && _bittest64(&v25, v10 + 1073741697) )
  {
    ++*((_DWORD *)TxfData + 3);
    v27 = 2097219;
    v26 = 0x800000041LL;
    goto LABEL_66;
  }
  if ( v10 == -1072037845 || v10 == -1073741202 || v10 == -1073741435 || v10 == -1073741496 )
  {
    v26 = 0x800000041LL;
LABEL_63:
    v27 = 2097219;
LABEL_64:
    ++*((_DWORD *)TxfData + 4);
    goto LABEL_66;
  }
  v26 = 0x800000041LL;
  if ( (unsigned int)(v10 + 1073741667) <= 0x23 && _bittest64(&v26, v10 + 1073741667) )
    goto LABEL_63;
  v27 = 2097219;
  if ( (unsigned int)(v10 + 1073741811) <= 0x15 && _bittest(&v27, v10 + 1073741811)
    || v10 == -2147483626
    || v10 == -1072037841 )
  {
    goto LABEL_64;
  }
LABEL_66:
  v10 = -1073741566;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x31713Fu);
LABEL_71:
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v65 )
    CcUnpinData(v65);
  if ( v56 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 16));
  if ( v54 )
  {
    v28 = v60;
    if ( a1 )
    {
      v29 = (_QWORD *)(a1 + 48);
      v30 = 2LL;
      do
      {
        if ( *v29 == *(_QWORD *)(*v28 + 184) )
          *v29 = 0LL;
        ++v29;
        --v30;
      }
      while ( v30 );
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*v28 + 16));
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    if ( v10 < 0 || !v55 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 29610, "Status", v10);
      if ( v10 == -1073741801 || (unsigned int)(v10 + 1073741697) <= 0x22 && _bittest64(&v25, v10 + 1073741697) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v10 == -1072037845
             || v10 == -1073741202
             || v10 == -1073741435
             || v10 == -1073741496
             || (unsigned int)(v10 + 1073741667) <= 0x23 && _bittest64(&v26, v10 + 1073741667)
             || (unsigned int)(v10 + 1073741811) <= 0x15 && _bittest(&v27, v10 + 1073741811)
             || v10 == -2147483626
             || v10 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags
        && v10 != 294
        && v10
        && (unsigned int)(v10 - 298) > 1
        && (unsigned int)v10 < 0xFFFFFFED
        && v10 != -1073741608
        && v10 != -1073741802
        && v10 != -1073741807
        && (unsigned int)(v10 + 2147483643) > 1
        && v10 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v10, 0x3173ACu);
      }
      ExRaiseStatus(v10);
    }
  }
  else if ( (*(_BYTE *)a3 & 2) != 0 && ClfsLsnNull((const CLFS_LSN *)(a2 + 296)) )
  {
    v31 = 0;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xB4uLL, 0x31667854u);
    v33 = PoolWithTag;
    v69 = PoolWithTag;
    v34 = *(_DWORD *)(a3 + 64);
    if ( v34 > 0xB4 )
      v34 = 180;
    memmove(PoolWithTag, (const void *)a3, v34);
    v72 = v33;
    v73 = 180;
    v35 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96) + 8 * *(_DWORD *)(a3 + 152)) + 164;
    v36 = 1;
    if ( v35 > 0xB4 )
    {
      v74 = a3 + 180;
      v75 = v35 - 180;
      v36 = 2;
    }
    v33[28] = 0;
    *(_WORD *)v33 = 65;
    v37 = ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4;
    if ( v7 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 136LL), 1u);
      v38 = ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 120LL));
      v39 = *(struct _ERESOURCE **)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 136LL);
      if ( v38 )
      {
        ExReleaseResourceLite(v39);
        KeWaitForSingleObject((PVOID)(v59[3] + 856LL), Executive, 0, 0, 0LL);
        v31 = 1;
      }
      else
      {
        ExReleaseResourceLite(v39);
      }
    }
    v40 = TxfTransWriteLogArray(a2, (unsigned int)&v72, v36, v37, a1, 0, 0, 0, 0LL);
    if ( v31 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 120LL)) )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 120LL) = v40;
        v41 = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 104LL;
        v42 = *(_QWORD *)v41;
        v43 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v41 + 8LL) != v41
          || *v43 != v41
          || (*v43 = v42,
              *(_QWORD *)(v42 + 8) = v43,
              v44 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 104LL),
              v45 = v59,
              v46 = v59 + 79,
              v47 = (_QWORD *)v59[80],
              (_QWORD *)*v47 != v59 + 79) )
        {
          __fastfail(3u);
        }
        *v44 = v46;
        v44[1] = v47;
        *v47 = v44;
        v46[1] = v44;
      }
      else
      {
        v45 = v59;
      }
      KeReleaseMutex((PRKMUTEX)(v45[3] + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 136LL));
    }
    ExFreePoolWithTag(v33, 0);
  }
  else if ( v6 )
  {
    v48 = v59;
    KeWaitForSingleObject((PVOID)(v59[3] + 856LL), Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 136LL), 1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 120LL)) )
    {
      *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 120LL) = *a4;
      v49 = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 104LL;
      v50 = *(_QWORD *)v49;
      v51 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 112LL);
      if ( *(_QWORD *)(*(_QWORD *)v49 + 8LL) != v49
        || *v51 != v49
        || (*v51 = v50,
            *(_QWORD *)(v50 + 8) = v51,
            v52 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 104LL),
            v53 = (_QWORD *)v48[80],
            (_QWORD *)*v53 != v48 + 79) )
      {
        __fastfail(3u);
      }
      *v52 = v48 + 79;
      v52[1] = v53;
      *v53 = v52;
      v48[80] = v52;
    }
    KeReleaseMutex((PRKMUTEX)(v48[3] + 856LL), 0);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 136LL));
  }
}
