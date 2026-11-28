/*
 * XREFs of NtfsCopyWriteA @ 0x14015AEF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x14001DAB0 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x14001FB00 (NtfsGetIoAtEof.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x14001FC20 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsGetScbFileSizes @ 0x14015AE14 (NtfsGetScbFileSizes.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x14015B680 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsGetPurgeKernelEAState @ 0x140218320 (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsCopyWriteA(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r12
  LONGLONG v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  LARGE_INTEGER v17; // rax
  __int64 v18; // rbx
  char v19; // r15
  char i; // r15
  __int64 v21; // rcx
  __int64 v23; // r9
  unsigned int v24; // r15d
  int v25; // edx
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  signed __int64 v29; // r9
  LONGLONG v30; // rdx
  int v31; // r9d
  signed __int64 v32; // r10
  signed __int64 v33; // r11
  signed __int64 v34; // r8
  signed __int64 v35; // r10
  signed __int64 v36; // r8
  char v37; // [rsp+30h] [rbp-2F8h] BYREF
  BOOLEAN Wait; // [rsp+31h] [rbp-2F7h]
  char v39; // [rsp+33h] [rbp-2F5h]
  unsigned int v40; // [rsp+34h] [rbp-2F4h]
  LARGE_INTEGER v41; // [rsp+38h] [rbp-2F0h] BYREF
  _BYTE *v42; // [rsp+40h] [rbp-2E8h] BYREF
  ULONG v43; // [rsp+48h] [rbp-2E0h]
  PLARGE_INTEGER v44; // [rsp+50h] [rbp-2D8h]
  __int64 v45; // [rsp+58h] [rbp-2D0h]
  LONGLONG v46; // [rsp+60h] [rbp-2C8h]
  __int64 v47; // [rsp+68h] [rbp-2C0h]
  __int64 v48; // [rsp+70h] [rbp-2B8h]
  __int64 v49; // [rsp+78h] [rbp-2B0h]
  __int64 v50; // [rsp+80h] [rbp-2A8h]
  _QWORD *v51; // [rsp+88h] [rbp-2A0h]
  __int64 v52; // [rsp+90h] [rbp-298h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-288h]
  _BYTE v54[560]; // [rsp+B0h] [rbp-278h] BYREF

  Wait = a4;
  v7 = Length;
  v40 = Length;
  v44 = FileOffset;
  v51 = FileObject;
  v43 = Length;
  v48 = a6;
  v10 = 0LL;
  v46 = 0LL;
  v53 = 0LL;
  v37 = 0;
  if ( !IoGetTopLevelIrp() )
  {
    v11 = FileObject[3];
    v49 = v11;
    v47 = FileObject[4];
    v50 = v47;
    if ( (*(_DWORD *)(v11 + 512) & 0x10000000) == 0 )
    {
      if ( !CcCanIWrite((PFILE_OBJECT)FileObject, v7, Wait, 0) )
        return 0;
      if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, v7) )
        return 0;
      if ( !*(_QWORD *)(v11 + 16) )
        return 0;
      v12 = *(_QWORD *)(v11 + 528);
      if ( v12 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v12 + 64) + 4LL) & 1) != 0 )
          return 0;
      }
      if ( (*(_DWORD *)(v11 + 200) & 0x10) != 0 )
      {
        v13 = *(_QWORD *)(v11 + 184);
        v14 = *(_QWORD *)(v13 + 328);
        if ( (!v14 || !*(_QWORD *)(v14 + 24)) && (*(_DWORD *)(v13 + 4) & 0x20020100) == 0x20000000 )
          return 0;
      }
      if ( FileObject[5] != *(_QWORD *)(v11 + 288) + 16LL )
        return 0;
      *(_DWORD *)a7 = 0;
      *(_QWORD *)(a7 + 8) = v7;
      if ( !(_DWORD)v7 )
        return 1;
      KeEnterCriticalRegion();
      v42 = v54;
      memset(v54, 0, 0x228uLL);
      NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v42);
      NtfsSetIrpContextVcb((__int64)v42, *(_QWORD *)(*(_QWORD *)(v11 + 184) + 96LL));
      v17 = *FileOffset;
      v18 = FileOffset->QuadPart + v7;
      v45 = v18;
      v41 = v17;
      if ( (*(_DWORD *)(*(_QWORD *)(v11 + 192) + 24LL) & 0x40000) != 0
        && (*(_DWORD *)(*(_QWORD *)(v11 + 184) + 4LL) & 0x100) == 0
        && (*(_BYTE *)(v11 + 512) & 0x20) == 0
        && ((*(_WORD *)(v11 + 460) & 0xC0FF) != 0 || (*(_DWORD *)(v11 + 200) & 8) != 0)
        && *(_DWORD *)(v11 + 256) == 128
        && !*(_DWORD *)(v11 + 448) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0x3B02B2u);
        *(_DWORD *)a7 = -1073740646;
        *(_QWORD *)(a7 + 8) = 0LL;
        v19 = 0;
        goto LABEL_25;
      }
      LOBYTE(v15) = Wait;
      v19 = NtfsCheckCompressAndAcquirePagingResource(v16, v11, v15);
      if ( !v19 )
      {
LABEL_25:
        NtfsCleanupIrpContext((__int64)v42, 0);
        KeLeaveCriticalRegion();
        return v19;
      }
      if ( (*(_DWORD *)(v11 + 200) & 0x10) != 0 )
      {
        v21 = *(_QWORD *)(v11 + 184);
        v26 = *(_QWORD *)(v21 + 328);
        if ( !v26 || !*(_QWORD *)(v26 + 24) )
        {
          v27 = *(_DWORD *)(v21 + 4);
          if ( (v27 & 0x20100) == 0
            && ((v27 & 0x20000000) != 0 || (v27 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState(v21)) )
          {
            goto LABEL_23;
          }
        }
      }
      if ( v44->QuadPart < 0 || v18 > *(_QWORD *)(v11 + 40) )
        goto LABEL_16;
      for ( i = 0; ; i = 1 )
      {
        NtfsGetScbFileSizes(v11, &v52, i);
        if ( v44->QuadPart >= 0 && v18 <= v53 )
          break;
        if ( i )
        {
          NtfsGetIoAtEof((__int64)v42, v11, v44->QuadPart, v7, 1, &v37);
          if ( v37 )
          {
            if ( v44->QuadPart < 0 )
              v41 = *(LARGE_INTEGER *)(v11 + 32);
            v18 = v41.QuadPart + v7;
            v45 = v41.QuadPart + v7;
            v10 = *(_QWORD *)(v11 + 32);
            v46 = v10;
            if ( v41.QuadPart + v7 > v10 && ((*(_DWORD *)(v11 + 200) & 8) != 0 || v18 > *(_QWORD *)(v11 + 24)) )
            {
              v18 = 0x7FFFFFFFFFFFFFFFLL;
              v45 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          break;
        }
LABEL_16:
        FsRtlAcquireHeaderMutex(v11 + 120, v11 + 160);
      }
      if ( i )
        FsRtlReleaseHeaderMutex(v11 + 120, v11 + 160);
      if ( !FileObject[6] || !*(_BYTE *)(v11 + 5) || v18 > *(_QWORD *)(v11 + 24) || v41.QuadPart > *(_QWORD *)(v11 + 40) )
      {
LABEL_23:
        v19 = 0;
        if ( !v37 )
        {
LABEL_24:
          NtfsReleasePagingResourcePriv(v21, v11);
          goto LABEL_25;
        }
        FsRtlAcquireHeaderMutex(v11 + 120, v11 + 160);
        if ( (*(_DWORD *)(v11 + 200) & 0x20000) == 0 || *(_QWORD *)(v11 + 32) >= v10 )
          goto LABEL_58;
        v30 = *(_QWORD *)(v11 + 464);
        if ( v10 < v30 )
          v30 = v10;
        if ( v30 <= *(_QWORD *)(v11 + 40) )
          goto LABEL_58;
        if ( (*(_DWORD *)(v11 + 200) & 0x20000) != 0 )
        {
          v35 = *(_QWORD *)(v11 + 464);
          if ( v35 < v30 )
          {
LABEL_114:
            *(_QWORD *)(v11 + 464) = v30;
            goto LABEL_115;
          }
          if ( *(_QWORD *)(v11 + 40) > v30 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) && v30 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v36 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v36 < v35 )
                *(_QWORD *)(v11 + 464) = v36;
              goto LABEL_115;
            }
            goto LABEL_114;
          }
        }
LABEL_115:
        *(_QWORD *)(v11 + 40) = v30;
LABEL_58:
        *(_QWORD *)(v11 + 32) = v10;
        goto LABEL_39;
      }
      IoSetTopLevelIrp((PIRP)4);
      v24 = v40;
      if ( *(_BYTE *)(v11 + 5) == 2
        && !NtfsFastIoCheckIfPossibleInternal((int)v42, (_FILE_OBJECT *)FileObject, &v41, v40, a5, 0) )
      {
        IoSetTopLevelIrp(0LL);
        goto LABEL_23;
      }
      LOBYTE(v23) = Wait;
      v19 = CcCopyWriteEx(FileObject, &v41, v24, v23, v48, 0LL);
      v39 = v19;
      IoSetTopLevelIrp(0LL);
      if ( !v19 )
        goto LABEL_23;
      NtfsUpdateFileTimestampsForModification(FileObject, *(_QWORD *)(v11 + 184), v47);
      FileObject[13] = v41.QuadPart + v40;
      if ( !v37 )
        goto LABEL_24;
      FsRtlAcquireHeaderMutex(v11 + 120, v11 + 160);
      *((_DWORD *)FileObject + 20) |= 0x2000u;
      if ( v18 <= *(_QWORD *)(v11 + 32) )
      {
LABEL_35:
        if ( (*(_DWORD *)(v11 + 200) & 0x20000) != 0 && v18 <= *(_QWORD *)(v11 + 40) )
          goto LABEL_38;
        v25 = *(_DWORD *)(v11 + 200);
        if ( (v25 & 0x20000) == 0 )
        {
LABEL_37:
          *(_QWORD *)(v11 + 40) = v18;
LABEL_38:
          *(_QWORD *)(*(_QWORD *)(FileObject[5] + 8LL) + 8LL) = *(_QWORD *)(v11 + 32);
LABEL_39:
          FsRtlReleaseHeaderMutex(v11 + 120, v11 + 160);
          goto LABEL_24;
        }
        v29 = *(_QWORD *)(v11 + 464);
        if ( v29 >= v18 )
        {
          if ( *(_QWORD *)(v11 + 40) <= v18 )
            goto LABEL_37;
          if ( *(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) && v18 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v34 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v34 < v29 )
              *(_QWORD *)(v11 + 464) = v34;
            goto LABEL_37;
          }
        }
        *(_QWORD *)(v11 + 464) = v18;
        goto LABEL_37;
      }
      if ( (*(_DWORD *)(v11 + 200) & 0x20000) == 0 )
        goto LABEL_34;
      v28 = *(_QWORD *)(v11 + 464);
      if ( v18 < v28 )
        v28 = v18;
      if ( v28 <= *(_QWORD *)(v11 + 40) )
      {
LABEL_34:
        *(_QWORD *)(v11 + 32) = v18;
        goto LABEL_35;
      }
      v31 = *(_DWORD *)(v11 + 200);
      if ( (v31 & 0x20000) != 0 )
      {
        v32 = *(_QWORD *)(v11 + 464);
        if ( v32 < v28 )
        {
LABEL_99:
          *(_QWORD *)(v11 + 464) = v28;
          goto LABEL_100;
        }
        if ( *(_QWORD *)(v11 + 40) > v28 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) && v28 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v33 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v33 < v32 )
              *(_QWORD *)(v11 + 464) = v33;
            goto LABEL_100;
          }
          goto LABEL_99;
        }
      }
LABEL_100:
      *(_QWORD *)(v11 + 40) = v28;
      goto LABEL_34;
    }
  }
  return 0;
}
