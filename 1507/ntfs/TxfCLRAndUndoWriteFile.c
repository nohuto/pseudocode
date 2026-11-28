/*
 * XREFs of TxfCLRAndUndoWriteFile @ 0x1C01C7FA8
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x1C0047EE4 (TxfAlreadyWroteClr.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01CE27C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C01CE5BC (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 */

void TxfCLRAndUndoWriteFile(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4, ...)
{
  char v5; // r15
  __int64 v6; // rdi
  ULONG v7; // esi
  __int64 v8; // r12
  int v9; // ebx
  __int64 v10; // r10
  __int64 v11; // rdx
  unsigned int i; // edx
  __int64 v13; // rcx
  DWORD v14; // esi
  LARGE_INTEGER v15; // rdx
  DWORD j; // edx
  unsigned int v17; // r9d
  DWORD v18; // r8d
  signed __int64 v19; // r11
  signed __int64 v20; // rdx
  signed __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r12
  int v25; // esi
  unsigned int k; // edx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  char v29; // r15
  _DWORD *PoolWithTag; // rax
  _DWORD *v31; // r12
  unsigned int v32; // ecx
  unsigned __int16 v33; // r13
  unsigned int v34; // edx
  int v35; // ebx
  BOOLEAN v36; // al
  struct _ERESOURCE *v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rdx
  _QWORD *v41; // rax
  _QWORD *v42; // rcx
  __int64 v43; // rbx
  __int64 v44; // rax
  _QWORD *v45; // rdx
  __int64 v46; // rbx
  __int64 v47; // rcx
  __int64 v48; // rdx
  _QWORD *v49; // rax
  _QWORD *v50; // rcx
  _QWORD *v51; // rdx
  char v52; // [rsp+50h] [rbp-F8h]
  BOOLEAN v53; // [rsp+52h] [rbp-F6h]
  char v54; // [rsp+53h] [rbp-F5h]
  NTSTATUS Status; // [rsp+54h] [rbp-F4h]
  int v56; // [rsp+5Ch] [rbp-ECh]
  __int64 v57; // [rsp+60h] [rbp-E8h]
  PVOID v58; // [rsp+78h] [rbp-D0h] BYREF
  signed __int64 v59; // [rsp+80h] [rbp-C8h]
  __int64 v60; // [rsp+88h] [rbp-C0h]
  PVOID Src; // [rsp+90h] [rbp-B8h] BYREF
  LARGE_INTEGER v62; // [rsp+98h] [rbp-B0h] BYREF
  int v63; // [rsp+A0h] [rbp-A8h]
  PVOID Bcb; // [rsp+A8h] [rbp-A0h] BYREF
  unsigned int v65; // [rsp+B0h] [rbp-98h]
  PVOID v66; // [rsp+B8h] [rbp-90h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp-88h] BYREF
  PVOID v68; // [rsp+C8h] [rbp-80h]
  __int64 v69; // [rsp+D0h] [rbp-78h]
  __int64 v70; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v71; // [rsp+E0h] [rbp-68h] BYREF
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
  Src = 0LL;
  v5 = 0;
  Bcb = 0LL;
  v56 = 0;
  v53 = 0;
  v6 = 0LL;
  v59 = a3 + 128;
  v66 = 0LL;
  v60 = *(_QWORD *)(a2 + 208);
  v69 = v60;
  v57 = v60 + 280;
  v7 = *(_DWORD *)(a3 + 152) << 12;
  v8 = *(unsigned int *)(a3 + 160);
  v62.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  FileOffset.QuadPart = *(_QWORD *)(a3 + 136) << 12;
  LOBYTE(v80) = 0;
  v54 = 0;
  v68 = 0LL;
  v9 = TxfOpenFileCheckId(a1, a2, a3, a3 + 80, (unsigned __int16 *)(a3 + 96), 2, 0, (__int64 *)va, &v70, &v71);
  Status = v9;
  if ( v9 >= 0 && !(_BYTE)v80 )
  {
    v6 = *(_QWORD *)(v71 + 24);
    if ( (*(_BYTE *)a3 & 0x40) == 0 || !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v6 + 168) + 232LL)) )
    {
      v56 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 16), 1u);
      v10 = a1;
      v11 = a2;
      if ( (*(_BYTE *)(a1 + 396) & 0x40) != 0 && (*(_BYTE *)(a2 + 16) & 8) == 0 )
        *(_DWORD *)(*(_QWORD *)(v6 + 512) + 24LL) |= 0x400u;
      if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
      {
        TxfRebuildTxfStructuresForRecovery(a1, v6, a2, 0LL);
        v10 = a1;
        v11 = a2;
      }
      if ( (*(_DWORD *)(v11 + 16) & 0x1000) != 0 )
      {
        v54 = 1;
        v9 = TxfRebuildWriteFileIsolationDuringRecovery(v10, v11, v6, v59);
        Status = v9;
      }
      else
      {
        v53 = ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)v57 + 16LL), 1u);
        for ( i = 0; ; ++i )
        {
          v65 = i;
          if ( i >= 2 )
            break;
          v13 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v13 || v13 == *(_QWORD *)(*(_QWORD *)v57 + 168LL) )
          {
            *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(*(_QWORD *)v57 + 168LL);
            break;
          }
        }
        v5 = 1;
        v52 = 1;
        if ( FileOffset.QuadPart + v7 <= *(_QWORD *)(*(_QWORD *)v57 + 40LL) )
        {
          CcMapData(*(PFILE_OBJECT *)(*(_QWORD *)v57 + 264LL), &FileOffset, v7, 0x41u, &Bcb, &Src);
          v14 = v8;
          v15 = *(LARGE_INTEGER *)(v6 + 32);
          if ( (unsigned __int64)(v62.QuadPart + v8) > v15.QuadPart )
          {
            if ( v62.QuadPart < v15.QuadPart )
            {
              LODWORD(v8) = v15.LowPart - v62.LowPart;
              v14 = v15.LowPart - v62.LowPart;
            }
            else
            {
              v5 = 0;
              v52 = 0;
              LODWORD(v8) = 0;
              v14 = 0;
            }
          }
          for ( j = 0; j < v14; j += 512 )
          {
            if ( (unsigned __int8)*((_WORD *)Src + ((unsigned __int64)j >> 1)) != *(_WORD *)(v59 + 28) )
              v5 = 0;
            v52 = v5;
          }
          if ( v5 )
          {
            NtfsCreateInternalAttributeStream(a1, v6, 0, 0, 0LL, 0LL);
            CcPreparePinWrite(*(PFILE_OBJECT *)(v6 + 264), &v62, v8, 0, 0x43u, &v66, &v58);
            memmove(v58, Src, v14);
            v17 = 0;
            v63 = 0;
            v18 = 0;
            v19 = v59;
            while ( v18 < v14 )
            {
              if ( v14 - v18 <= 1 )
                *((_BYTE *)v58 + v18) = *(_BYTE *)(v19 + 2LL * v17 + 36);
              else
                *((_WORD *)v58 + ((unsigned __int64)v18 >> 1)) = *(_WORD *)(v19 + 2LL * v17 + 36);
              v63 = ++v17;
              v18 += 512;
            }
            v20 = ((unsigned int)v8 + v62.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v20 > *(_QWORD *)(v6 + 32) )
              v20 = *(_QWORD *)(v6 + 32);
            v59 = v20;
            if ( *(_QWORD *)(v6 + 40) < v20 )
            {
              *(_DWORD *)(*(_QWORD *)(v6 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v6 + 512) + 24LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -4, 3240546);
              v21 = v59;
              *(_QWORD *)(v6 + 40) = v59;
              *(_QWORD *)(*(_QWORD *)(v6 + 512) + 96LL) = v21;
              *(_QWORD *)(*(_QWORD *)(v6 + 512) + 104LL) = *(_QWORD *)(v6 + 32);
              *(_DWORD *)(*(_QWORD *)(v6 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v6 + 512) + 24LL);
              v5 = v52;
            }
          }
        }
        else
        {
          v5 = 0;
        }
      }
      goto LABEL_64;
    }
LABEL_63:
    v9 = 0;
    Status = 0;
LABEL_64:
    v25 = 2097219;
    v24 = 0x800000041LL;
    goto LABEL_65;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
    goto LABEL_63;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 28843, "Status", v9);
  if ( v9 == -1073741801
    || (v22 = (unsigned int)(v9 + 1073741697), (unsigned int)v22 <= 0x22)
    && (v23 = 0x408000001LL, _bittest64(&v23, v22)) )
  {
    ++*((_DWORD *)TxfData + 3);
    v25 = 2097219;
    v24 = 0x800000041LL;
    goto LABEL_60;
  }
  if ( v9 == -1072037845 || v9 == -1073741202 || v9 == -1073741435 || v9 == -1073741496 )
  {
    v24 = 0x800000041LL;
  }
  else
  {
    v24 = 0x800000041LL;
    if ( (unsigned int)(v9 + 1073741667) > 0x23 || !_bittest64(&v24, v9 + 1073741667) )
    {
      v25 = 2097219;
      if ( ((unsigned int)(v9 + 1073741811) > 0x15 || !_bittest(&v25, v9 + 1073741811))
        && v9 != -2147483626
        && v9 != -1072037841 )
      {
        goto LABEL_60;
      }
      goto LABEL_58;
    }
  }
  v25 = 2097219;
LABEL_58:
  ++*((_DWORD *)TxfData + 4);
LABEL_60:
  v9 = -1073741566;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3240108);
  Status = -1073741566;
  v5 = 0;
  v6 = 0LL;
LABEL_65:
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v66 )
    CcUnpinData(v66);
  if ( v56 )
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 16));
  if ( v53 )
  {
    if ( a1 )
    {
      for ( k = 0; k < 2; ++k )
      {
        if ( *(_QWORD *)(a1 + 8LL * k + 40) == *(_QWORD *)(*(_QWORD *)v57 + 168LL) )
          *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v57 + 16LL));
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    if ( v9 < 0 || !v54 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 29461, "Status", v9);
      if ( v9 == -1073741801
        || (v27 = (unsigned int)(v9 + 1073741697), (unsigned int)v27 <= 0x22)
        && (v28 = 0x408000001LL, _bittest64(&v28, v27)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v9 == -1072037845
             || v9 == -1073741202
             || v9 == -1073741435
             || v9 == -1073741496
             || (unsigned int)(v9 + 1073741667) <= 0x23 && _bittest64(&v24, v9 + 1073741667)
             || (unsigned int)(v9 + 1073741811) <= 0x15 && _bittest(&v25, v9 + 1073741811)
             || v9 == -2147483626
             || v9 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags && Status )
        NtfsStatusTraceAndDebugInternal(a1, Status, 3240727);
      ExRaiseStatus(Status);
    }
  }
  else if ( (*(_BYTE *)a3 & 2) == 0 || TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, *(_DWORD *)(a3 + 4), 0) )
  {
    if ( v5 )
    {
      v46 = v60;
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(v60 + 24) + 856LL), Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL) + 120LL)) )
      {
        *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL) + 120LL) = *a4;
        v47 = *(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL) + 104LL;
        v48 = *(_QWORD *)v47;
        v49 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v47 + 8LL) != v47 || *v49 != v47 )
          __fastfail(3u);
        *v49 = v48;
        *(_QWORD *)(v48 + 8) = v49;
        v50 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL) + 104LL);
        v51 = *(_QWORD **)(v46 + 640);
        *v50 = v46 + 632;
        v50[1] = v51;
        if ( *v51 != v46 + 632 )
          __fastfail(3u);
        *v51 = v50;
        *(_QWORD *)(v46 + 640) = v50;
      }
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v46 + 24) + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL) + 136LL));
    }
  }
  else
  {
    v29 = 0;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xB4uLL, 0x31667854u);
    v31 = PoolWithTag;
    v68 = PoolWithTag;
    v32 = *(_DWORD *)(a3 + 64);
    if ( v32 > 0xB4 )
      v32 = 180;
    memmove(PoolWithTag, (const void *)a3, v32);
    v72 = v31;
    v73 = 180;
    v33 = 1;
    v34 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96) - 8 + 8 * *(_DWORD *)(a3 + 152)) + 180;
    if ( v34 > 0xB4 )
    {
      v74 = a3 + 180;
      v75 = v34 - 180;
      v33 = 2;
    }
    v31[28] = 0;
    *(_WORD *)v31 = 65;
    v35 = 0;
    if ( (*(_BYTE *)(a2 + 16) & 0x20) == 0 )
      v35 = 4;
    if ( v6 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL) + 136LL), 1u);
      v36 = ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL) + 120LL));
      v37 = *(struct _ERESOURCE **)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL) + 136LL);
      if ( v36 )
      {
        ExReleaseResourceLite(v37);
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(v60 + 24) + 856LL), Executive, 0, 0, 0LL);
        v29 = 1;
      }
      else
      {
        ExReleaseResourceLite(v37);
      }
    }
    v38 = TxfTransWriteLogArray(a2, (unsigned int)&v72, v33, v35, a1, 0, 0, 0, 0LL);
    if ( v29 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL) + 120LL)) )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL) + 120LL) = v38;
        v39 = *(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL) + 104LL;
        v40 = *(_QWORD *)v39;
        v41 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v39 + 8LL) != v39 || *v41 != v39 )
          __fastfail(3u);
        *v41 = v40;
        *(_QWORD *)(v40 + 8) = v41;
        v42 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL) + 104LL);
        v43 = v60;
        v44 = v60 + 632;
        v45 = *(_QWORD **)(v60 + 640);
        *v42 = v60 + 632;
        v42[1] = v45;
        if ( *v45 != v44 )
          __fastfail(3u);
        *v45 = v42;
        *(_QWORD *)(v44 + 8) = v42;
      }
      else
      {
        v43 = v60;
      }
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v43 + 24) + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL) + 136LL));
    }
    ExFreePoolWithTag(v31, 0);
  }
}
