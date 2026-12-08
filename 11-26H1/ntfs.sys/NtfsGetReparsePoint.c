/*
 * XREFs of NtfsGetReparsePoint
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memmove
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceForDefaultReader
 *     TxfGetTransFileInfo
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsGetReparsePoint(__int64 a1, PIRP a2)
{
  int v4; // esi
  char v5; // r12
  char v6; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // rcx
  __int64 FsContext2; // rdx
  __int64 v11; // r8
  __int64 v12; // r14
  int v13; // eax
  BOOLEAN v14; // r15
  int v15; // eax
  unsigned int v16; // eax
  void *v17; // rcx
  signed int v18; // edi
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  int v22; // edi
  __int64 v23; // rcx
  __int64 v24; // rcx
  _DWORD *v25; // rdi
  __int64 v26; // r9
  ULONG v27; // eax
  char v28; // r14
  __int64 v29; // rax
  BOOL v30; // edx
  unsigned int v31; // r8d
  __int64 v32; // rdi
  bool v33; // sf
  unsigned int v35; // r8d
  PMDL MdlAddress; // rcx
  PVOID MappedSystemVa; // rax
  char v38; // [rsp+50h] [rbp-118h]
  char v39; // [rsp+52h] [rbp-116h]
  int v40; // [rsp+5Ch] [rbp-10Ch] BYREF
  PVOID v41; // [rsp+60h] [rbp-108h] BYREF
  __int64 v42; // [rsp+68h] [rbp-100h]
  int v43; // [rsp+70h] [rbp-F8h]
  ULONG Length; // [rsp+74h] [rbp-F4h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+78h] [rbp-F0h] BYREF
  void *MasterIrp; // [rsp+80h] [rbp-E8h]
  __int64 v47; // [rsp+88h] [rbp-E0h]
  _DWORD *v48; // [rsp+90h] [rbp-D8h]
  __int64 v49; // [rsp+98h] [rbp-D0h]
  _DWORD *v50; // [rsp+A0h] [rbp-C8h]
  __int64 v51; // [rsp+A8h] [rbp-C0h]
  __int64 v52; // [rsp+B0h] [rbp-B8h]
  __int64 v53; // [rsp+B8h] [rbp-B0h]
  __int64 v54; // [rsp+C0h] [rbp-A8h]
  PVOID v55[19]; // [rsp+D0h] [rbp-98h] BYREF
  ULONG BufferLength; // [rsp+178h] [rbp+10h] BYREF
  int v57; // [rsp+180h] [rbp+18h] BYREF
  int v58; // [rsp+188h] [rbp+20h]

  v4 = 0;
  v48 = 0LL;
  v41 = 0LL;
  v39 = 0;
  memset(v55, 0, 0x58uLL);
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v5 = 0;
  v38 = 0;
  v6 = 0;
  v58 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v49 = FsContext;
  if ( !FsContext )
  {
    goto LABEL_126;
  }
  FsContext2 = (__int64)FileObject->FsContext2;
  v47 = FsContext2;
  v11 = *(_QWORD *)(FsContext + 192);
  v42 = v11;
  v54 = v11;
  v52 = FsContext2;
  v12 = *(_QWORD *)(FsContext + 184);
  v51 = v12;
  v53 = v12;
  v13 = *(_DWORD *)(v11 + 4);
  if ( (v13 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v13 & 2) == 0) )
  {
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
  }
  if ( !FsContext2 || (unsigned __int8)(*(_BYTE *)(FsContext2 + 88) - 2) > 1u )
  {
LABEL_126:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F077Eu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_131;
    }
    v35 = 4130692;
    goto LABEL_130;
  }
  if ( (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3F0790u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F0791u);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( *(_BYTE *)(v11 + 778) < 2u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3F079Fu);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x3F07A5u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741156, a2 != 0LL, 0);
    return 3221226140LL;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( CurrentStackLocation->Parameters.Create.Options )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F07BAu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_131;
    }
    v35 = 4130752;
LABEL_130:
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, v35);
LABEL_131:
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    return 3221225485LL;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( MasterIrp )
  {
    v57 = 1;
    goto LABEL_10;
  }
  MdlAddress = a2->MdlAddress;
  if ( MdlAddress )
  {
    if ( (MdlAddress->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = MdlAddress->MappedSystemVa;
      v57 = 1;
    }
    else
    {
      v57 = 1;
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    MasterIrp = MappedSystemVa;
    if ( MappedSystemVa )
    {
LABEL_10:
      a2->IoStatus.Information = 0LL;
      *(_DWORD *)(a1 + 12) |= 1u;
      if ( !*(_QWORD *)(v12 + 328) && (*(_DWORD *)(v12 + 4) & 8) != 0 && (*(_DWORD *)(v12 + 176) & 0x400) == 0 )
      {
        v18 = -1073741195;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_68:
          v28 = 0;
          goto LABEL_87;
        }
        v31 = 4130823;
LABEL_70:
        NtfsStatusTraceAndDebugInternal(0LL, v18, v31);
        goto LABEL_68;
      }
      v14 = ((*(_DWORD *)(a1 + 12) & 1) != 0 ? 4 : 0) != 0 || (*(_DWORD *)(a1 + 12) & 1) != 0;
      while ( 1 )
      {
        v15 = *(_DWORD *)(a1 + 296);
        if ( !v15 )
        {
          break;
        }
        v16 = v15 - 1;
        *(_DWORD *)(a1 + 296) = v16;
        v17 = *(void **)(a1 + 16LL * v16 + 312);
        if ( v17 )
        {
          CcUnpinData(v17);
          *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v42 + 2160), v14) )
      {
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
      }
      v6 = 1;
      NtfsAcquireSharedFcb((GUID *)a1, v12, v49, 0);
      v5 = 1;
      if ( *(int *)(v47 + 4) >= 0 )
      {
        v18 = TxfSetupTransactionContextFromCcb(a1, CurrentStackLocation->FileObject, 0, 0, 0LL);
        if ( v18 < 0 )
        {
          goto LABEL_39;
        }
        v19 = *(_QWORD *)(v47 + 80);
        if ( !v19 || (*(_DWORD *)(v19 + 4) & 2) == 0 || (v20 = 1, !*(_DWORD *)(v19 + 36)) )
        {
          v20 = 0;
        }
        v58 = v20;
      }
      v21 = *(_DWORD *)(v49 + 512);
      if ( (v21 & 0x10000) != 0 )
      {
        v18 = -1073741202;
      }
      else
      {
        v18 = (v21 & 0x1000000) != 0 ? 0xC0000008 : 0;
      }
      if ( v18 < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v18, 0x3F082Bu);
          v28 = 0;
          goto LABEL_87;
        }
      }
      else
      {
        if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
        {
          v18 = -1073741533;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_68;
          }
          v31 = 4130869;
          goto LABEL_70;
        }
        v43 = 1;
        v22 = 0;
        v23 = *(_QWORD *)(v12 + 328);
        if ( v23 )
        {
          if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v23 + 136)) )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 328) + 136LL), 1u);
            v22 = 1;
          }
          v24 = *(_QWORD *)(v12 + 328);
          if ( (*(_DWORD *)(v24 + 4) & 1) != 0 )
          {
            v29 = *(_QWORD *)(v24 + 24);
            if ( v29 )
            {
              v30 = *(_QWORD *)(a1 + 400) == v29;
              v57 = v30;
              v43 = v30;
            }
          }
          if ( v22 == 1 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v24 + 136));
          }
        }
        if ( v57 )
        {
          NtfsReleaseVcb(a1, v42);
          v6 = 0;
          v25 = (_DWORD *)v12;
          v50 = (_DWORD *)v12;
        }
        else
        {
          v57 = 0;
          v40 = 0;
          TxfGetTransFileInfo(v12, &v57, &v40);
          if ( (v57 & 0x400) == 0 )
          {
            v18 = -1073741195;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_68;
            }
            v31 = 4130897;
            goto LABEL_70;
          }
          v32 = *(_QWORD *)(*(_QWORD *)(v12 + 328) + 48LL);
          if ( v32 && (v25 = *(_DWORD **)(v32 + 8)) != 0LL && (v25[44] & 0x400) != 0 )
          {
            v48 = v25;
            NtfsAcquireSharedFcb((GUID *)a1, (__int64)v25, 0LL, 0);
            v28 = 1;
            v38 = 1;
            v50 = v25;
            if ( (v25[1] & 1) != 0 )
            {
              v18 = -1073741533;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x3F0872u);
              }
LABEL_87:
              if ( v39 )
              {
                if ( v55[2] )
                {
                  CcUnpinData(v55[2]);
                  v55[2] = 0LL;
                }
                if ( v55[5] )
                {
                  CcUnpinData(v55[5]);
                  v55[5] = 0LL;
                }
                if ( v55[9] )
                {
                  CcUnpinData(v55[9]);
                  v55[9] = 0LL;
                }
              }
              if ( v58 )
              {
                TxfDereferenceForDefaultReader(v47);
              }
              if ( v41 )
              {
                CcUnpinData(v41);
                v41 = 0LL;
              }
              if ( v28 )
              {
                NtfsReleaseFcbEx(a1, (__int64)v48, 0);
              }
              if ( v5 )
              {
                NtfsReleaseFcbEx(a1, v51, 0);
              }
              if ( v6 )
              {
                NtfsReleaseVcb(a1, v42);
              }
              if ( NtfsStatusDebugFlags )
              {
                v33 = v18 < 0;
                if ( !v18 )
                {
                  goto LABEL_106;
                }
                if ( v18 != 294
                  && (unsigned int)(v18 - 298) > 1
                  && (unsigned int)v18 < 0xFFFFFFED
                  && v18 != -1073741608
                  && v18 != -1073741802
                  && v18 != -1073741807
                  && (unsigned int)(v18 + 2147483643) > 1
                  && v18 != 259 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v18, 0x3F094Fu);
                }
              }
              v33 = v18 < 0;
LABEL_106:
              LOBYTE(v4) = !v33;
              NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v18, a2 != 0LL, v4);
              return (unsigned int)v18;
            }
          }
          else
          {
            v25 = (_DWORD *)v12;
            v50 = (_DWORD *)v12;
            NtfsReleaseVcb(a1, v42);
            v6 = 0;
          }
        }
        memset(v55, 0, 0x58uLL);
        v39 = 1;
        if ( !NtfsLookupInFileRecord(a1, (__int64)v25, v25 + 2, 192LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v55) )
        {
          if ( (v25[44] & 0x400) != 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x109003F08C7LL, v26, v25 + 2, (__int64)v25, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x109003F08C7LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F08C7u);
            }
            NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v25 + 8, (int)v25, 4131015LL);
          }
          v18 = -1073741195;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000275, 0x3F08CEu);
          }
          goto LABEL_53;
        }
        NtfsMapAttributeValue(a1, (__int64)v25, (PVOID *)&ReparseBuffer, &BufferLength, &v41, (LARGE_INTEGER)v55);
        v18 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
        if ( v18 >= 0 )
        {
          v27 = BufferLength;
          if ( BufferLength <= Length )
          {
LABEL_38:
            memmove(MasterIrp, ReparseBuffer, v27);
            a2->IoStatus.Information = BufferLength;
            goto LABEL_39;
          }
          if ( Length >= 0x1C )
          {
            v18 = -2147483643;
            v27 = Length;
            BufferLength = Length;
            goto LABEL_38;
          }
          v18 = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x3F08F4u);
            v28 = v38;
            goto LABEL_87;
          }
LABEL_53:
          v28 = v38;
          goto LABEL_87;
        }
        if ( NtfsStatusDebugFlags
          && (unsigned int)v18 < 0xFFFFFFED
          && v18 != -1073741802
          && v18 != -1073741807
          && (unsigned int)(v18 + 2147483643) > 1
          && v18 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v18, 0x3F08E4u);
          v28 = v38;
          goto LABEL_87;
        }
      }
LABEL_39:
      v28 = v38;
      goto LABEL_87;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x3F07D3u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3F07D4u);
    }
    return 3221225626LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x3F07DDu);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x3F07DFu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a2 != 0LL, 0);
    return 3221225704LL;
  }
}
