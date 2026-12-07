/*
 * XREFs of NtfsFixDataError
 * Callers:
 *     NtfsNonCachedIo
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     memset
 *     NtfsAttachCorruption_BadClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsFillIrpBuffer
 *     NtfsLookupAllocation
 *     NtfsMapUserBufferNoRaise
 *     NtfsMultipleAsync
 *     NtfsPerformVerifyOperation
 *     NtfsPostHotFix
 *     NtfsRaiseStatusInternal
 *     NtfsReservedMapBuffer
 *     NtfsReservedUnmapBuffer
 *     NtfsRestoreMdl
 *     NtfsSetupSubrequest
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsVerifyAndRevertUsaBlock
 *     NtfsWaitOnIo
 *     SetFlagInterlocked
 */

char __fastcall NtfsFixDataError(
        __int64 a1,
        unsigned __int64 a2,
        _IRP *a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6,
        int a7)
{
  __int64 v7; // r14
  NTSTATUS Status; // eax
  char v12; // si
  PIRP TopLevelIrp; // rdi
  NTSTATUS v14; // edx
  int v15; // ebx
  __int64 v16; // rax
  ULONG Length; // edi
  unsigned int v18; // edx
  unsigned int v19; // esi
  unsigned int v20; // eax
  unsigned int v21; // r10d
  int v22; // r11d
  char v23; // cl
  int i; // r9d
  int v25; // r8d
  unsigned int v26; // ebx
  __int64 v27; // rax
  __int64 v28; // r9
  __int64 v29; // rdx
  unsigned int v30; // esi
  __int64 v31; // r9
  bool v32; // cl
  int v33; // r11d
  bool v34; // al
  unsigned int v35; // ecx
  int v36; // eax
  unsigned int v37; // r10d
  unsigned int v38; // eax
  PIRP v39; // rax
  PIRP v40; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v42; // rdx
  NTSTATUS v43; // ecx
  _KTHREAD *Thread; // rcx
  _KTHREAD *CurrentThread; // rcx
  int v46; // ebx
  int v47; // eax
  bool v48; // zf
  unsigned int v49; // esi
  int v50; // ebx
  PIRP v51; // rax
  char v52; // cl
  unsigned int v53; // eax
  int v54; // ecx
  unsigned int v55; // eax
  unsigned __int16 *v56; // rax
  _MDL *MdlAddress; // rdx
  unsigned int v58; // r8d
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // rdx
  __int64 v62; // rax
  int v63; // ecx
  __int64 v65; // [rsp+28h] [rbp-D8h]
  __int64 v66; // [rsp+30h] [rbp-D0h]
  __int64 v67; // [rsp+38h] [rbp-C8h]
  __int64 v68; // [rsp+40h] [rbp-C0h]
  char v69; // [rsp+50h] [rbp-B0h]
  bool v70; // [rsp+51h] [rbp-AFh]
  bool v71; // [rsp+52h] [rbp-AEh]
  char v72; // [rsp+53h] [rbp-ADh]
  unsigned int v73; // [rsp+54h] [rbp-ACh]
  int v74; // [rsp+58h] [rbp-A8h]
  char v75; // [rsp+5Ch] [rbp-A4h]
  int v76; // [rsp+60h] [rbp-A0h]
  unsigned int v77; // [rsp+64h] [rbp-9Ch]
  unsigned int v78; // [rsp+68h] [rbp-98h]
  unsigned int v79; // [rsp+6Ch] [rbp-94h]
  unsigned int v80; // [rsp+74h] [rbp-8Ch]
  unsigned int v81; // [rsp+7Ch] [rbp-84h]
  int v82; // [rsp+80h] [rbp-80h]
  __int64 v83; // [rsp+88h] [rbp-78h]
  unsigned int v84; // [rsp+90h] [rbp-70h]
  unsigned int v85; // [rsp+94h] [rbp-6Ch]
  int v86; // [rsp+98h] [rbp-68h]
  LONGLONG v87; // [rsp+A0h] [rbp-60h] BYREF
  int v88; // [rsp+A8h] [rbp-58h]
  NTSTATUS v89; // [rsp+ACh] [rbp-54h]
  __int64 v90; // [rsp+B0h] [rbp-50h]
  __int64 v91; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v92; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v93; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v94; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v95[64]; // [rsp+F0h] [rbp-10h] BYREF

  v7 = *(_QWORD *)(a2 + 192);
  v88 = a7;
  v78 = *(_DWORD *)(v7 + 356);
  Status = a3->IoStatus.Status;
  v90 = a4;
  v86 = 0;
  v85 = 0;
  v89 = Status;
  v93 = 0LL;
  memset(v95, 0, sizeof(v95));
  v12 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  v14 = a3->IoStatus.Status;
  v15 = *(_DWORD *)(v7 + 4) & 0x40;
  v70 = v15 == 0;
  if ( v14 < 0 || (v72 = 1, (unsigned int)(v14 - 1073741834) <= 1) )
  {
    v72 = 0;
  }
  LOBYTE(v16) = FsRtlIsTotalDeviceFailure(v14);
  if ( (_BYTE)v16
    || *(_DWORD *)(a2 + 452)
    || a3->IoStatus.Status < 0 && *(_BYTE *)(a1 + 32) == 3 && (*(_DWORD *)(a1 + 12) & 0x800) != 0 )
  {
    return v16;
  }
  if ( TopLevelIrp->AssociatedIrp.MasterIrp == (_IRP *)4 )
  {
    return v16;
  }
  if ( a2 == *(_QWORD *)(v7 + 56) )
  {
    return v16;
  }
  v16 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v16 + 8) == 7 && *(_DWORD *)(a2 + 256) == 128 )
  {
    return v16;
  }
  Length = 0;
  if ( v72 )
  {
    if ( v15 )
    {
      return v16;
    }
    LODWORD(v16) = *(_DWORD *)(v7 + 4);
    v48 = (v16 & 0x10) == 0;
  }
  else
  {
    if ( !v15 || *(_BYTE *)(a1 + 32) != 3 )
    {
      goto LABEL_14;
    }
    LOBYTE(v16) = a3->Flags & 3;
    v48 = (_BYTE)v16 == 1;
  }
  if ( v48 )
  {
    return v16;
  }
LABEL_14:
  if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
  {
    return v16;
  }
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 208) + 8LL), NotificationEvent, 0);
  **(_DWORD **)(a1 + 208) &= ~0x4000u;
  if ( (*(_DWORD *)(a2 + 512) & 8) != 0 )
  {
    if ( *(_WORD *)a2 == 1798 )
    {
      Length = *(_DWORD *)(v7 + 360);
    }
    else if ( *(_WORD *)a2 == 1797 )
    {
      v56 = (unsigned __int16 *)NtfsMapUserBufferNoRaise((__int64)a3, 32);
      if ( !v56 )
      {
        MdlAddress = a3->MdlAddress;
        *(_DWORD *)&v95[8] = 64;
        *(_QWORD *)&v95[32] = 0LL;
        *(_QWORD *)&v95[40] = 0x2000LL;
        v56 = (unsigned __int16 *)NtfsReservedMapBuffer(v7 + 5384, MdlAddress, (_MDL *)v95, 0, *(_DWORD *)(v7 + 364));
        v12 = 1;
      }
      Length = (v56[3] << 9) - 512;
      if ( v56[3] << 9 != 4608 && v56[3] << 9 != 8704 )
      {
        Length = 4096;
      }
      if ( v12 )
      {
        NtfsReservedUnmapBuffer(v7 + 5384, (__int64)v95);
      }
    }
    else
    {
      Length = *(_DWORD *)(a2 + 736);
    }
    v18 = v78;
    if ( v78 > Length )
    {
      Length = a3->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
      if ( Length > v78 )
      {
        Length = v78;
      }
    }
  }
  else
  {
    v18 = v78;
  }
  v19 = v90 & *(_DWORD *)(v7 + 480);
  v81 = v19;
  if ( v19 )
  {
    v20 = v19 + a5;
    v90 -= v19;
  }
  else
  {
    v20 = a5;
  }
  v21 = 0;
  v80 = v20;
LABEL_20:
  if ( v21 < v20 )
  {
    v22 = -1;
    v23 = 0;
    v76 = -1;
    for ( i = 0; ; ++i )
    {
      v82 = i;
      if ( v23 )
      {
        v21 += 32 * v18;
        v20 = v80;
        v85 = v21;
        goto LABEL_20;
      }
      if ( !v70 || i == 2 || (v23 = 0, *(_BYTE *)(a1 + 32) == 4) )
      {
        v23 = 1;
      }
      v69 = v23;
      v25 = 1;
      v26 = v21;
LABEL_26:
      v73 = v26;
      v77 = v25;
      if ( v26 < v20 )
      {
        if ( v25 )
        {
          break;
        }
      }
      v21 = v85;
    }
    v87 = 0LL;
    v92 = 0LL;
    v74 = 0;
    v84 = 0;
    v79 = 0;
    v94 = 0LL;
    if ( (v22 & v25) == 0 )
    {
      goto LABEL_82;
    }
    v27 = v26;
    if ( !v26 )
    {
      v27 = v19;
    }
    v83 = v90 + v27;
    if ( !(unsigned __int8)NtfsLookupAllocation(a1, a2, (v90 + v27) >> *(_BYTE *)(v7 + 488), &v87, &v92) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x76000C43CALL, v28, (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL), 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x76000C43CALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC43CAu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, 0, 803786LL);
    }
    v29 = 0LL;
    if ( !v26 )
    {
      v29 = v19;
    }
    v87 = v29 + (v87 << *(_BYTE *)(v7 + 488));
    if ( a2 != *(_QWORD *)(v7 + 48) || (v75 = 1, HIDWORD(v83)) )
    {
      v75 = 0;
    }
    if ( v26 || !v19 )
    {
      v30 = v80 - v26;
      if ( v78 < v80 - v26 )
      {
        v30 = v78;
      }
    }
    else
    {
      v49 = v80;
      if ( v78 < v80 )
      {
        v49 = v78;
      }
      v30 = v49 - v81;
    }
    if ( *(_QWORD *)&IoGetTopLevelIrp()->Flags == a2 )
    {
      v50 = *(_DWORD *)(v7 + 488);
      v51 = IoGetTopLevelIrp();
      v31 = v83;
      v52 = v50;
      v26 = v73;
      v32 = v83 >> v52 == (__int64)v51->MdlAddress >> v52;
    }
    else
    {
      v31 = v83;
      v32 = 0;
    }
    v33 = a6 | 0x100;
    v71 = v32;
LABEL_42:
    v34 = v70;
    while ( 1 )
    {
      if ( *(_BYTE *)(a1 + 32) != 4 && v34 )
      {
        **(_DWORD **)(a1 + 208) |= 0x4000u;
        v34 = v70;
      }
      if ( !v32 || *(_BYTE *)(a1 + 32) != 3 || v34 || (*(_DWORD *)(a2 + 512) & 8) != 0 )
      {
        v35 = v79;
        v36 = v74;
      }
      else
      {
        if ( v74 )
        {
          v35 = v79;
          goto LABEL_61;
        }
        v53 = v78;
        v35 = *(_DWORD *)(v7 + 376);
        if ( v30 < v78 )
        {
          v53 = v30;
        }
        v79 = *(_DWORD *)(v7 + 376);
        v84 = 0;
        v36 = v53 / v35;
        v74 = v36;
      }
      if ( !v36 )
      {
        v37 = v30;
        goto LABEL_48;
      }
LABEL_61:
      v37 = v35;
LABEL_48:
      v38 = 0;
      if ( v26 )
      {
        v38 = v26 - v81;
      }
      LODWORD(v68) = v88;
      LODWORD(v67) = v33;
      LODWORD(v66) = v37;
      LODWORD(v65) = v38 + v84;
      v39 = NtfsSetupSubrequest(a1, a3, a2, v84 + v31, v84 + v87, v65, v66, v67, v68);
      v40 = v39;
      if ( !v39 )
      {
        goto LABEL_62;
      }
      CurrentStackLocation = v39->Tail.Overlay.CurrentStackLocation;
      if ( *(_BYTE *)(a1 + 32) != 4 && v70 )
      {
        v54 = 6701078;
        CurrentStackLocation[-1].MajorFunction = 14;
        if ( v82 == 1 )
        {
          v54 = 6701074;
        }
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = v54;
        v40->AssociatedIrp.MasterIrp = (_IRP *)&v94;
        *(_QWORD *)&v94 = v87;
        DWORD2(v94) = v30;
        _InterlockedIncrement(&NtfsTrackSpecialRead);
      }
      a3->IoStatus.Status = 0;
      KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 208) + 8LL));
      v42 = *(_QWORD *)(a2 + 192);
      *((_QWORD *)&v93 + 1) = v40;
      NtfsMultipleAsync(a1, *(_DEVICE_OBJECT **)(v42 + 224), a2, (__int64)a3, 1u, (__int64)&v93);
      NtfsWaitOnIo(a1, v40, a2);
      if ( v40 == a3 && (__int128 *)v40->AssociatedIrp.MasterIrp == &v94 )
      {
        v40->AssociatedIrp.MasterIrp = 0LL;
      }
      if ( (**(_DWORD **)(a1 + 208) & 0x8000) != 0 )
      {
        NtfsRestoreMdl(a1, (__int64)v40->MdlAddress, v73);
      }
      **(_DWORD **)(a1 + 208) &= ~0x4000u;
      v43 = a3->IoStatus.Status;
      if ( v43 == STATUS_DEVICE_NOT_READY
        || v43 == STATUS_MEDIA_WRITE_PROTECTED
        || (unsigned int)(v43 + 1073741806) <= 2 )
      {
        goto LABEL_58;
      }
      switch ( v43 )
      {
        case -1073741808:
LABEL_83:
          SetFlagInterlocked((unsigned int *)(v7 + 4), 0x40u);
          goto LABEL_84;
        case -2147483626:
        case -1073741643:
LABEL_58:
          Thread = a3->Tail.Overlay.Thread;
          if ( Thread && IoGetDeviceToVerify(Thread) )
          {
            CurrentThread = a3->Tail.Overlay.Thread;
          }
          else
          {
            CurrentThread = KeGetCurrentThread();
          }
          IoSetDeviceToVerify(CurrentThread, 0LL);
          v26 = v73;
          v32 = v71;
          v33 = a6 | 0x100;
          v31 = v83;
          v34 = v70;
          if ( a3->IoStatus.Status == STATUS_VERIFY_REQUIRED )
          {
            if ( (int)NtfsPerformVerifyOperation(a1, v7, &v91) < 0 )
            {
              ++NtfsVerifyNoncachedFail;
              ClearFlagInterlocked((unsigned int *)(v7 + 4), 65537);
              LOBYTE(v16) = SetFlagInterlocked((unsigned int *)(v7 + 4), 0x8000000u);
              if ( NtfsStatusDebugFlags )
              {
                LOBYTE(v16) = NtfsStatusTraceAndDebugInternal(0LL, 0xC0000098, 0xC44C6u);
              }
              a3->IoStatus.Status = STATUS_FILE_INVALID;
              return v16;
            }
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 248) + 16LL) + 48LL) &= ~2u;
LABEL_139:
            v32 = v71;
            v33 = a6 | 0x100;
            v31 = v83;
            goto LABEL_42;
          }
          break;
        case -1073741822:
          goto LABEL_83;
        case -1073741473:
LABEL_84:
          v26 = v73;
          v32 = v71;
          v34 = 0;
          v33 = a6 | 0x100;
          v31 = v83;
          v70 = 0;
          v69 = 1;
          break;
        default:
          v46 = v74;
          if ( !v70
            && *(_BYTE *)(a1 + 32) == 3
            && (*(_DWORD *)(a2 + 512) & 8) == 0
            && a2 != *(_QWORD *)(v7 + 72)
            && !v74 )
          {
            goto LABEL_62;
          }
          if ( v43 >= 0 && (unsigned int)(v43 - 1073741834) > 1 )
          {
            goto LABEL_72;
          }
          if ( FsRtlIsTotalDeviceFailure(v43) )
          {
LABEL_62:
            LOBYTE(v16) = v89;
            a3->IoStatus.Status = v89;
            return v16;
          }
          if ( *(_BYTE *)(a1 + 32) == 3 )
          {
            if ( v73 )
            {
              v55 = v73 - v81;
            }
            else
            {
              v55 = 0;
            }
            v58 = v79;
            if ( !v74 )
            {
              v58 = v30;
            }
            NtfsFillIrpBuffer(a1, (__int64)a3, v58, v55 + v84, 0xFFu);
            if ( v69
              && (*(_DWORD *)(a2 + 512) & 0x20) != 0
              && *(_WORD *)a2 != 1795
              && *(_WORD *)a2 != 1796
              && a2 != *(_QWORD *)(v7 + 48)
              && a2 != *(_QWORD *)(v7 + 104) )
            {
              NtfsAttachCorruption_BadClusters(
                a1,
                v83 >> *(_BYTE *)(v7 + 488),
                v87 >> *(_BYTE *)(v7 + 488),
                v59,
                a2,
                v83 >> *(_BYTE *)(v7 + 488),
                v87 >> *(_BYTE *)(v7 + 488),
                v92);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x3000C454CLL);
            }
            if ( (*(_DWORD *)(a2 + 512) & 8) != 0 || a2 == *(_QWORD *)(v7 + 72) )
            {
              a3->IoStatus.Status = 0;
            }
          }
          if ( v71 )
          {
            v23 = v69;
            if ( v69 && *(_BYTE *)(a1 + 32) == 4 )
            {
LABEL_189:
              v63 = a3->IoStatus.Status;
              if ( v63 < 0 || (unsigned int)(v63 - 1073741834) <= 1 )
              {
                v86 = a3->IoStatus.Status;
              }
LABEL_72:
              v23 = v69;
            }
          }
          else
          {
            if ( (*(_BYTE *)(v7 + 4) & 0x10) == 0 && (*(_BYTE *)(a2 + 512) & 2) == 0 && *(_QWORD *)(v7 + 88) )
            {
              if ( !v75 )
              {
                goto LABEL_184;
              }
              v60 = 16LL << *(_BYTE *)(v7 + 492);
              if ( *(_QWORD *)(*(_QWORD *)(v7 + 56) + 32LL) < v60 )
              {
                v60 = *(_QWORD *)(*(_QWORD *)(v7 + 56) + 32LL);
              }
              if ( (unsigned int)v83 >= v60 )
              {
LABEL_184:
                v61 = *(_QWORD *)(a1 + 512);
                v62 = -v78;
                v91 = v83 & v62;
                NtfsPostHotFix(a3, v61, &v91, v87 & v62, v78);
              }
            }
            v23 = v69;
            if ( v69 )
            {
              goto LABEL_189;
            }
          }
          if ( v74 )
          {
            v46 = v74 - 1;
            v84 += v79;
            --v74;
          }
          if ( (*(_DWORD *)(a2 + 512) & 8) == 0 )
          {
            v47 = a3->IoStatus.Status;
            if ( v47 >= 0 && (unsigned int)(v47 - 1073741834) > 1 && !v46 )
            {
              i = v82;
              if ( v23 || v82 )
              {
                v25 = v77;
                v22 = v76 - v77;
                v26 = v73;
                v76 -= v77;
              }
              else
              {
                v26 = v73;
                v25 = v77;
                v22 = v76;
              }
              goto LABEL_81;
            }
            v26 = v73;
            goto LABEL_78;
          }
          v26 = v73;
          if ( ((Length - 1) & (v30 + v73)) != 0 )
          {
            goto LABEL_78;
          }
          if ( *(_BYTE *)(a1 + 32) == 3
            && !NtfsVerifyAndRevertUsaBlock(a1, a2, (__int64)a3, 0LL, v30 + v73 - Length, Length, v83 - (Length - v30)) )
          {
            v23 = v69;
            goto LABEL_78;
          }
          if ( v72 || (v23 = v69) != 0 || v82 )
          {
            v25 = v77;
            v23 = v69;
            v22 = (v77 >> ((Length >> *(_DWORD *)(v7 + 488)) - 1)) - 2 * v77 + v76;
            v76 = v22;
          }
          else
          {
LABEL_78:
            v22 = v76;
            v25 = v77;
          }
          if ( v74 )
          {
            goto LABEL_139;
          }
          i = v82;
LABEL_81:
          v19 = v81;
          v20 = v80;
          v18 = v78;
LABEL_82:
          v26 += v18;
          v25 *= 2;
          goto LABEL_26;
      }
    }
  }
  LOBYTE(v16) = v86;
  a3->IoStatus.Status = v86;
  if ( v86 < 0 )
  {
    a3->IoStatus.Information = 0LL;
  }
  return v16;
}
