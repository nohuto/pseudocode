/*
 * XREFs of NtOfsPutData
 * Callers:
 *     EfsEncryptDir
 *     EfsEncryptFile
 *     EfsModifyEfsState
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     NtfsSetDesiredStorageClass
 *     NtfsSetupUsnJournal
 *     NtfsWalkAndUpdateSecurityStream
 *     NtfsWriteFcbUsnRecordToJournal
 *     NtOfsPutData
 *     SetEfsData
 * Callees:
 *     McTemplateU0ddid_EtwWriteTransfer
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsPinStream
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     NtOfsPutData
 *     NtOfsSetLength
 */

void __fastcall NtOfsPutData(__int64 a1, __int64 a2, __int64 QuadPart, unsigned int a4, char *Src)
{
  size_t v5; // rsi
  char LowPart; // r14
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // r14
  __int64 v16; // r15
  ULONG v17; // edi
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // rdx
  _DWORD *v21; // r15
  char *v22; // rcx
  _FILE_OBJECT *v23; // rcx
  LARGE_INTEGER v24; // rcx
  int v25; // edx
  signed __int64 v26; // r8
  bool v27; // zf
  unsigned __int64 *v28; // r15
  PVOID v29; // rcx
  char *v30; // rdx
  __int64 v31; // rdi
  unsigned int v32; // r14d
  __int64 v33; // rcx
  unsigned __int64 *v34; // r9
  int v35; // r8d
  signed __int64 v36; // rdi
  int v37; // edx
  signed __int64 *v38; // rcx
  signed __int64 v39; // r8
  signed __int64 v40; // rcx
  unsigned __int8 v41; // [rsp+70h] [rbp-E8h]
  PVOID v42; // [rsp+78h] [rbp-E0h] BYREF
  char v43; // [rsp+80h] [rbp-D8h]
  char v44; // [rsp+81h] [rbp-D7h]
  __int64 v45; // [rsp+88h] [rbp-D0h]
  void *v46; // [rsp+90h] [rbp-C8h] BYREF
  unsigned int v47; // [rsp+98h] [rbp-C0h]
  signed __int64 v48; // [rsp+A0h] [rbp-B8h]
  __int128 v49; // [rsp+B0h] [rbp-A8h] BYREF
  PVOID Bcb[2]; // [rsp+C0h] [rbp-98h] BYREF
  __int128 v51; // [rsp+D0h] [rbp-88h]
  __int128 v52; // [rsp+E0h] [rbp-78h]
  __int128 v53; // [rsp+F0h] [rbp-68h]
  __int64 v54; // [rsp+100h] [rbp-58h]
  unsigned __int64 *v55; // [rsp+110h] [rbp-48h]
  LARGE_INTEGER FileOffset; // [rsp+168h] [rbp+10h] BYREF
  LARGE_INTEGER v57; // [rsp+170h] [rbp+18h] BYREF
  int v58; // [rsp+178h] [rbp+20h]

  v57.QuadPart = QuadPart;
  v5 = a4;
  v47 = a4;
  v41 = 0;
  LowPart = 1;
  LOBYTE(FileOffset.LowPart) = 1;
  v45 = a2 + 32;
  if ( QuadPart >= 0 )
  {
    v45 = a2 + 32;
  }
  else
  {
    v41 = 1;
    v57 = *(LARGE_INTEGER *)(a2 + 32);
    NtOfsSetLength(a1, a2, v57.QuadPart + a4);
    QuadPart = v57.QuadPart;
  }
  if ( (*(_DWORD *)(a2 + 200) & 8) != 0 )
  {
    v45 = *(_QWORD *)(a2 + 192);
    v49 = 0LL;
    *(_OWORD *)Bcb = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    v54 = 0LL;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(CLFS_LSN **)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(unsigned int *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)&v49)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9002C06EFLL,
        v9,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA9002C06EFLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2C06EFu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2885359LL);
    }
    v10 = *(_QWORD *)(a2 + 184);
    v11 = *(_QWORD *)(v10 + 96);
    if ( (_QWORD)v52 )
    {
      v12 = *(unsigned int *)(v51 + 16);
    }
    else
    {
      v12 = *(unsigned int *)(v10 + 8);
    }
    v13 = *(unsigned int *)(v11 + 360);
    FileOffset.QuadPart = v12 << *(_BYTE *)(v11 + 492);
    v14 = *(_QWORD *)(v11 + 48);
    if ( FileOffset.QuadPart + v13 > *(_QWORD *)(v14 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x6300050589LL,
        v9,
        (_DWORD *)(*(_QWORD *)(v14 + 184) + 8LL),
        *(_QWORD *)(v14 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v14 + 184) + 8, *(_QWORD *)(v14 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v14 + 280), &FileOffset, v13, *(_DWORD *)(a1 + 12) & 1, Bcb) )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
    }
    v15 = *((_QWORD *)&v49 + 1);
    FileOffset.QuadPart = v49;
    v16 = (unsigned int)(v49 - DWORD2(v49));
    v17 = v57.LowPart + *(unsigned __int16 *)(v49 + 20);
    v58 = v17;
    v18 = *(_QWORD *)(a2 + 184);
    v19 = *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL);
    if ( (_QWORD)v52 )
    {
      v20 = *(unsigned int *)(v51 + 16);
    }
    else
    {
      v20 = *(unsigned int *)(v18 + 8);
    }
    *(LARGE_INTEGER *)(v15 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_CC_FILE_SIZES **)(v45 + 48),
                                    Bcb[0],
                                    7,
                                    (unsigned __int64 *)Src,
                                    v5,
                                    7,
                                    (unsigned __int64 *)(v49 + v17),
                                    v5,
                                    v20 << v19,
                                    (unsigned __int16)v49 - WORD4(v49),
                                    v17,
                                    *(_DWORD *)(v45 + 360));
    v43 = 0;
    v21 = (_DWORD *)(v15 + v16);
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
    {
      McTemplateU0ddid_EtwWriteTransfer(
        *(_QWORD *)(v15 + 32) & 0xFFFFFFFFFFFFLL,
        &attrsup_c14944,
        *(unsigned __int16 *)(v15 + 42),
        *(_DWORD *)(v15 + 44),
        *(_BYTE *)(v15 + 32),
        *v21);
    }
    v22 = (char *)v21 + v17;
    if ( Src )
    {
      memmove(v22, Src, v5);
    }
    else
    {
      memset(v22, 0, v5);
    }
    v23 = *(_FILE_OBJECT **)(a2 + 280);
    if ( v23 )
    {
      CcCopyWriteEx(v23, &v57, v5, 1u, (PVOID)(FileOffset.QuadPart + v17), 0LL);
    }
    v24.QuadPart = v5 + v57.QuadPart;
    v57 = v24;
    if ( v24.QuadPart <= *(_QWORD *)(a2 + 40) )
    {
      goto LABEL_41;
    }
    if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
    {
      v24 = v57;
    }
    v25 = *(_DWORD *)(a2 + 200);
    if ( (v25 & 0x20000) != 0 )
    {
      v26 = *(_QWORD *)(a2 + 464);
      if ( v26 < v24.QuadPart )
      {
        v27 = (*(_DWORD *)(a2 + 200) & 0x200) == 0;
        goto LABEL_37;
      }
      if ( *(_QWORD *)(a2 + 40) > v24.QuadPart )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v24.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (__int64)((v24.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v26 )
          {
            if ( (v25 & 0x200) != 0 )
            {
              v24 = v57;
            }
            *(_QWORD *)(a2 + 464) = (v24.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          }
          goto LABEL_40;
        }
        if ( (v25 & 0x200) == 0 )
        {
          goto LABEL_39;
        }
        v27 = v26 == v24.QuadPart;
LABEL_37:
        if ( !v27 )
        {
          v24 = v57;
        }
LABEL_39:
        *(LARGE_INTEGER *)(a2 + 464) = v24;
      }
    }
LABEL_40:
    *(LARGE_INTEGER *)(a2 + 40) = v24;
LABEL_41:
    NtfsCleanupAttributeContext(v24.QuadPart, &v49);
    return;
  }
  v46 = 0LL;
  v28 = 0LL;
  v48 = QuadPart + v5;
  v29 = 0LL;
  v42 = 0LL;
  if ( !*(_QWORD *)(a2 + 280) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Scb->FileObject != NULL");
    QuadPart = v57.QuadPart;
    v29 = v42;
  }
  if ( QuadPart > *(_QWORD *)v45 )
  {
    NtOfsPutData(a1, a2, *(_QWORD *)v45, QuadPart - *(_QWORD *)v45, 0LL);
    QuadPart = v57.QuadPart;
    v29 = v42;
  }
LABEL_47:
  v30 = Src;
  while ( (_DWORD)v5 )
  {
    if ( LowPart )
    {
      v31 = (QuadPart + v5 - 1) & 0xFFFFFFFFFFFFF000uLL;
      if ( QuadPart > v31 )
      {
        v31 = QuadPart;
      }
      v45 = v31;
      v32 = QuadPart + v5 - v31;
      v33 = v31;
    }
    else
    {
      v31 = QuadPart + v47 - (unsigned __int64)(unsigned int)v5;
      v33 = v31;
      v45 = v31;
      v32 = 4096 - (((_WORD)QuadPart + (_WORD)v47 - (_WORD)v5) & 0xFFF);
      if ( v32 >= (unsigned int)v5 )
      {
        v32 = v5;
      }
    }
    if ( v30 )
    {
      v28 = (unsigned __int64 *)&v30[v33 - QuadPart];
      v55 = v28;
    }
    NtfsPinStream(a1, a2, (LARGE_INTEGER)v31, v32, &v42, &v46);
    v34 = (unsigned __int64 *)v46;
    if ( !LOBYTE(FileOffset.LowPart) || v46 >= v28 || (v30 = Src) == 0LL )
    {
      v35 = v32;
      if ( v41 )
      {
        v35 = 0;
        v34 = 0LL;
      }
      NtfsWriteLog(
        a1,
        (_CC_FILE_SIZES *)a2,
        v42,
        8,
        v28,
        v32,
        8 * (v41 ^ 1),
        v34,
        v35,
        v31 & 0xFFFFFFFFFFFFF000uLL,
        v31 & 0xFFF,
        0,
        (v31 & 0xFFF) + v32);
      if ( Src )
      {
        memmove(v46, v28, v32);
      }
      else
      {
        memset(v46, 0, v32);
      }
      v29 = v42;
      if ( v42 )
      {
        CcUnpinData(v42);
        v29 = 0LL;
        v42 = 0LL;
      }
      v5 = (unsigned int)v5 - v32;
      v58 = v5;
      QuadPart = v57.QuadPart;
      LowPart = FileOffset.LowPart;
      goto LABEL_47;
    }
    LowPart = 0;
    LOBYTE(FileOffset.LowPart) = 0;
    v44 = 0;
    v29 = v42;
    if ( v42 )
    {
      CcUnpinData(v42);
      v29 = 0LL;
      v42 = 0LL;
      v30 = Src;
    }
    QuadPart = v57.QuadPart;
  }
  v36 = v48;
  if ( v48 > *(_QWORD *)(a2 + 40) )
  {
    v37 = *(_DWORD *)(a2 + 200);
    if ( (v37 & 0x20000) != 0 )
    {
      v38 = (signed __int64 *)(a2 + 464);
      v39 = *(_QWORD *)(a2 + 464);
      if ( v39 < v48 )
      {
LABEL_82:
        *v38 = v48;
        goto LABEL_83;
      }
      if ( *(_QWORD *)(a2 + 40) > v48 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
        {
          if ( v48 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v40 = (v48 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v40 < v39 )
            {
              *(_QWORD *)(a2 + 464) = v40;
            }
            goto LABEL_83;
          }
          if ( (v37 & 0x200) != 0 && v39 != v48 )
          {
            v38 = (signed __int64 *)(a2 + 464);
          }
        }
        goto LABEL_82;
      }
    }
LABEL_83:
    *(_QWORD *)(a2 + 40) = v36;
    NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
    if ( *(_QWORD *)(a2 + 592) != a2 + 592 )
    {
      *(_DWORD *)(a1 + 12) |= 0x20000000u;
    }
    v29 = v42;
  }
  if ( v29 )
  {
    CcUnpinData(v29);
  }
}
