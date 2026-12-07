/*
 * XREFs of NtfsCopyWriteA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCheckCompressAndAcquirePagingResource
 *     NtfsCleanupIrpContext
 *     NtfsFastIoCheckIfPossibleInternal
 *     NtfsGetIoAtEof
 *     NtfsGetPurgeKernelEAState
 *     NtfsGetScbFileSizes
 *     NtfsInitializeIrpContextInternal
 *     NtfsReleasePagingResourcePriv
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForModification
 */

char __fastcall NtfsCopyWriteA(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN a4,
        ULONG a5,
        void *a6,
        __int64 a7)
{
  __int64 v7; // r12
  LONGLONG v10; // rdi
  LARGE_INTEGER *FsContext; // rsi
  LARGE_INTEGER v12; // rax
  LARGE_INTEGER v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r9
  LARGE_INTEGER v16; // rax
  __int64 v17; // rbx
  BOOLEAN v18; // r15
  char i; // r15
  __int64 QuadPart; // rcx
  ULONG v22; // r15d
  ULONG LowPart; // edx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  signed __int64 v27; // r9
  LARGE_INTEGER v28; // rdx
  ULONG v29; // r9d
  signed __int64 v30; // r10
  signed __int64 v31; // r11
  signed __int64 v32; // r8
  signed __int64 v33; // r10
  signed __int64 v34; // r8
  char v35; // [rsp+30h] [rbp-2F8h] BYREF
  BOOLEAN Wait; // [rsp+31h] [rbp-2F7h]
  BOOLEAN v37; // [rsp+33h] [rbp-2F5h]
  ULONG Lengtha; // [rsp+34h] [rbp-2F4h]
  LARGE_INTEGER FileOffseta; // [rsp+38h] [rbp-2F0h] BYREF
  GUID *v40; // [rsp+40h] [rbp-2E8h] BYREF
  ULONG v41; // [rsp+48h] [rbp-2E0h]
  PLARGE_INTEGER v42; // [rsp+50h] [rbp-2D8h]
  __int64 v43; // [rsp+58h] [rbp-2D0h]
  LONGLONG v44; // [rsp+60h] [rbp-2C8h]
  PVOID FsContext2; // [rsp+68h] [rbp-2C0h]
  PVOID Buffer; // [rsp+70h] [rbp-2B8h]
  LARGE_INTEGER *v47; // [rsp+78h] [rbp-2B0h]
  PVOID v48; // [rsp+80h] [rbp-2A8h]
  PFILE_OBJECT v49; // [rsp+88h] [rbp-2A0h]
  __int64 v50; // [rsp+90h] [rbp-298h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-288h]
  _BYTE v52[560]; // [rsp+B0h] [rbp-278h] BYREF

  Wait = a4;
  v7 = Length;
  Lengtha = Length;
  v42 = FileOffset;
  v49 = FileObject;
  v41 = Length;
  Buffer = a6;
  v10 = 0LL;
  v44 = 0LL;
  v51 = 0LL;
  v35 = 0;
  if ( !IoGetTopLevelIrp() )
  {
    FsContext = (LARGE_INTEGER *)FileObject->FsContext;
    v47 = FsContext;
    FsContext2 = FileObject->FsContext2;
    v48 = FsContext2;
    if ( (FsContext[64].LowPart & 0x10000000) == 0 )
    {
      if ( !CcCanIWrite(FileObject, v7, Wait, 0) )
      {
        return 0;
      }
      if ( !CcCopyWriteWontFlush(FileObject, FileOffset, v7) )
      {
        return 0;
      }
      if ( !FsContext[2].QuadPart )
      {
        return 0;
      }
      v12 = FsContext[66];
      if ( v12.QuadPart )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v12.QuadPart + 64) + 4LL) & 1) != 0 )
        {
          return 0;
        }
      }
      if ( (FsContext[25].LowPart & 0x10) != 0 )
      {
        v13 = FsContext[23];
        v14 = *(_QWORD *)(v13.QuadPart + 328);
        if ( (!v14 || !*(_QWORD *)(v14 + 24)) && (*(_DWORD *)(v13.QuadPart + 4) & 0x20020100) == 0x20000000 )
        {
          return 0;
        }
      }
      if ( FileObject->SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(FsContext[36].QuadPart + 16) )
      {
        return 0;
      }
      *(_DWORD *)a7 = 0;
      *(_QWORD *)(a7 + 8) = v7;
      if ( !(_DWORD)v7 )
      {
        return 1;
      }
      KeEnterCriticalRegion();
      v40 = (GUID *)v52;
      memset(v52, 0, 0x228uLL);
      NtfsInitializeIrpContextInternal(0LL, 1, 1, &v40);
      NtfsSetIrpContextVcb((__int64)v40, *(_QWORD *)(FsContext[23].QuadPart + 96));
      v16 = *FileOffset;
      v17 = FileOffset->QuadPart + v7;
      v43 = v17;
      FileOffseta = v16;
      if ( (*(_DWORD *)(FsContext[24].QuadPart + 24) & 0x40000) != 0
        && (*(_DWORD *)(FsContext[23].QuadPart + 4) & 0x100) == 0
        && (FsContext[64].LowPart & 0x20) == 0
        && ((FsContext[57].QuadPart & 0xC0FF00000000LL) != 0 || (FsContext[25].LowPart & 8) != 0)
        && FsContext[32].LowPart == 128
        && !FsContext[56].LowPart )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0x3B02B2u);
        }
        *(_DWORD *)a7 = -1073740646;
        *(_QWORD *)(a7 + 8) = 0LL;
        v18 = 0;
        goto LABEL_25;
      }
      v18 = NtfsCheckCompressAndAcquirePagingResource(v15, (__int64)FsContext, Wait);
      if ( !v18 )
      {
LABEL_25:
        NtfsCleanupIrpContext((__int64)v40, 0);
        KeLeaveCriticalRegion();
        return v18;
      }
      if ( (FsContext[25].LowPart & 0x10) != 0 )
      {
        QuadPart = FsContext[23].QuadPart;
        v24 = *(_QWORD *)(QuadPart + 328);
        if ( !v24 || !*(_QWORD *)(v24 + 24) )
        {
          v25 = *(_DWORD *)(QuadPart + 4);
          if ( (v25 & 0x20100) == 0
            && ((v25 & 0x20000000) != 0 || (v25 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(QuadPart)) )
          {
            goto LABEL_23;
          }
        }
      }
      if ( v42->QuadPart < 0 || v17 > FsContext[5].QuadPart )
      {
        goto LABEL_16;
      }
      for ( i = 0; ; i = 1 )
      {
        NtfsGetScbFileSizes((__int64)FsContext, &v50, i);
        if ( v42->QuadPart >= 0 && v17 <= v51 )
        {
          break;
        }
        if ( i )
        {
          NtfsGetIoAtEof((__int64)v40, (__int64)FsContext, v42->QuadPart, v7, 1, &v35);
          if ( v35 )
          {
            if ( v42->QuadPart < 0 )
            {
              FileOffseta = FsContext[4];
            }
            v17 = FileOffseta.QuadPart + v7;
            v43 = FileOffseta.QuadPart + v7;
            v10 = FsContext[4].QuadPart;
            v44 = v10;
            if ( FileOffseta.QuadPart + v7 > v10 && ((FsContext[25].LowPart & 8) != 0 || v17 > FsContext[3].QuadPart) )
            {
              v17 = 0x7FFFFFFFFFFFFFFFLL;
              v43 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          break;
        }
LABEL_16:
        FsRtlAcquireHeaderMutex((__int64)&FsContext[15], (__int64)&FsContext[20]);
      }
      if ( i )
      {
        FsRtlReleaseHeaderMutex((__int64)&FsContext[15], (__int64)&FsContext[20]);
      }
      if ( !FileObject->PrivateCacheMap
        || !BYTE5(FsContext->QuadPart)
        || v17 > FsContext[3].QuadPart
        || FileOffseta.QuadPart > FsContext[5].QuadPart )
      {
LABEL_23:
        v18 = 0;
        if ( !v35 )
        {
LABEL_24:
          NtfsReleasePagingResourcePriv(QuadPart, (__int64)FsContext);
          goto LABEL_25;
        }
        FsRtlAcquireHeaderMutex((__int64)&FsContext[15], (__int64)&FsContext[20]);
        if ( (FsContext[25].LowPart & 0x20000) == 0 || FsContext[4].QuadPart >= v10 )
        {
          goto LABEL_58;
        }
        v28 = FsContext[58];
        if ( v10 < v28.QuadPart )
        {
          v28.QuadPart = v10;
        }
        if ( v28.QuadPart <= FsContext[5].QuadPart )
        {
          goto LABEL_58;
        }
        if ( (FsContext[25].LowPart & 0x20000) != 0 )
        {
          v33 = FsContext[58].QuadPart;
          if ( v33 < v28.QuadPart )
          {
LABEL_114:
            FsContext[58] = v28;
            goto LABEL_115;
          }
          if ( FsContext[5].QuadPart > v28.QuadPart )
          {
            if ( *(_QWORD *)(FsContext[36].QuadPart + 16) && v28.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              v34 = (v28.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v34 < v33 )
              {
                FsContext[58].QuadPart = v34;
              }
              goto LABEL_115;
            }
            goto LABEL_114;
          }
        }
LABEL_115:
        FsContext[5] = v28;
LABEL_58:
        FsContext[4].QuadPart = v10;
        goto LABEL_39;
      }
      IoSetTopLevelIrp((PIRP)4);
      v22 = Lengtha;
      if ( BYTE5(FsContext->QuadPart) == 2
        && !NtfsFastIoCheckIfPossibleInternal((__int64)v40, FileObject, &FileOffseta, Lengtha, a5, 0) )
      {
        IoSetTopLevelIrp(0LL);
        goto LABEL_23;
      }
      v18 = CcCopyWriteEx(FileObject, &FileOffseta, v22, Wait, Buffer, 0LL);
      v37 = v18;
      IoSetTopLevelIrp(0LL);
      if ( !v18 )
      {
        goto LABEL_23;
      }
      NtfsUpdateFileTimestampsForModification((__int64)FileObject, FsContext[23].QuadPart, (__int64)FsContext2);
      FileObject->CurrentByteOffset.QuadPart = FileOffseta.QuadPart + Lengtha;
      if ( !v35 )
      {
        goto LABEL_24;
      }
      FsRtlAcquireHeaderMutex((__int64)&FsContext[15], (__int64)&FsContext[20]);
      FileObject->Flags |= 0x2000u;
      if ( v17 <= FsContext[4].QuadPart )
      {
LABEL_35:
        if ( (FsContext[25].LowPart & 0x20000) != 0 && v17 <= FsContext[5].QuadPart )
        {
          goto LABEL_38;
        }
        LowPart = FsContext[25].LowPart;
        if ( (LowPart & 0x20000) == 0 )
        {
LABEL_37:
          FsContext[5].QuadPart = v17;
LABEL_38:
          *((LARGE_INTEGER *)FileObject->SectionObjectPointer->SharedCacheMap + 1) = FsContext[4];
LABEL_39:
          FsRtlReleaseHeaderMutex((__int64)&FsContext[15], (__int64)&FsContext[20]);
          goto LABEL_24;
        }
        v27 = FsContext[58].QuadPart;
        if ( v27 >= v17 )
        {
          if ( FsContext[5].QuadPart <= v17 )
          {
            goto LABEL_37;
          }
          if ( *(_QWORD *)(FsContext[36].QuadPart + 16) && v17 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v32 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v32 < v27 )
            {
              FsContext[58].QuadPart = v32;
            }
            goto LABEL_37;
          }
        }
        FsContext[58].QuadPart = v17;
        goto LABEL_37;
      }
      if ( (FsContext[25].LowPart & 0x20000) == 0 )
      {
        goto LABEL_34;
      }
      v26 = FsContext[58].QuadPart;
      if ( v17 < v26 )
      {
        v26 = v17;
      }
      if ( v26 <= FsContext[5].QuadPart )
      {
LABEL_34:
        FsContext[4].QuadPart = v17;
        goto LABEL_35;
      }
      v29 = FsContext[25].LowPart;
      if ( (v29 & 0x20000) != 0 )
      {
        v30 = FsContext[58].QuadPart;
        if ( v30 < v26 )
        {
LABEL_99:
          FsContext[58].QuadPart = v26;
          goto LABEL_100;
        }
        if ( FsContext[5].QuadPart > v26 )
        {
          if ( *(_QWORD *)(FsContext[36].QuadPart + 16) && v26 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v31 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v31 < v30 )
            {
              FsContext[58].QuadPart = v31;
            }
            goto LABEL_100;
          }
          goto LABEL_99;
        }
      }
LABEL_100:
      FsContext[5].QuadPart = v26;
      goto LABEL_34;
    }
  }
  return 0;
}
