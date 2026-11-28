/*
 * XREFs of NtOfsPutData @ 0x14016BE00
 * Callers:
 *     EfsResetStreamTransition @ 0x140118EF0 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1401194C0 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x14011A718 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x14011A888 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x14011B054 (EfsModifyEfsState.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x14016B540 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtOfsPutData @ 0x14016BE00 (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x140194FE8 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     SetEfsData @ 0x1401F3A34 (SetEfsData.c)
 *     NtfsSetDesiredStorageClass @ 0x1401F48AC (NtfsSetDesiredStorageClass.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1402A0F84 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x140040938 (McTemplateU0ddid_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsPinStream @ 0x14014B770 (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtOfsPutData @ 0x14016BE00 (NtOfsPutData.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtOfsSetLength @ 0x1401F50A8 (NtOfsSetLength.c)
 */

void __fastcall NtOfsPutData(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 *Src)
{
  size_t v5; // rsi
  char LowPart; // r14
  int v9; // r9d
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // r14
  __int64 v16; // r15
  unsigned int v17; // edi
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // rdx
  _DWORD *v21; // r15
  char *v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rcx
  signed __int64 v25; // rcx
  int v26; // edx
  signed __int64 v27; // r8
  bool v28; // zf
  __int64 *v29; // r15
  PVOID v30; // rcx
  __int64 *v31; // rdx
  signed __int64 v32; // rdi
  unsigned int v33; // r14d
  signed __int64 v34; // rcx
  __int64 *v35; // r9
  int v36; // r8d
  signed __int64 v37; // rdi
  int v38; // edx
  signed __int64 *v39; // rcx
  signed __int64 v40; // r8
  signed __int64 v41; // rcx
  unsigned __int8 v42; // [rsp+70h] [rbp-E8h]
  PVOID v43; // [rsp+78h] [rbp-E0h] BYREF
  char v44; // [rsp+80h] [rbp-D8h]
  char v45; // [rsp+81h] [rbp-D7h]
  signed __int64 v46; // [rsp+88h] [rbp-D0h]
  void *v47; // [rsp+90h] [rbp-C8h] BYREF
  unsigned int v48; // [rsp+98h] [rbp-C0h]
  signed __int64 v49; // [rsp+A0h] [rbp-B8h]
  __int128 v50; // [rsp+B0h] [rbp-A8h] BYREF
  PVOID Bcb[2]; // [rsp+C0h] [rbp-98h] BYREF
  __int128 v52; // [rsp+D0h] [rbp-88h]
  __int128 v53; // [rsp+E0h] [rbp-78h]
  __int128 v54; // [rsp+F0h] [rbp-68h]
  __int64 v55; // [rsp+100h] [rbp-58h]
  __int64 *v56; // [rsp+110h] [rbp-48h]
  LARGE_INTEGER FileOffset; // [rsp+168h] [rbp+10h] BYREF
  __int64 v58; // [rsp+170h] [rbp+18h] BYREF
  int v59; // [rsp+178h] [rbp+20h]

  v58 = a3;
  v5 = a4;
  v48 = a4;
  v42 = 0;
  LowPart = 1;
  LOBYTE(FileOffset.LowPart) = 1;
  v46 = a2 + 32;
  if ( a3 >= 0 )
  {
    v46 = a2 + 32;
  }
  else
  {
    v42 = 1;
    v58 = *(_QWORD *)(a2 + 32);
    NtOfsSetLength(a1);
    a3 = v58;
  }
  if ( (*(_DWORD *)(a2 + 200) & 8) != 0 )
  {
    v46 = *(_QWORD *)(a2 + 192);
    v50 = 0LL;
    *(_OWORD *)Bcb = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)&v50)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        2885359,
        v9,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C06EFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2C06EFu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        2885359LL);
    }
    v10 = *(_QWORD *)(a2 + 184);
    v11 = *(_QWORD *)(v10 + 96);
    if ( (_QWORD)v53 )
      v12 = *(unsigned int *)(v52 + 16);
    else
      v12 = *(unsigned int *)(v10 + 8);
    v13 = *(unsigned int *)(v11 + 360);
    FileOffset.QuadPart = v12 << *(_BYTE *)(v11 + 492);
    v14 = *(_QWORD *)(v11 + 48);
    if ( FileOffset.QuadPart + v13 > *(_QWORD *)(v14 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329097,
        v9,
        (_DWORD *)(*(_QWORD *)(v14 + 184) + 8LL),
        *(_QWORD *)(v14 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(v14 + 184) + 8LL),
        *(_QWORD *)(v14 + 184),
        329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v14 + 280), &FileOffset, v13, *(_DWORD *)(a1 + 12) & 1, Bcb) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329111LL);
    v15 = *((_QWORD *)&v50 + 1);
    FileOffset.QuadPart = v50;
    v16 = (unsigned int)(v50 - DWORD2(v50));
    v17 = v58 + *(unsigned __int16 *)(v50 + 20);
    v59 = v17;
    v18 = *(_QWORD *)(a2 + 184);
    v19 = *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL);
    if ( (_QWORD)v53 )
      v20 = *(unsigned int *)(v52 + 16);
    else
      v20 = *(unsigned int *)(v18 + 8);
    *(LARGE_INTEGER *)(v15 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(v46 + 48),
                                    Bcb[0],
                                    7,
                                    Src,
                                    v5,
                                    7,
                                    (__int64 *)(v50 + v17),
                                    v5,
                                    v20 << v19,
                                    (unsigned __int16)v50 - WORD4(v50),
                                    v17,
                                    *(_DWORD *)(v46 + 360));
    v44 = 0;
    v21 = (_DWORD *)(v15 + v16);
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
      McTemplateU0ddid_EtwWriteTransfer(
        *(_QWORD *)(v15 + 32) & 0xFFFFFFFFFFFFLL,
        &attrsup_c14944,
        *(unsigned __int16 *)(v15 + 42),
        *(_DWORD *)(v15 + 44),
        *(_BYTE *)(v15 + 32),
        *v21);
    v22 = (char *)v21 + v17;
    if ( Src )
      memmove(v22, Src, v5);
    else
      memset(v22, 0, v5);
    v24 = *(_QWORD *)(a2 + 280);
    if ( v24 )
    {
      LOBYTE(v23) = 1;
      CcCopyWriteEx(v24, &v58, (unsigned int)v5, v23, FileOffset.QuadPart + v17, 0LL);
    }
    v25 = v5 + v58;
    v58 = v25;
    if ( v25 <= *(_QWORD *)(a2 + 40) )
      goto LABEL_41;
    if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
      v25 = v58;
    v26 = *(_DWORD *)(a2 + 200);
    if ( (v26 & 0x20000) != 0 )
    {
      v27 = *(_QWORD *)(a2 + 464);
      if ( v27 < v25 )
      {
        v28 = (*(_DWORD *)(a2 + 200) & 0x200) == 0;
        goto LABEL_37;
      }
      if ( *(_QWORD *)(a2 + 40) > v25 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v25 != 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (__int64)((v25 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v27 )
          {
            if ( (v26 & 0x200) != 0 )
              v25 = v58;
            *(_QWORD *)(a2 + 464) = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          }
          goto LABEL_40;
        }
        if ( (v26 & 0x200) == 0 )
          goto LABEL_39;
        v28 = v27 == v25;
LABEL_37:
        if ( !v28 )
          v25 = v58;
LABEL_39:
        *(_QWORD *)(a2 + 464) = v25;
      }
    }
LABEL_40:
    *(_QWORD *)(a2 + 40) = v25;
LABEL_41:
    NtfsCleanupAttributeContext(v25, &v50);
    return;
  }
  v47 = 0LL;
  v29 = 0LL;
  v49 = a3 + v5;
  v30 = 0LL;
  v43 = 0LL;
  if ( !*(_QWORD *)(a2 + 280) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Scb->FileObject != NULL");
    a3 = v58;
    v30 = v43;
  }
  if ( a3 > *(_QWORD *)v46 )
  {
    NtOfsPutData(a1, a2, *(_QWORD *)v46, a3 - *(_QWORD *)v46, 0LL);
    a3 = v58;
    v30 = v43;
  }
LABEL_47:
  v31 = Src;
  while ( (_DWORD)v5 )
  {
    if ( LowPart )
    {
      v32 = (a3 + v5 - 1) & 0xFFFFFFFFFFFFF000uLL;
      if ( a3 > v32 )
        v32 = a3;
      v46 = v32;
      v33 = a3 + v5 - v32;
      v34 = v32;
    }
    else
    {
      v32 = a3 + v48 - (unsigned __int64)(unsigned int)v5;
      v34 = v32;
      v46 = v32;
      v33 = 4096 - (((_WORD)a3 + (_WORD)v48 - (_WORD)v5) & 0xFFF);
      if ( v33 >= (unsigned int)v5 )
        v33 = v5;
    }
    if ( v31 )
    {
      v29 = (__int64 *)((char *)v31 + v34 - a3);
      v56 = v29;
    }
    NtfsPinStream(a1, a2, (LARGE_INTEGER)v32, v33, &v43, &v47);
    v35 = (__int64 *)v47;
    if ( !LOBYTE(FileOffset.LowPart) || v47 >= v29 || (v31 = Src) == 0LL )
    {
      v36 = v33;
      if ( v42 )
      {
        v36 = 0;
        v35 = 0LL;
      }
      NtfsWriteLog(
        a1,
        a2,
        v43,
        8,
        v29,
        v33,
        8 * (v42 ^ 1),
        v35,
        v36,
        v32 & 0xFFFFFFFFFFFFF000uLL,
        v32 & 0xFFF,
        0,
        (v32 & 0xFFF) + v33);
      if ( Src )
        memmove(v47, v29, v33);
      else
        memset(v47, 0, v33);
      v30 = v43;
      if ( v43 )
      {
        CcUnpinData(v43);
        v30 = 0LL;
        v43 = 0LL;
      }
      v5 = (unsigned int)v5 - v33;
      v59 = v5;
      a3 = v58;
      LowPart = FileOffset.LowPart;
      goto LABEL_47;
    }
    LowPart = 0;
    LOBYTE(FileOffset.LowPart) = 0;
    v45 = 0;
    v30 = v43;
    if ( v43 )
    {
      CcUnpinData(v43);
      v30 = 0LL;
      v43 = 0LL;
      v31 = Src;
    }
    a3 = v58;
  }
  v37 = v49;
  if ( v49 > *(_QWORD *)(a2 + 40) )
  {
    v38 = *(_DWORD *)(a2 + 200);
    if ( (v38 & 0x20000) != 0 )
    {
      v39 = (signed __int64 *)(a2 + 464);
      v40 = *(_QWORD *)(a2 + 464);
      if ( v40 < v49 )
      {
LABEL_82:
        *v39 = v49;
        goto LABEL_83;
      }
      if ( *(_QWORD *)(a2 + 40) > v49 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
        {
          if ( v49 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v41 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v41 < v40 )
              *(_QWORD *)(a2 + 464) = v41;
            goto LABEL_83;
          }
          if ( (v38 & 0x200) != 0 && v40 != v49 )
            v39 = (signed __int64 *)(a2 + 464);
        }
        goto LABEL_82;
      }
    }
LABEL_83:
    *(_QWORD *)(a2 + 40) = v37;
    NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
    if ( *(_QWORD *)(a2 + 592) != a2 + 592 )
      *(_DWORD *)(a1 + 12) |= 0x20000000u;
    v30 = v43;
  }
  if ( v30 )
    CcUnpinData(v30);
}
