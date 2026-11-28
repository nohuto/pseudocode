/*
 * XREFs of NtfsCopyReadA @ 0x140126B10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x14001DAB0 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x14001FB00 (NtfsGetIoAtEof.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 */

char __fastcall NtfsCopyReadA(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        unsigned __int8 a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // r12
  char v11; // r15
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rax
  char v17; // al
  __int64 v18; // r15
  char v19; // cl
  _DWORD *v20; // rax
  int i; // r15d
  __int64 v22; // r13
  LARGE_INTEGER *v23; // r13
  char v24; // al
  LONGLONG v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int16 v29; // r8
  __int16 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r9
  __int16 v33; // dx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v37; // rax
  __int64 v38; // rax
  signed __int32 v39[8]; // [rsp+0h] [rbp-328h] BYREF
  __int64 v40; // [rsp+20h] [rbp-308h]
  char *v41; // [rsp+28h] [rbp-300h]
  char v42; // [rsp+40h] [rbp-2E8h]
  char v43; // [rsp+48h] [rbp-2E0h]
  char v44; // [rsp+50h] [rbp-2D8h]
  char v45; // [rsp+58h] [rbp-2D0h] BYREF
  unsigned __int8 v46; // [rsp+59h] [rbp-2CFh]
  char v47; // [rsp+5Ah] [rbp-2CEh]
  __int64 v48; // [rsp+60h] [rbp-2C8h]
  __int64 v49; // [rsp+68h] [rbp-2C0h]
  __int64 v50; // [rsp+70h] [rbp-2B8h]
  _BYTE *v51; // [rsp+78h] [rbp-2B0h] BYREF
  __int64 v52; // [rsp+80h] [rbp-2A8h]
  __int64 *v53; // [rsp+88h] [rbp-2A0h]
  __int64 v54; // [rsp+90h] [rbp-298h]
  __int64 v55; // [rsp+98h] [rbp-290h]
  _BYTE v56[560]; // [rsp+B0h] [rbp-278h] BYREF

  v46 = a4;
  v8 = a3;
  v53 = a2;
  v48 = a7;
  v52 = a6;
  v11 = 1;
  v45 = 0;
  v42 = 0;
  if ( !IoGetTopLevelIrp() )
  {
    if ( !(_DWORD)v8 )
    {
      *(_DWORD *)a7 = 0;
      *(_QWORD *)(a7 + 8) = 0LL;
      return v11;
    }
    memset(v56, 0, 0x228uLL);
    v51 = v56;
    if ( 0x7FFFFFFFFFFFFFFFLL - *a2 >= v8 )
    {
      v12 = *a2 + v8;
      v50 = *(_QWORD *)(a1 + 24);
      v13 = v50;
      v55 = v50;
      v54 = *(_QWORD *)(a1 + 32);
      if ( (*(_DWORD *)(v50 + 512) & 0x10000000) == 0 )
      {
        KeEnterCriticalRegion();
        memset(v56, 0, 0x228uLL);
        NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v51);
        v14 = *(_QWORD *)(*(_QWORD *)(v50 + 184) + 96LL);
        v15 = (__int64)v51;
        *((_QWORD *)v51 + 13) = v14;
        if ( v14 && (*(_DWORD *)(v14 + 24) & 0x20000) != 0 )
          *(_QWORD *)(v15 + 16) |= 0x100000uLL;
        else
          *(_QWORD *)(v15 + 16) &= ~0x100000uLL;
        if ( (*(_DWORD *)(*(_QWORD *)(v13 + 192) + 24LL) & 0x40000) != 0
          && (*(_DWORD *)(*(_QWORD *)(v13 + 184) + 4LL) & 0x100) == 0
          && (*(_BYTE *)(v13 + 512) & 0x20) == 0
          && ((*(_WORD *)(v13 + 460) & 0xC0FF) != 0 || (*(_DWORD *)(v13 + 200) & 8) != 0)
          && *(_DWORD *)(v13 + 256) == 128
          && !*(_DWORD *)(v13 + 448) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0x3B00B8u);
          v38 = v48;
          *(_DWORD *)v48 = -1073740646;
          *(_QWORD *)(v38 + 8) = 0LL;
          v11 = 0;
          goto LABEL_81;
        }
        if ( a4 )
          FsRtlIncrementCcFastReadWait();
        else
          FsRtlIncrementCcFastReadNoWait();
        if ( !*(_QWORD *)(v13 + 16) || !(unsigned __int8)NtfsAcquirePagingShared(v15, v13, a4, 0LL) )
        {
          FsRtlIncrementCcFastReadResourceMiss();
          v11 = 0;
LABEL_81:
          NtfsCleanupIrpContext(v15, 0);
          KeLeaveCriticalRegion();
          return v11;
        }
        v16 = *(_QWORD *)(v13 + 528);
        if ( v16 && (*(_DWORD *)(*(_QWORD *)(v16 + 64) + 4LL) & 1) != 0
          || *(_QWORD *)(a1 + 40) != *(_QWORD *)(v13 + 288) + 16LL )
        {
          v11 = 0;
LABEL_78:
          if ( *(_WORD *)v50 != 1794 )
            v13 = *(_QWORD *)(v13 + 184);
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
          v42 = 1;
        }
        v18 = v13 + 120;
        v49 = v13 + 120;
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
                FsRtlAcquireHeaderMutex(v49, v20);
                v19 = 1;
                v20 = (_DWORD *)(v13 + 160);
              }
              v22 = *(_QWORD *)(v13 + 40);
              if ( v19 )
                break;
              _InterlockedOr(v39, 0);
              if ( i == *v20 )
              {
                v18 = v49;
                goto LABEL_25;
              }
              v20 = (_DWORD *)(v13 + 160);
            }
            v18 = v49;
            FsRtlReleaseHeaderMutex(v49, v20);
LABEL_25:
            v17 = v42;
          }
          if ( v12 <= v22 )
          {
            v23 = (LARGE_INTEGER *)v53;
            goto LABEL_28;
          }
          if ( v17 )
            break;
          FsRtlAcquireHeaderMutex(v18, v13 + 160);
          v17 = 1;
          v42 = 1;
        }
        v41 = &v45;
        LOBYTE(v40) = 1;
        v23 = (LARGE_INTEGER *)v53;
        NtfsGetIoAtEof(v15, v13, *v53, v8, 1, &v45);
        v17 = v42;
LABEL_28:
        if ( v17 )
          FsRtlReleaseHeaderMutex(v18, v13 + 160);
        if ( *(_QWORD *)(a1 + 48)
          && (v24 = *(_BYTE *)(v13 + 5)) != 0
          && (v24 != 2 || NtfsFastIoCheckIfPossibleInternal(v15, (_FILE_OBJECT *)a1, v23, v8, a5, 1)) )
        {
          v25 = *(_QWORD *)(v13 + 32);
          if ( v12 <= v25 )
          {
LABEL_35:
            IoSetTopLevelIrp((PIRP)4);
            v26 = v48;
            *(_DWORD *)v48 = 0;
            v11 = CcCopyReadEx(a1, v23, (unsigned int)v8, v46, v52, v26, 0LL);
            v47 = v11;
            if ( v11 )
            {
              v27 = *(_QWORD *)(v13 + 184);
              v52 = 0LL;
              v28 = *(_QWORD *)(v27 + 104);
              v29 = *(_WORD *)(v28 + 4);
              if ( v54
                && (*(_DWORD *)(v54 + 4) & 0x40) == 0
                && ((dword_140099CC4 & 1) == 0 || (v29 & 6) != 0 || (*(_DWORD *)(v27 + 4) & 0x10) != 0) )
              {
                v32 = MEMORY[0xFFFFF78000000014];
                v52 = MEMORY[0xFFFFF78000000014];
                v43 = 0;
                v33 = *(_WORD *)(*(_QWORD *)(v27 + 104) + 4LL);
                if ( (v33 & 7) != 0 )
                {
                  if ( (v33 & 2) != 0 && *(_QWORD *)(v27 + 136) != MEMORY[0xFFFFF78000000014] )
                  {
                    *(_QWORD *)(v27 + 136) = MEMORY[0xFFFFF78000000014];
                    v43 = 0;
                  }
                  if ( (v33 & 4) != 0 && *(_QWORD *)(v27 + 144) != v32 )
                  {
                    *(_QWORD *)(v27 + 144) = v32;
                    v43 = 0;
                  }
                  if ( (v33 & 1) != 0
                    && ((dword_140099CC4 & 1) == 0 || (v33 & 6) != 0 || (*(_DWORD *)(v27 + 4) & 0x10) != 0)
                    && *(_QWORD *)(v27 + 192) != v32 )
                  {
                    *(_QWORD *)(v27 + 192) = v32;
                    v43 = 0;
                  }
                }
                v34 = *(_QWORD *)(v27 + 104);
                if ( (*(_WORD *)(v34 + 4) & 7) != 0 )
                  _InterlockedAnd16((volatile signed __int16 *)(v34 + 4), 0xFFF8u);
                if ( (v29 & 1) == 0 )
                  *(_QWORD *)(v27 + 192) = v32;
              }
              else
              {
                v44 = 0;
                v30 = *(_WORD *)(v28 + 4);
                if ( (v30 & 7) != 0 )
                {
                  v35 = MEMORY[0xFFFFF78000000014];
                  if ( (v30 & 2) != 0 && *(_QWORD *)(v27 + 136) != MEMORY[0xFFFFF78000000014] )
                  {
                    *(_QWORD *)(v27 + 136) = MEMORY[0xFFFFF78000000014];
                    v44 = 0;
                  }
                  if ( (v30 & 4) != 0 && *(_QWORD *)(v27 + 144) != v35 )
                  {
                    *(_QWORD *)(v27 + 144) = v35;
                    v44 = 0;
                  }
                  if ( (v30 & 1) != 0
                    && ((dword_140099CC4 & 1) == 0 || (v30 & 6) != 0 || (*(_DWORD *)(v27 + 4) & 0x10) != 0)
                    && *(_QWORD *)(v27 + 192) != v35 )
                  {
                    *(_QWORD *)(v27 + 192) = v35;
                    v44 = 0;
                  }
                }
                v31 = *(_QWORD *)(v27 + 104);
                if ( (*(_WORD *)(v31 + 4) & 7) != 0 )
                  _InterlockedAnd16((volatile signed __int16 *)(v31 + 4), 0xFFF8u);
              }
              *(_DWORD *)(a1 + 80) |= 0x80000u;
              *(_QWORD *)(a1 + 104) = v23->QuadPart + *(_QWORD *)(v48 + 8);
            }
            IoSetTopLevelIrp(0LL);
            goto LABEL_76;
          }
          if ( v23->QuadPart < v25 )
          {
            LODWORD(v8) = v25 - v23->QuadPart;
            goto LABEL_35;
          }
          v37 = v48;
          *(_DWORD *)v48 = -1073741807;
          *(_QWORD *)(v37 + 8) = 0LL;
          v11 = 1;
        }
        else
        {
          FsRtlIncrementCcFastReadNotPossible();
          v11 = 0;
        }
LABEL_76:
        if ( v45 )
        {
          *(_QWORD *)(v15 + 64) = 0LL;
          FsRtlReleaseEofLock(v49, v13 + 160);
        }
        goto LABEL_78;
      }
    }
  }
  return 0;
}
