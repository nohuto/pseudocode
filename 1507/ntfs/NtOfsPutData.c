/*
 * XREFs of NtOfsPutData @ 0x1C00E5E74
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00E581C (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtOfsPutData @ 0x1C00E5E74 (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00F39CC (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0198B20 (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsEncryptDir @ 0x1C01E80E4 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C01E8230 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C01E8678 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C01E9A18 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsRestartChangeValue @ 0x1C00E0C98 (NtfsRestartChangeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtOfsPutData @ 0x1C00E5E74 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00E62EC (NtOfsSetLength.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtOfsPutData(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 *a5)
{
  __int64 v7; // rax
  signed __int64 v8; // rbx
  ULONG v9; // edx
  signed __int64 v10; // rax
  int v11; // r10d
  __int64 *v12; // r9
  int v13; // ecx
  void *v14; // rbx
  __int64 v15; // rbx
  size_t v16; // rbx
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  char v21; // cl
  __int64 v22; // r8
  __int64 *v23; // rbx
  LARGE_INTEGER v24; // rax
  __int64 QuadPart; // rcx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rcx
  unsigned __int64 v29; // [rsp+48h] [rbp-100h]
  int v30; // [rsp+60h] [rbp-E8h]
  char v31; // [rsp+70h] [rbp-D8h]
  unsigned int v32; // [rsp+74h] [rbp-D4h]
  int v33; // [rsp+78h] [rbp-D0h]
  unsigned int v34; // [rsp+78h] [rbp-D0h]
  PVOID Bcb; // [rsp+80h] [rbp-C8h] BYREF
  char v36; // [rsp+88h] [rbp-C0h]
  size_t Size; // [rsp+90h] [rbp-B8h]
  void *Src; // [rsp+98h] [rbp-B0h]
  PVOID Buffer; // [rsp+A0h] [rbp-A8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+A8h] [rbp-A0h] BYREF
  unsigned int v41; // [rsp+B0h] [rbp-98h]
  __int64 v42; // [rsp+B8h] [rbp-90h]
  _QWORD v43[17]; // [rsp+C0h] [rbp-88h] BYREF
  char v44; // [rsp+158h] [rbp+10h]
  unsigned int v45; // [rsp+158h] [rbp+10h]
  __int64 v46; // [rsp+160h] [rbp+18h] BYREF
  unsigned int v47; // [rsp+168h] [rbp+20h]

  v46 = a3;
  v32 = a4;
  v41 = a4;
  v31 = 0;
  v44 = 1;
  if ( a3 < 0 )
  {
    v31 = 1;
    v46 = *(_QWORD *)(a2 + 32);
    NtOfsSetLength(a1);
    a3 = v46;
    a4 = v32;
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    v16 = *(_QWORD *)(a2 + 176);
    Size = v16;
    memset(v43, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v43)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2885309, v17, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C06BDLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2885309);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2885309LL);
    }
    v18 = *(_QWORD *)(a2 + 168);
    if ( v43[6] )
      v19 = *(unsigned int *)(v43[4] + 16LL);
    else
      v19 = *(unsigned int *)(v18 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v18 + 88) + 48LL),
      (LARGE_INTEGER)(v19 << *(_BYTE *)(*(_QWORD *)(v18 + 88) + 476LL)),
      *(_DWORD *)(*(_QWORD *)(v18 + 88) + 344LL),
      (PVOID *)&v43[2]);
    FileOffset = (LARGE_INTEGER)v43[1];
    Src = (void *)v43[0];
    v34 = LODWORD(v43[0]) - LODWORD(v43[1]);
    v45 = v46 + *(unsigned __int16 *)(v43[0] + 20LL);
    if ( v43[6] )
    {
      v21 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
      v22 = *(unsigned int *)(v43[4] + 16LL);
    }
    else
    {
      v20 = *(_QWORD *)(a2 + 168);
      v21 = *(_BYTE *)(*(_QWORD *)(v20 + 88) + 476LL);
      v22 = *(unsigned int *)(v20 + 8);
    }
    v30 = *(_DWORD *)(v16 + 344);
    v23 = a5;
    v24 = NtfsWriteLog(
            a1,
            *(_QWORD *)(Size + 48),
            (void *)v43[2],
            7,
            a5,
            v32,
            7,
            (__int64 *)(v43[0] + (unsigned int)v46 + *(unsigned __int16 *)(v43[0] + 20LL)),
            v32,
            v22 << v21,
            LOWORD(v43[0]) - LOWORD(v43[1]),
            (unsigned __int16)v46 + *(_WORD *)(v43[0] + 20LL),
            v30);
    QuadPart = FileOffset.QuadPart;
    *(LARGE_INTEGER *)(FileOffset.QuadPart + 8) = v24;
    NtfsRestartChangeValue(QuadPart, v34, v45, v23, v32, 0);
    v27 = *(_QWORD *)(a2 + 264);
    if ( v27 )
    {
      LOBYTE(v26) = 1;
      CcCopyWriteEx(v27, &v46, v32, v26, (char *)Src + v45, 0LL);
    }
    v28 = v32 + v46;
    v46 = v28;
    if ( v28 > *(_QWORD *)(a2 + 40) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 2885372);
      *(_QWORD *)(a2 + 40) = v46;
    }
    NtfsCleanupAttributeContext(v28, v43);
  }
  else
  {
    Src = 0LL;
    v42 = a3 + a4;
    Bcb = 0LL;
    v7 = *(_QWORD *)(a2 + 32);
    if ( a3 > v7 )
    {
      NtOfsPutData(a1, a2, v7, a3 - v7, 0LL);
      a3 = v46;
      a4 = v32;
    }
    while ( a4 )
    {
      if ( v44 )
      {
        v8 = (a4 + a3 - 1) & 0xFFFFFFFFFFFFF000uLL;
        if ( a3 > v8 )
          v8 = a3;
        v9 = a4 + a3 - v8;
      }
      else
      {
        v8 = a3 + v41 - (unsigned __int64)a4;
        v9 = a4;
        if ( 4096 - (((_WORD)a3 + (_WORD)v41 - (_WORD)a4) & 0xFFFu) < a4 )
          v9 = 4096 - (((_WORD)a3 + (_WORD)v41 - (_WORD)a4) & 0xFFF);
      }
      Size = v8;
      v33 = v9;
      if ( a5 )
      {
        Src = (char *)a5 + v8 - a3;
        v43[12] = Src;
      }
      FileOffset.QuadPart = v8;
      if ( v8 < 0 || (v10 = *(_QWORD *)(a2 + 24), v8 > v10) || (Size = v9, v9 > v10 - v8) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 328990, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x640005051ELL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 328990);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 328990LL);
      }
      if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
        FileOffset.QuadPart = v8 - *(_QWORD *)(*(_QWORD *)(a2 + 176) + 1960LL);
      if ( !CcPinRead(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, v9, *(_DWORD *)(a1 + 8) & 1, &Bcb, &Buffer) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 329016);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329016LL);
      }
      if ( v44 && Buffer < Src && a5 )
      {
        v44 = 0;
        v36 = 0;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        a3 = v46;
        a4 = v32;
      }
      else
      {
        v11 = v33;
        if ( v31 )
          v11 = 0;
        v12 = (__int64 *)Buffer;
        if ( v31 )
          v12 = 0LL;
        v13 = v8 & 0xFFF;
        v29 = v8 & 0xFFFFFFFFFFFFF000uLL;
        v14 = Src;
        NtfsWriteLog(a1, a2, Bcb, 8, (__int64 *)Src, v33, v31 == 0 ? 8 : 0, v12, v11, v29, v13, 0, v13 + v33);
        if ( a5 )
          memmove(Buffer, v14, Size);
        else
          memset(Buffer, 0, Size);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        a4 = v32 - v33;
        v32 = a4;
        v47 = a4;
        a3 = v46;
      }
    }
    v15 = v42;
    if ( v42 > *(_QWORD *)(a2 + 40) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 2885520);
      *(_QWORD *)(a2 + 40) = v15;
      NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
      if ( *(_QWORD *)(a2 + 552) != a2 + 552 )
        *(_DWORD *)(a1 + 8) |= 0x20000000u;
    }
    if ( Bcb )
      CcUnpinData(Bcb);
  }
}
