/*
 * XREFs of TxfCLRAndUndoWriteFile
 * Callers:
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     memmove
 *     NtfsAcquireScbPagingResourceExclusive
 *     NtfsAcquireScbPagingResourceShared
 *     NtfsCreateInternalAttributeStream
 *     NtfsStatusTraceAndDebugInternal
 *     TxfOpenFileCheckId
 *     TxfRebuildTxfStructuresForRecovery
 *     TxfRebuildWriteFileIsolationDuringRecovery
 *     TxfTransWriteLogArray
 */

void TxfCLRAndUndoWriteFile(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4, ...)
{
  char v6; // r13
  __int64 v7; // rdi
  ULONG v8; // esi
  __int64 v9; // r14
  int v10; // ebx
  __int64 *v11; // r15
  unsigned int i; // ecx
  __int64 v13; // rdx
  unsigned int v14; // esi
  LARGE_INTEGER v15; // rdx
  unsigned int v16; // edx
  unsigned int *v17; // r15
  unsigned int v18; // r9d
  unsigned int j; // r8d
  signed __int64 v20; // r8
  int v21; // ecx
  signed __int64 v22; // r9
  signed __int64 v23; // rdx
  __int64 v24; // r15
  __int64 v25; // r14
  int v26; // esi
  __int64 *v27; // r9
  _QWORD *v28; // rdx
  __int64 v29; // r8
  char v30; // r14
  _DWORD *PoolWithTag; // rax
  _DWORD *v32; // r15
  unsigned int v33; // ecx
  unsigned int v34; // edx
  ULONG v35; // r12d
  ULONG v36; // ebx
  BOOLEAN v37; // al
  _ERESOURCE *v38; // rcx
  ULONGLONG v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rdx
  _QWORD *v42; // rax
  _QWORD *v43; // rcx
  _QWORD *v44; // rbx
  _QWORD *v45; // rax
  _QWORD *v46; // rdx
  _QWORD *v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // rdx
  _QWORD *v50; // rax
  _QWORD *v51; // rcx
  _QWORD *v52; // rdx
  BOOLEAN v53; // [rsp+52h] [rbp-F6h]
  char v54; // [rsp+53h] [rbp-F5h]
  int v55; // [rsp+5Ch] [rbp-ECh]
  PVOID v56; // [rsp+60h] [rbp-E8h] BYREF
  unsigned int v57; // [rsp+68h] [rbp-E0h]
  _QWORD *v58; // [rsp+70h] [rbp-D8h]
  __int64 *v59; // [rsp+78h] [rbp-D0h]
  int v60; // [rsp+80h] [rbp-C8h]
  PVOID Src; // [rsp+88h] [rbp-C0h] BYREF
  LARGE_INTEGER v62; // [rsp+90h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp-B0h] BYREF
  PVOID v64; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v65; // [rsp+A8h] [rbp-A0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-98h] BYREF
  unsigned int *v67; // [rsp+B8h] [rbp-90h]
  _DWORD *v68; // [rsp+C0h] [rbp-88h]
  __int64 v69; // [rsp+C8h] [rbp-80h]
  _QWORD v70[3]; // [rsp+D0h] [rbp-78h] BYREF
  CLFS_WRITE_ENTRY v71; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v72; // [rsp+F8h] [rbp-50h]
  unsigned int v73; // [rsp+100h] [rbp-48h]
  __int64 v78; // [rsp+170h] [rbp+28h] BYREF
  va_list va; // [rsp+170h] [rbp+28h]
  va_list va1; // [rsp+178h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v78 = va_arg(va1, _QWORD);
  v70[0] = 0LL;
  v65 = 0LL;
  v56 = 0LL;
  Src = 0LL;
  v6 = 0;
  Bcb = 0LL;
  v55 = 0;
  v53 = 0;
  v7 = 0LL;
  v69 = 0LL;
  v67 = (unsigned int *)(a3 + 128);
  v64 = 0LL;
  v58 = *(_QWORD **)(a2 + 208);
  v70[1] = v58;
  v59 = v58 + 35;
  v8 = *(_DWORD *)(a3 + 152) << 12;
  v9 = *(unsigned int *)(a3 + 160);
  v62.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  FileOffset.QuadPart = *(_QWORD *)(a3 + 136) << 12;
  LOBYTE(v78) = 0;
  v54 = 0;
  v70[2] = 0LL;
  v68 = 0LL;
  v10 = TxfOpenFileCheckId(
          a1,
          (PRTL_AVL_TABLE *)a2,
          a3,
          (unsigned __int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 96),
          2,
          0,
          (__int64 *)va,
          v70,
          &v65);
  if ( v10 >= 0 && !(_BYTE)v78 )
  {
    v7 = *(_QWORD *)(v65 + 24);
    v69 = v7;
    if ( (*(_BYTE *)a3 & 0x40) == 0 || !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v7 + 184) + 256LL)) )
    {
      v55 = NtfsAcquireScbPagingResourceExclusive(a1, v7, 1u);
      if ( (*(_BYTE *)(a1 + 436) & 0x40) != 0 && (*(_BYTE *)(a2 + 16) & 8) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v7 + 528) + 24LL) |= 0x400u;
      }
      if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
      {
        TxfRebuildTxfStructuresForRecovery(a1, v7, a2, 0LL);
      }
      if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
      {
        v54 = 1;
        v10 = TxfRebuildWriteFileIsolationDuringRecovery((_QWORD *)a1, a2, v7, v67);
LABEL_70:
        v25 = 0x800000041LL;
        v24 = 0x408000001LL;
        v26 = 2097219;
        goto LABEL_71;
      }
      v11 = v59;
      v53 = NtfsAcquireScbPagingResourceShared(a1, *v59);
      v57 = 0;
      for ( i = 0; ; ++i )
      {
        v57 = i;
        if ( i >= 2 )
        {
          break;
        }
        v13 = *(_QWORD *)(a1 + 8LL * i + 48);
        if ( !v13 || v13 == *(_QWORD *)(*v59 + 184) )
        {
          *(_QWORD *)(a1 + 8LL * i + 48) = *(_QWORD *)(*v59 + 184);
          break;
        }
      }
      v6 = 1;
      if ( FileOffset.QuadPart + v8 > *(_QWORD *)(*v11 + 40) )
      {
        v6 = 0;
        goto LABEL_70;
      }
      CcMapData(*(PFILE_OBJECT *)(*v11 + 280), &FileOffset, v8, 0x41u, &Bcb, &Src);
      v14 = v9;
      v15 = *(LARGE_INTEGER *)(v7 + 32);
      if ( (unsigned __int64)(v62.QuadPart + v9) > v15.QuadPart )
      {
        if ( v62.QuadPart < v15.QuadPart )
        {
          LODWORD(v9) = *(_DWORD *)(v7 + 32) - v62.LowPart;
          v14 = v9;
        }
        else
        {
          v6 = 0;
          LODWORD(v9) = 0;
          v14 = 0;
        }
      }
      v16 = 0;
      v17 = v67;
      while ( v16 < v14 )
      {
        if ( (unsigned __int8)*((_WORD *)Src + ((unsigned __int64)v16 >> 1)) != *((_WORD *)v67 + 14) )
        {
          v6 = 0;
        }
        v16 += 512;
      }
      if ( !v6 )
      {
        goto LABEL_70;
      }
      NtfsCreateInternalAttributeStream(a1, v7, 0, 0, 0LL, 0LL);
      CcPreparePinWrite(*(PFILE_OBJECT *)(v7 + 280), &v62, v9, 0, 0x43u, &v64, &v56);
      memmove(v56, Src, v14);
      v18 = 0;
      v60 = 0;
      for ( j = 0; j < v14; j += 512 )
      {
        if ( v14 - j <= 1 )
        {
          *((_BYTE *)v56 + j) = *((_BYTE *)v17 + 2 * v18 + 36);
        }
        else
        {
          *((_WORD *)v56 + ((unsigned __int64)j >> 1)) = *((_WORD *)v17 + v18 + 18);
        }
        v60 = ++v18;
      }
      v20 = *(_QWORD *)(v7 + 32);
      if ( (__int64)(((unsigned int)v9 + v62.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) <= v20 )
      {
        v20 = ((unsigned int)v9 + v62.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
      }
      if ( *(_QWORD *)(v7 + 40) >= v20 )
      {
        goto LABEL_70;
      }
      *(_DWORD *)(*(_QWORD *)(v7 + 528) + 24LL) = *(_DWORD *)(*(_QWORD *)(v7 + 528) + 24LL);
      v21 = *(_DWORD *)(v7 + 200);
      if ( (v21 & 0x20000) != 0 )
      {
        v22 = *(_QWORD *)(v7 + 464);
        if ( v22 < v20 )
        {
LABEL_45:
          *(_QWORD *)(v7 + 464) = v20;
          goto LABEL_46;
        }
        if ( *(_QWORD *)(v7 + 40) > v20 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v7 + 288) + 16LL) && v20 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v23 = (v20 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v23 < v22 )
            {
              *(_QWORD *)(v7 + 464) = v23;
            }
            goto LABEL_46;
          }
          goto LABEL_45;
        }
      }
LABEL_46:
      *(_QWORD *)(v7 + 40) = v20;
      *(_QWORD *)(*(_QWORD *)(v7 + 528) + 96LL) = v20;
      *(_QWORD *)(*(_QWORD *)(v7 + 528) + 104LL) = *(_QWORD *)(v7 + 32);
      *(_DWORD *)(*(_QWORD *)(v7 + 528) + 24LL) = *(_DWORD *)(*(_QWORD *)(v7 + 528) + 24LL);
      goto LABEL_70;
    }
LABEL_69:
    v10 = 0;
    goto LABEL_70;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
  {
    goto LABEL_69;
  }
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 28990, "Status", v10);
  v24 = 0x408000001LL;
  if ( v10 == -1073741801 || (unsigned int)(v10 + 1073741697) <= 0x22 && _bittest64(&v24, v10 + 1073741697) )
  {
    ++*((_DWORD *)TxfData + 3);
    v26 = 2097219;
    v25 = 0x800000041LL;
    goto LABEL_66;
  }
  if ( v10 == -1072037845 || v10 == -1073741202 || v10 == -1073741435 || v10 == -1073741496 )
  {
    v25 = 0x800000041LL;
LABEL_63:
    v26 = 2097219;
LABEL_64:
    ++*((_DWORD *)TxfData + 4);
    goto LABEL_66;
  }
  v25 = 0x800000041LL;
  if ( (unsigned int)(v10 + 1073741667) <= 0x23 && _bittest64(&v25, v10 + 1073741667) )
  {
    goto LABEL_63;
  }
  v26 = 2097219;
  if ( (unsigned int)(v10 + 1073741811) <= 0x15 && _bittest(&v26, v10 + 1073741811)
    || v10 == -2147483626
    || v10 == -1072037841 )
  {
    goto LABEL_64;
  }
LABEL_66:
  v10 = -1073741566;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x31713Fu);
  }
LABEL_71:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  if ( v64 )
  {
    CcUnpinData(v64);
  }
  if ( v55 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 16));
  }
  if ( v53 )
  {
    v27 = v59;
    if ( a1 )
    {
      v28 = (_QWORD *)(a1 + 48);
      v29 = 2LL;
      do
      {
        if ( *v28 == *(_QWORD *)(*v27 + 184) )
        {
          *v28 = 0LL;
        }
        ++v28;
        --v29;
      }
      while ( v29 );
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*v27 + 16));
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    if ( v10 < 0 || !v54 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 29610, "Status", v10);
      if ( v10 == -1073741801 || (unsigned int)(v10 + 1073741697) <= 0x22 && _bittest64(&v24, v10 + 1073741697) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v10 == -1072037845
             || v10 == -1073741202
             || v10 == -1073741435
             || v10 == -1073741496
             || (unsigned int)(v10 + 1073741667) <= 0x23 && _bittest64(&v25, v10 + 1073741667)
             || (unsigned int)(v10 + 1073741811) <= 0x15 && _bittest(&v26, v10 + 1073741811)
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
    v30 = 0;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xB4uLL, '1fxT');
    v32 = PoolWithTag;
    v68 = PoolWithTag;
    v33 = *(_DWORD *)(a3 + 64);
    if ( v33 > 0xB4 )
    {
      v33 = 180;
    }
    memmove(PoolWithTag, (const void *)a3, v33);
    v71.Buffer = v32;
    v71.ByteLength = 180;
    v34 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96) + 8 * *(_DWORD *)(a3 + 152)) + 164;
    v35 = 1;
    if ( v34 > 0xB4 )
    {
      v72 = a3 + 180;
      v73 = v34 - 180;
      v35 = 2;
    }
    v32[28] = 0;
    *(_WORD *)v32 = 65;
    v36 = ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4;
    if ( v7 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 136LL), 1u);
      v37 = ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 120LL));
      v38 = *(_ERESOURCE **)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 136LL);
      if ( v37 )
      {
        ExReleaseResourceLite(v38);
        KeWaitForSingleObject((PVOID)(v58[3] + 856LL), Executive, 0, 0, 0LL);
        v30 = 1;
      }
      else
      {
        ExReleaseResourceLite(v38);
      }
    }
    v39 = TxfTransWriteLogArray(a2, &v71, v35, v36, a1, 0, 0, 0, 0LL);
    if ( v30 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 120LL)) )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 120LL) = v39;
        v40 = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 104LL;
        v41 = *(_QWORD *)v40;
        v42 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v40 + 8LL) != v40
          || *v42 != v40
          || (*v42 = v41,
              *(_QWORD *)(v41 + 8) = v42,
              v43 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 104LL),
              v44 = v58,
              v45 = v58 + 79,
              v46 = (_QWORD *)v58[80],
              (_QWORD *)*v46 != v58 + 79) )
        {
          __fastfail(3u);
        }
        *v43 = v45;
        v43[1] = v46;
        *v46 = v43;
        v45[1] = v43;
      }
      else
      {
        v44 = v58;
      }
      KeReleaseMutex((PRKMUTEX)(v44[3] + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 136LL));
    }
    ExFreePoolWithTag(v32, 0);
  }
  else if ( v6 )
  {
    v47 = v58;
    KeWaitForSingleObject((PVOID)(v58[3] + 856LL), Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 136LL), 1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 120LL)) )
    {
      *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 120LL) = (CLFS_LSN)a4->Internal;
      v48 = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 104LL;
      v49 = *(_QWORD *)v48;
      v50 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 112LL);
      if ( *(_QWORD *)(*(_QWORD *)v48 + 8LL) != v48
        || *v50 != v48
        || (*v50 = v49,
            *(_QWORD *)(v49 + 8) = v50,
            v51 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 104LL),
            v52 = (_QWORD *)v47[80],
            (_QWORD *)*v52 != v47 + 79) )
      {
        __fastfail(3u);
      }
      *v51 = v47 + 79;
      v51[1] = v52;
      *v52 = v51;
      v47[80] = v51;
    }
    KeReleaseMutex((PRKMUTEX)(v47[3] + 856LL), 0);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 136LL));
  }
}
