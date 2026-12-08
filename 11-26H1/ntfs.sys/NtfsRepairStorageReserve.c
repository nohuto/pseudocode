/*
 * XREFs of NtfsRepairStorageReserve
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer
 *     memmove
 *     NtfsAddStructToRollbackList
 *     NtfsCalculateVcbStorageReserveFields
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIterateMft
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryGuard
 */

__int64 __fastcall NtfsRepairStorageReserve(__int64 a1, PIRP a2)
{
  PIRP v2; // r11
  __int64 v3; // r12
  int v4; // r14d
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  PFILE_OBJECT FileObject; // rdx
  _QWORD *FsContext; // r10
  const signed __int16 *FsContext2; // rdx
  __int64 v9; // rsi
  __int64 v10; // r13
  int v11; // eax
  signed int v12; // edi
  int v13; // r15d
  UCHAR MajorFunction; // al
  unsigned int v16; // r12d
  _IRP *MasterIrp; // r13
  unsigned int v18; // r8d
  ULONG Options; // ecx
  unsigned __int64 v20; // rax
  __int64 v21; // r9
  bool v22; // zf
  char RequestorMode; // al
  __int16 v24; // di
  unsigned __int8 *v25; // r9
  __int64 v26; // rbx
  unsigned __int16 v27; // ax
  __int64 MdlAddress_low; // rcx
  unsigned int MdlAddress_high; // r8d
  int v30; // r15d
  unsigned int i; // ecx
  int v32; // edx
  char v33; // dl
  signed int j; // ecx
  int v35; // eax
  __int64 v36; // r13
  int v37; // eax
  signed int v38; // edx
  char v39; // r8
  signed int k; // edx
  int v41; // eax
  _WORD *v42; // rbx
  unsigned int v43; // eax
  PVOID PoolWithTag; // rax
  int v45; // eax
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rbx
  __int64 v49; // rdi
  __int64 v50; // rdx
  signed __int64 v51; // rcx
  signed __int64 v52; // rdx
  signed __int64 v53; // rax
  signed __int64 v54; // rdx
  signed __int64 v55; // rax
  signed __int64 v56; // rcx
  signed __int64 v57; // rdx
  signed __int64 v58; // rax
  signed __int64 v59; // rdx
  signed __int64 v60; // rax
  char v61; // bl
  bool v62; // sf
  char v63; // [rsp+70h] [rbp-88h]
  char v64; // [rsp+73h] [rbp-85h]
  char v65; // [rsp+74h] [rbp-84h]
  char v66; // [rsp+75h] [rbp-83h]
  __int128 v69; // [rsp+A0h] [rbp-58h] BYREF
  __int128 v70; // [rsp+B0h] [rbp-48h] BYREF
  int v71; // [rsp+C0h] [rbp-38h]

  v2 = a2;
  v3 = a1;
  v70 = 0LL;
  v71 = 0;
  v65 = 0;
  v63 = 0;
  v64 = 0;
  v66 = 0;
  v4 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v69 = 0LL;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (const signed __int16 *)FileObject->FsContext2;
    v9 = FsContext[24];
    v10 = FsContext[23];
    v11 = *(_DWORD *)(v9 + 4);
    if ( (v11 & 1) == 0 && (!FsContext2 || *((_BYTE *)FsContext2 + 88) != 4 || (v11 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    v12 = 1;
    if ( FsContext2 )
    {
      v13 = *((unsigned __int8 *)FsContext2 + 88);
    }
    else
    {
      v13 = 5;
    }
  }
  else
  {
    v9 = 0LL;
    FsContext2 = 0LL;
    LOBYTE(v10) = 0;
    v12 = 1;
    v13 = 1;
  }
  if ( (unsigned int)(v13 - 2) > 2 && v13 != 6 )
  {
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x45079Bu);
      v2 = a2;
    }
    NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x45079Cu);
    }
    return (unsigned int)v4;
  }
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( !CurrentStackLocation->MajorFunction )
  {
LABEL_34:
    if ( (CurrentStackLocation->Flags & 1) != 0 )
    {
      goto LABEL_37;
    }
    goto LABEL_35;
  }
  if ( MajorFunction != 13 )
  {
    if ( MajorFunction == 6 )
    {
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( Options == 10
        || (v20 = Options - 11, (unsigned int)v20 <= 0x3D) && (v21 = 0x2040000000000001LL, _bittest64(&v21, v20)) )
      {
        RequestorMode = (CurrentStackLocation->Flags & 1) == 0;
        goto LABEL_36;
      }
      v22 = Options == 71;
    }
    else
    {
      if ( MajorFunction != 5 )
      {
        goto LABEL_35;
      }
      v22 = CurrentStackLocation->Parameters.Create.Options == 71;
    }
    if ( v22 )
    {
      goto LABEL_34;
    }
LABEL_35:
    RequestorMode = v2->RequestorMode;
LABEL_36:
    if ( !RequestorMode )
    {
      goto LABEL_21;
    }
    goto LABEL_37;
  }
  if ( !v2->RequestorMode && CurrentStackLocation->MinorFunction == 4 )
  {
LABEL_21:
    v16 = CurrentStackLocation->Parameters.Create.Options;
    MasterIrp = v2->AssociatedIrp.MasterIrp;
    if ( v16 )
    {
      if ( v16 < 4 )
      {
        v4 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 4523981;
LABEL_153:
          NtfsStatusTraceAndDebugInternal(0LL, v4, v18);
          goto LABEL_154;
        }
        goto LABEL_154;
      }
    }
    else
    {
      *(_QWORD *)&v70 = 1LL;
      *((_QWORD *)&v70 + 1) = 16LL;
      v16 = 16;
      MasterIrp = (_IRP *)&v70;
    }
    if ( *(_DWORD *)&MasterIrp->Type )
    {
      if ( *(_DWORD *)&MasterIrp->Type == 1 )
      {
        if ( v16 >= 0x10 )
        {
          MdlAddress_low = LODWORD(MasterIrp->MdlAddress);
          if ( MdlAddress_low == ((MdlAddress_low + 3) & 0xFFFFFFFFFFFFFFFCuLL)
            && (unsigned int)MdlAddress_low >= 0x10
            && (unsigned int)MdlAddress_low <= v16
            && (MdlAddress_high = HIDWORD(MasterIrp->MdlAddress),
                MdlAddress_high <= (v16 - (unsigned int)MdlAddress_low) >> 2)
            && MdlAddress_high <= 0xF )
          {
            if ( MdlAddress_high )
            {
              LOWORD(v30) = 0;
              for ( i = 0; i < MdlAddress_high; ++i )
              {
                v32 = *(&MasterIrp->Flags + i);
                if ( !v32 || v32 > 15 )
                {
                  v4 = -1073740627;
                  if ( !NtfsStatusDebugFlags )
                  {
                    goto LABEL_154;
                  }
                  v18 = 4524056;
                  goto LABEL_153;
                }
                v30 = (unsigned __int16)v30 | (1 << v32);
              }
            }
            else
            {
              LOWORD(v30) = -2;
            }
            ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 11416), 1u);
            v65 = 1;
            ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 10688), 1u);
            v63 = 1;
            if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
            {
              a2->IoStatus.Information = 0LL;
              v33 = 1;
              if ( *(_QWORD *)(v9 + 10904) )
              {
                for ( j = 1; j <= 15; ++j )
                {
                  if ( *(_QWORD *)(v9 + 8LL * j + 10904) )
                  {
                    v35 = (unsigned __int16)v30;
                    if ( _bittest(&v35, j) )
                    {
                      v33 = 0;
                    }
                  }
                }
              }
              if ( v33 )
              {
                v36 = a1;
              }
              else
              {
                *(_OWORD *)(v9 + 11520) = 0LL;
                *(_OWORD *)(v9 + 11536) = 0LL;
                *(_OWORD *)(v9 + 11552) = 0LL;
                *(_OWORD *)(v9 + 11568) = 0LL;
                *(_OWORD *)(v9 + 11584) = 0LL;
                *(_OWORD *)(v9 + 11600) = 0LL;
                *(_OWORD *)(v9 + 11616) = 0LL;
                *(_OWORD *)(v9 + 11632) = 0LL;
                *(_OWORD *)(v9 + 11648) = 0LL;
                *(_WORD *)(v9 + 11524) = v30;
                *(_QWORD *)(v9 + 11528) = 16LL;
                *(_DWORD *)(v9 + 10896) |= 2u;
                v66 = 1;
                ExReleaseResourceLite((PERESOURCE)(v9 + 10688));
                v63 = 0;
                *(_QWORD *)&v69 = MasterIrp;
                DWORD2(v69) = v16;
                v36 = a1;
                v37 = NtfsIterateMft(
                        a1,
                        v9,
                        (__int64 *)(v9 + 11528),
                        0,
                        (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsRepairStorageReserveWorker,
                        (__int64)&v69);
                v4 = v37;
                if ( v37 == -1073741807 )
                {
                  v4 = 0;
                }
                else if ( v37 < 0 )
                {
                  goto LABEL_155;
                }
                ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 10688), 1u);
                v63 = 1;
                v38 = *(_DWORD *)(v9 + 11520);
                if ( v38 >= 0 )
                {
                  v39 = 1;
                  for ( k = 1; k <= 15; ++k )
                  {
                    if ( *(_QWORD *)(v9 + 8LL * k + 10904) )
                    {
                      v41 = (unsigned __int16)v30;
                      if ( _bittest(&v41, k) )
                      {
                        if ( **(_DWORD **)(v9 + 8LL * k + 11032) != *(_QWORD *)(v9 + 8LL * k + 11536) )
                        {
                          v39 = 0;
                        }
                      }
                    }
                  }
                  if ( !v39 )
                  {
                    v42 = NtfsAddStructToRollbackList(a1, 1864, v9, 1);
                    if ( (*((_DWORD *)v42 + 1) & 1) == 0 )
                    {
                      v43 = *(_DWORD *)(v9 + 10900);
                      if ( v43 )
                      {
                        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v43, 'rStN');
                        *((_QWORD *)v42 + 5) = PoolWithTag;
                        memmove(PoolWithTag, *(const void **)(v9 + 10904), *(unsigned int *)(v9 + 10900));
                      }
                      *((_DWORD *)v42 + 8) = *(_DWORD *)(v9 + 10900);
                      *((_DWORD *)v42 + 1) |= 1u;
                      if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                      {
                        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 10688), 1u);
                        *(_DWORD *)(a1 + 4) |= 0x20000u;
                      }
                    }
                    *(_DWORD *)(a1 + 8) |= 1u;
                    ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 10792), 1u);
                    v64 = 1;
                    while ( v12 <= 15 )
                    {
                      if ( *(_QWORD *)(v9 + 8LL * v12 + 10904) )
                      {
                        v45 = (unsigned __int16)v30;
                        if ( _bittest(&v45, v12) )
                        {
                          v46 = *(_QWORD *)(v9 + 8LL * v12 + 11536);
                          if ( v46 < 0xFFFFFFFFLL )
                          {
                            LODWORD(v47) = 0;
                            if ( v46 > 0 )
                            {
                              v47 = *(_QWORD *)(v9 + 8LL * v12 + 11536);
                            }
                          }
                          else
                          {
                            LODWORD(v47) = -1;
                          }
                          **(_DWORD **)(v9 + 8LL * v12 + 11032) = v47;
                        }
                      }
                      ++v12;
                    }
                    v48 = *(_QWORD *)(v9 + 11288);
                    NtfsCalculateVcbStorageReserveFields((_QWORD *)v9);
                    v49 = *(_QWORD *)(v9 + 11288) - v48;
                    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v9 + 720));
                    v50 = v49 + *(_QWORD *)(v9 + 328);
                    *(_QWORD *)(v9 + 328) = v50;
                    if ( v49 <= 0 )
                    {
                      if ( v50 < *(_QWORD *)(v9 + 8312) )
                      {
                        *(_QWORD *)(v9 + 8312) = v50;
                      }
                      v56 = *(_QWORD *)(v9 + 304) - (v50 >> 8) - *(_QWORD *)(v9 + 6368) - v50;
                      if ( v56 <= 0 )
                      {
                        v56 = 0LL;
                      }
                      do
                      {
                        v57 = *(_QWORD *)(v9 + 8344);
                        v58 = v57;
                        if ( v56 < v57 )
                        {
                          v58 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8344), v56, v57);
                        }
                      }
                      while ( v58 != v57 );
                      do
                      {
                        v59 = *(_QWORD *)(v9 + 8352);
                        v60 = v59;
                        if ( v56 > v59 )
                        {
                          v60 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8352), v56, v59);
                        }
                      }
                      while ( v60 != v59 );
                    }
                    else
                    {
                      if ( v50 > *(_QWORD *)(v9 + 8320) )
                      {
                        *(_QWORD *)(v9 + 8320) = v50;
                      }
                      v51 = *(_QWORD *)(v9 + 304) - (v50 >> 8) - *(_QWORD *)(v9 + 6368) - v50;
                      if ( v51 <= 0 )
                      {
                        v51 = 0LL;
                      }
                      do
                      {
                        v52 = *(_QWORD *)(v9 + 8344);
                        v53 = v52;
                        if ( v51 < v52 )
                        {
                          v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8344), v51, v52);
                        }
                      }
                      while ( v53 != v52 );
                      do
                      {
                        v54 = *(_QWORD *)(v9 + 8352);
                        v55 = v54;
                        if ( v51 > v54 )
                        {
                          v55 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8352), v51, v54);
                        }
                      }
                      while ( v55 != v54 );
                    }
                    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v9 + 720));
                  }
                }
                else
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)v38 < 0xFFFFFFED
                    && v38 != -1073741802
                    && (unsigned int)(v38 + 2147483643) > 1
                    && v38 != -1073741807
                    && v38 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v38, 0x4508A4u);
                  }
                  v4 = *(_DWORD *)(v9 + 11520);
                }
              }
LABEL_155:
              if ( v64 )
              {
                ExReleaseResourceLite((PERESOURCE)(v9 + 10792));
              }
              v61 = v63;
              if ( v65 )
              {
                if ( v66 )
                {
                  if ( !v63 )
                  {
                    ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 10688), 1u);
                    v61 = 1;
                  }
                  *(_DWORD *)(v9 + 10896) &= ~2u;
                }
                ExReleaseResourceLite((PERESOURCE)(v9 + 11416));
              }
              if ( v61 )
              {
                ExReleaseResourceLite((PERESOURCE)(v9 + 10688));
              }
              NtfsTelemetryGuard(0x1000u);
              if ( NtfsStatusDebugFlags )
              {
                v62 = v4 < 0;
                if ( !v4 )
                {
LABEL_177:
                  NtfsExtendedCompleteRequestInternal(v36, (__int64)a2, v4, a2 != 0LL, !v62);
                  return (unsigned int)v4;
                }
                if ( v4 != 294
                  && (unsigned int)(v4 - 298) > 1
                  && (unsigned int)v4 < 0xFFFFFFED
                  && v4 != -1073741802
                  && (unsigned int)(v4 + 2147483643) > 1
                  && v4 != -1073741807
                  && v4 != 259
                  && v4 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(v36, v4, 0x45091Du);
                }
              }
              v62 = v4 < 0;
              goto LABEL_177;
            }
            v4 = -1073741202;
            if ( NtfsStatusDebugFlags )
            {
              v18 = 4524086;
              goto LABEL_153;
            }
          }
          else
          {
            v4 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v18 = 4524032;
              goto LABEL_153;
            }
          }
        }
        else
        {
          v4 = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            v18 = 4524022;
            goto LABEL_153;
          }
        }
      }
      else
      {
        v4 = -1073741637;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 4524012;
          goto LABEL_153;
        }
      }
    }
    else
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 4524006;
        goto LABEL_153;
      }
    }
LABEL_154:
    v36 = a1;
    goto LABEL_155;
  }
LABEL_37:
  if ( FsContext2 && _bittest16(FsContext2 + 52, 9u) )
  {
    goto LABEL_21;
  }
  if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    if ( FsContext2 )
    {
      v24 = FsContext2[52];
    }
    else
    {
      LOBYTE(v24) = 0;
    }
    v25 = (unsigned __int8 *)(FsContext2 + 8);
    if ( !FsContext2 )
    {
      v25 = 0LL;
    }
    v26 = *(_QWORD *)(v9 + 248);
    v27 = *(_WORD *)(v26 + 6);
    if ( v27 > 0x40u || (v27 & 1) != 0 )
    {
      v27 = 0;
      v3 = a1;
    }
    McTemplateU0pdpwwpiwd_EtwWriteTransfer(
      FsContext[23],
      &srsup_c1960,
      (__int64)KeGetCurrentThread(),
      v13,
      v9,
      *(_WORD *)(v9 + 7872) >> 1,
      *(_QWORD *)(v9 + 7880),
      v27 >> 1,
      v26 + 32,
      v10,
      *(_QWORD *)(FsContext[23] + 8LL),
      *(_WORD *)v25 >> 1,
      *((_QWORD *)v25 + 1),
      v24);
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(v3, 0xC0000022, 0x4507B8u);
  }
  NtfsExtendedCompleteRequestInternal(v3, (__int64)a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x4507B9u);
  }
  return 3221225506LL;
}
