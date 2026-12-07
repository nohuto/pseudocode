/*
 * XREFs of NtfsCopyReadA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquirePagingShared
 *     NtfsCleanupIrpContext
 *     NtfsFastIoCheckIfPossibleInternal
 *     NtfsGetIoAtEof
 *     NtfsInitializeIrpContextInternal
 *     NtfsStatusTraceAndDebugInternal
 */

BOOLEAN __fastcall NtfsCopyReadA(
        PFILE_OBJECT FileObject,
        LARGE_INTEGER *a2,
        unsigned int a3,
        BOOLEAN a4,
        ULONG a5,
        void *a6,
        _IO_STATUS_BLOCK *a7)
{
  __int64 v8; // r12
  BOOLEAN v11; // r15
  LONGLONG v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rax
  GUID *v15; // rsi
  __int64 v16; // rax
  char v17; // al
  __int64 v18; // r15
  char v19; // cl
  _DWORD *v20; // rax
  int i; // r15d
  LONGLONG v22; // r13
  LARGE_INTEGER *v23; // r13
  char v24; // al
  LONGLONG v25; // rax
  _IO_STATUS_BLOCK *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int16 v29; // r8
  __int16 v30; // r8
  __int64 v31; // rcx
  __int16 v32; // dx
  __int64 v33; // rdx
  PIO_STATUS_BLOCK v35; // rax
  PIO_STATUS_BLOCK v36; // rax
  signed __int32 v37[8]; // [rsp+0h] [rbp-328h] BYREF
  PVOID Buffer; // [rsp+20h] [rbp-308h]
  PIO_STATUS_BLOCK IoStatus; // [rsp+28h] [rbp-300h]
  char v40; // [rsp+40h] [rbp-2E8h]
  char v41; // [rsp+48h] [rbp-2E0h]
  char v42; // [rsp+50h] [rbp-2D8h]
  char v43; // [rsp+58h] [rbp-2D0h] BYREF
  BOOLEAN v44; // [rsp+59h] [rbp-2CFh]
  BOOLEAN v45; // [rsp+5Ah] [rbp-2CEh]
  PIO_STATUS_BLOCK v46; // [rsp+60h] [rbp-2C8h]
  __int64 v47; // [rsp+68h] [rbp-2C0h]
  _QWORD *FsContext; // [rsp+70h] [rbp-2B8h]
  GUID *v49; // [rsp+78h] [rbp-2B0h] BYREF
  PVOID v50; // [rsp+80h] [rbp-2A8h]
  PLARGE_INTEGER FileOffset; // [rsp+88h] [rbp-2A0h]
  _DWORD *FsContext2; // [rsp+90h] [rbp-298h]
  _QWORD *v53; // [rsp+98h] [rbp-290h]
  _BYTE v54[560]; // [rsp+B0h] [rbp-278h] BYREF

  v44 = a4;
  v8 = a3;
  FileOffset = a2;
  v46 = a7;
  v50 = a6;
  v11 = 1;
  v43 = 0;
  v40 = 0;
  if ( !IoGetTopLevelIrp() )
  {
    if ( !(_DWORD)v8 )
    {
      a7->Status = 0;
      a7->Information = 0LL;
      return v11;
    }
    memset(v54, 0, 0x228uLL);
    v49 = (GUID *)v54;
    if ( 0x7FFFFFFFFFFFFFFFLL - a2->QuadPart >= v8 )
    {
      v12 = a2->QuadPart + v8;
      FsContext = FileObject->FsContext;
      v13 = (__int64)FsContext;
      v53 = FsContext;
      FsContext2 = FileObject->FsContext2;
      if ( (FsContext[64] & 0x10000000) == 0 )
      {
        KeEnterCriticalRegion();
        memset(v54, 0, 0x228uLL);
        NtfsInitializeIrpContextInternal(0LL, 1, 1, &v49);
        v14 = *(_QWORD *)(FsContext[23] + 96LL);
        v15 = v49;
        *(_QWORD *)v49[6].Data4 = v14;
        if ( v14 && (*(_DWORD *)(v14 + 24) & 0x20000) != 0 )
        {
          *(_QWORD *)&v15[1].Data1 |= 0x100000uLL;
        }
        else
        {
          *(_QWORD *)&v15[1].Data1 &= ~0x100000uLL;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v13 + 192) + 24LL) & 0x40000) != 0
          && (*(_DWORD *)(*(_QWORD *)(v13 + 184) + 4LL) & 0x100) == 0
          && (*(_BYTE *)(v13 + 512) & 0x20) == 0
          && ((*(_WORD *)(v13 + 460) & 0xC0FF) != 0 || (*(_DWORD *)(v13 + 200) & 8) != 0)
          && *(_DWORD *)(v13 + 256) == 128
          && !*(_DWORD *)(v13 + 448) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0x3B00B8u);
          }
          v36 = v46;
          v46->Status = STATUS_NOT_SUPPORTED_ON_DAX;
          v36->Information = 0LL;
          v11 = 0;
          goto LABEL_81;
        }
        if ( a4 )
        {
          FsRtlIncrementCcFastReadWait();
        }
        else
        {
          FsRtlIncrementCcFastReadNoWait();
        }
        if ( !*(_QWORD *)(v13 + 16) || !NtfsAcquirePagingShared((__int64)v15, v13, a4, 0LL) )
        {
          FsRtlIncrementCcFastReadResourceMiss();
          v11 = 0;
LABEL_81:
          NtfsCleanupIrpContext((__int64)v15, 0);
          KeLeaveCriticalRegion();
          return v11;
        }
        v16 = *(_QWORD *)(v13 + 528);
        if ( v16 && (*(_DWORD *)(*(_QWORD *)(v16 + 64) + 4LL) & 1) != 0
          || FileObject->SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v13 + 288) + 16LL) )
        {
          v11 = 0;
LABEL_78:
          if ( *(_WORD *)FsContext != 1794 )
          {
            v13 = *(_QWORD *)(v13 + 184);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
          goto LABEL_81;
        }
        if ( v12 <= *(_QWORD *)(v13 + 40) )
        {
          v17 = 0;
        }
        else
        {
          FsRtlAcquireHeaderMutex(v13 + 120, v13 + 160);
          v17 = 1;
          v40 = 1;
        }
        v18 = v13 + 120;
        v47 = v13 + 120;
        while ( 1 )
        {
          v19 = v17;
          if ( v17 )
          {
            v22 = *(_QWORD *)(v13 + 40);
          }
          else
          {
            v20 = (_DWORD *)(v13 + 160);
            for ( i = *(_DWORD *)(v13 + 160); ; i = 1 )
            {
              if ( (i & 1) != 0 )
              {
                FsRtlAcquireHeaderMutex(v47, (__int64)v20);
                v19 = 1;
                v20 = (_DWORD *)(v13 + 160);
              }
              v22 = *(_QWORD *)(v13 + 40);
              if ( v19 )
              {
                break;
              }
              _InterlockedOr(v37, 0);
              if ( i == *v20 )
              {
                v18 = v47;
                goto LABEL_25;
              }
              v20 = (_DWORD *)(v13 + 160);
            }
            v18 = v47;
            FsRtlReleaseHeaderMutex(v47, (__int64)v20);
LABEL_25:
            v17 = v40;
          }
          if ( v12 <= v22 )
          {
            v23 = FileOffset;
            goto LABEL_28;
          }
          if ( v17 )
          {
            break;
          }
          FsRtlAcquireHeaderMutex(v18, v13 + 160);
          v17 = 1;
          v40 = 1;
        }
        IoStatus = (PIO_STATUS_BLOCK)&v43;
        LOBYTE(Buffer) = 1;
        v23 = FileOffset;
        NtfsGetIoAtEof((__int64)v15, v13, FileOffset->QuadPart, v8, 1, &v43);
        v17 = v40;
LABEL_28:
        if ( v17 )
        {
          FsRtlReleaseHeaderMutex(v18, v13 + 160);
        }
        if ( FileObject->PrivateCacheMap
          && (v24 = *(_BYTE *)(v13 + 5)) != 0
          && (v24 != 2 || NtfsFastIoCheckIfPossibleInternal((__int64)v15, FileObject, v23, v8, a5, 1)) )
        {
          v25 = *(_QWORD *)(v13 + 32);
          if ( v12 <= v25 )
          {
LABEL_35:
            IoSetTopLevelIrp((PIRP)4);
            v26 = v46;
            v46->Status = 0;
            v11 = CcCopyReadEx(FileObject, v23, v8, v44, v50, v26, 0LL);
            v45 = v11;
            if ( v11 )
            {
              v27 = *(_QWORD *)(v13 + 184);
              v50 = 0LL;
              v28 = *(_QWORD *)(v27 + 104);
              v29 = *(_WORD *)(v28 + 4);
              if ( FsContext2
                && (FsContext2[1] & 0x40) == 0
                && ((dword_140099CC4 & 1) == 0 || (v29 & 6) != 0 || (*(_DWORD *)(v27 + 4) & 0x10) != 0) )
              {
                v50 = *(PVOID *)&SharedUserData.SystemTime.LowPart;
                v41 = 0;
                v32 = *(_WORD *)(*(_QWORD *)(v27 + 104) + 4LL);
                if ( (v32 & 7) != 0 )
                {
                  if ( (v32 & 2) != 0 && *(_QWORD *)(v27 + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                  {
                    *(_QWORD *)(v27 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                    v41 = 0;
                  }
                  if ( (v32 & 4) != 0 && *(_QWORD *)(v27 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                  {
                    *(_QWORD *)(v27 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                    v41 = 0;
                  }
                  if ( (v32 & 1) != 0
                    && ((dword_140099CC4 & 1) == 0 || (v32 & 6) != 0 || (*(_DWORD *)(v27 + 4) & 0x10) != 0)
                    && *(_QWORD *)(v27 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                  {
                    *(_QWORD *)(v27 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                    v41 = 0;
                  }
                }
                v33 = *(_QWORD *)(v27 + 104);
                if ( (*(_WORD *)(v33 + 4) & 7) != 0 )
                {
                  _InterlockedAnd16((volatile signed __int16 *)(v33 + 4), 0xFFF8u);
                }
                if ( (v29 & 1) == 0 )
                {
                  *(_QWORD *)(v27 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                }
              }
              else
              {
                v42 = 0;
                v30 = *(_WORD *)(v28 + 4);
                if ( (v30 & 7) != 0 )
                {
                  if ( (v30 & 2) != 0 && *(_QWORD *)(v27 + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                  {
                    *(_QWORD *)(v27 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                    v42 = 0;
                  }
                  if ( (v30 & 4) != 0 && *(_QWORD *)(v27 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                  {
                    *(_QWORD *)(v27 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                    v42 = 0;
                  }
                  if ( (v30 & 1) != 0
                    && ((dword_140099CC4 & 1) == 0 || (v30 & 6) != 0 || (*(_DWORD *)(v27 + 4) & 0x10) != 0)
                    && *(_QWORD *)(v27 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                  {
                    *(_QWORD *)(v27 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                    v42 = 0;
                  }
                }
                v31 = *(_QWORD *)(v27 + 104);
                if ( (*(_WORD *)(v31 + 4) & 7) != 0 )
                {
                  _InterlockedAnd16((volatile signed __int16 *)(v31 + 4), 0xFFF8u);
                }
              }
              FileObject->Flags |= 0x80000u;
              FileObject->CurrentByteOffset.QuadPart = v23->QuadPart + v46->Information;
            }
            IoSetTopLevelIrp(0LL);
            goto LABEL_76;
          }
          if ( v23->QuadPart < v25 )
          {
            LODWORD(v8) = v25 - v23->QuadPart;
            goto LABEL_35;
          }
          v35 = v46;
          v46->Status = STATUS_END_OF_FILE;
          v35->Information = 0LL;
          v11 = 1;
        }
        else
        {
          FsRtlIncrementCcFastReadNotPossible();
          v11 = 0;
        }
LABEL_76:
        if ( v43 )
        {
          *(_QWORD *)&v15[4].Data1 = 0LL;
          FsRtlReleaseEofLock(v47, v13 + 160);
        }
        goto LABEL_78;
      }
    }
  }
  return 0;
}
