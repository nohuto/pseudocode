/*
 * XREFs of NtfsConvertToNonresident @ 0x1C00DC6DC
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C0014CD8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsInitializeRepairLog @ 0x1C0022D78 (NtfsInitializeRepairLog.c)
 *     NtfsSetAllocationInfo @ 0x1C009D098 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A0B54 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtOfsSetLength @ 0x1C00E62EC (NtOfsSetLength.c)
 *     MakeRoomForAttribute @ 0x1C01042A8 (MakeRoomForAttribute.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     NtfsModifyAttributeFlags @ 0x1C015F8C4 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C0160810 (NtfsRenameAttributePriv.c)
 *     NtfsResizeCorruptLog @ 0x1C01685FC (NtfsResizeCorruptLog.c)
 *     NtfsStreamRename @ 0x1C0175884 (NtfsStreamRename.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0189664 (NtfsSetZeroOnDeallocate.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01B3A84 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C01D1774 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0014C20 (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DCDE8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsConvertToNonresident(__int64 a1, __int64 a2, __int64 a3, char a4, _BYTE *a5)
{
  _BYTE *v8; // r12
  int v9; // ecx
  char v10; // al
  char v11; // r13
  int v12; // r9d
  PSLIST_ENTRY Scb; // rax
  __int64 v14; // rsi
  int Next; // r8d
  __int64 v16; // rax
  ULONG v17; // r12d
  unsigned int v18; // ebx
  int v19; // ecx
  __int64 v20; // rax
  int v21; // ecx
  __int64 v22; // rax
  unsigned int v23; // ecx
  char *MappedSystemVa; // rax
  char *v25; // r13
  void *v26; // r15
  __int64 v27; // rcx
  int v28; // r9d
  PVOID v29; // rcx
  PIO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-188h]
  char v31; // [rsp+60h] [rbp-148h]
  char v32; // [rsp+61h] [rbp-147h]
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-144h]
  __int16 NumberOfBytes_4; // [rsp+68h] [rbp-140h]
  int v35; // [rsp+6Ch] [rbp-13Ch]
  char v36[8]; // [rsp+70h] [rbp-138h] BYREF
  UNICODE_STRING v37; // [rsp+78h] [rbp-130h] BYREF
  void *Src; // [rsp+88h] [rbp-120h]
  PMDL MdlChain; // [rsp+90h] [rbp-118h] BYREF
  unsigned int v40; // [rsp+98h] [rbp-110h]
  PVOID P; // [rsp+A0h] [rbp-108h]
  unsigned int Length; // [rsp+A8h] [rbp-100h]
  ULONG v43; // [rsp+ACh] [rbp-FCh]
  void *v44; // [rsp+B0h] [rbp-F8h]
  char *v45; // [rsp+B8h] [rbp-F0h]
  PSLIST_ENTRY v46; // [rsp+C0h] [rbp-E8h]
  _BYTE *v47; // [rsp+C8h] [rbp-E0h]
  _IO_STATUS_BLOCK v48; // [rsp+D0h] [rbp-D8h] BYREF
  _BYTE v49[96]; // [rsp+E0h] [rbp-C8h] BYREF
  char v50; // [rsp+140h] [rbp-68h] BYREF

  v8 = a5;
  v44 = a5;
  v47 = a5;
  P = 0LL;
  v9 = *(_DWORD *)a3;
  v35 = *(_DWORD *)a3;
  NumberOfBytes_4 = *(_WORD *)(a3 + 12);
  Src = 0LL;
  v46 = 0LL;
  MdlChain = 0LL;
  v32 = 0;
  if ( a4 && v9 == 128 )
  {
    v10 = 1;
    v31 = 1;
  }
  else
  {
    v10 = 0;
    v31 = 0;
  }
  v11 = 0;
  if ( *(_QWORD *)(a1 + 360) && v9 == 128 && !v10 )
  {
    v31 = 1;
    v11 = 1;
  }
  v37.Length = 2 * *(unsigned __int8 *)(a3 + 9);
  v37.MaximumLength = v37.Length;
  v37.Buffer = (PWCH)(a3 + *(unsigned __int16 *)(a3 + 10));
  if ( !a5 )
  {
    v8 = v49;
    v44 = v49;
    v47 = v49;
    memset(v49, 0, 0x58uLL);
    v32 = 1;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v35, &v37, 0LL, 0, 0LL, 0, (__int64)v49) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 202145, v12, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x37000315A1LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 202145);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 202145LL);
    }
    v9 = v35;
  }
  NumberOfBytes = v37.Length;
  Length = v37.Length;
  Scb = NtfsCreateScb(a1, a2, v9, (const void **)&v37, 0, 0LL, v36);
  v14 = (__int64)Scb;
  v46 = Scb;
  if ( v11 )
  {
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 )
    {
      Next = (int)Scb[2].Next;
      if ( Next != *(_DWORD *)(a3 + 16) )
      {
        LODWORD(IoStatus) = 0;
        NtfsChangeAttributeValue(a1, a2, Next, 0, (SIZE_T)IoStatus, 1, 1, 1, 1, (__int64)v8);
      }
    }
  }
  NtfsUpdateScbFromAttribute(a1, v14, a3);
  *(_DWORD *)(v14 + 496) |= 0x4000u;
  v16 = *(_QWORD *)(v14 + 480);
  if ( v16 )
    *(_QWORD *)(v16 + 96) = a1;
  if ( *(_DWORD *)(v14 + 240) == 128
    && (v31 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v14 + 272) + 16LL), 0LL)) )
  {
    v17 = *(_DWORD *)(a3 + 16);
    v18 = *(_DWORD *)(*(_QWORD *)(a2 + 88) + 468LL) & (v17 + *(_DWORD *)(*(_QWORD *)(a2 + 88) + 464LL));
    v40 = v18;
    NumberOfBytes += v18;
    Length = NumberOfBytes;
    v43 = v17;
    v31 = 1;
    if ( v17 )
    {
      if ( *(_BYTE *)(a1 + 24) == 4 )
      {
        v19 = *(_DWORD *)(a1 + 8);
        if ( (v19 & 0x100) == 0 )
        {
          v20 = *(_QWORD *)(a1 + 72);
          if ( v20 )
          {
            if ( (*(_DWORD *)(v20 + 16) & 2) == 0 && *(_QWORD *)(v14 + 16) )
            {
              *(_DWORD *)(a1 + 8) = v19 | 0x100;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741608, 202241);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202241LL);
            }
          }
        }
      }
    }
  }
  else
  {
    v18 = 0;
    v40 = 0;
    NtfsCreateInternalAttributeStream(a1, v14, 1, 0, (__int64)L",.", 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v14 + 264), (struct _CC_FILE_SIZES *)(v14 + 24), v14);
    v17 = *(_DWORD *)(v14 + 40);
    v43 = v17;
    if ( v17 )
    {
      if ( *(_BYTE *)(a1 + 24) == 4 )
      {
        v21 = *(_DWORD *)(a1 + 8);
        if ( (v21 & 0x100) == 0 )
        {
          v22 = *(_QWORD *)(a1 + 72);
          if ( v22 )
          {
            if ( (*(_DWORD *)(v22 + 16) & 2) == 0 && *(_QWORD *)(v14 + 16) )
            {
              v23 = v21 & 0xFFFFFFFE;
              *(_DWORD *)(a1 + 8) = v23;
              *(_DWORD *)(a1 + 8) = v23 | 0x100;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741608, 202320);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202320LL);
            }
          }
        }
      }
      CcMdlRead(*(PFILE_OBJECT *)(v14 + 264), &NtfsLarge0, v17, &MdlChain, &v48);
      if ( (MdlChain->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)MdlChain->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
      v45 = MappedSystemVa;
      Src = MappedSystemVa;
      if ( !MappedSystemVa )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741670, 202333);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, a2, 202333LL);
      }
    }
  }
  if ( NumberOfBytes <= 8 )
  {
    v25 = &v50;
  }
  else
  {
    P = ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x4146744Eu);
    v25 = (char *)P;
  }
  v37.Buffer = (PWCH)&v25[v18];
  memmove(v37.Buffer, (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)), v37.Length);
  if ( v31 )
  {
    Src = v25;
    v45 = v25;
    if ( v17 )
    {
      memmove(v25, (const void *)(a3 + *(unsigned __int16 *)(a3 + 20)), v17);
      memset(&v25[v17], 0, NumberOfBytes - v37.Length - v17);
    }
  }
  v26 = v44;
  NtfsDeleteAttributeRecord(a1, a2, 15, (int **)v44);
  NtfsCreateNonresidentWithValue(a1, a2, v35, (int)&v37, Src, v17, NumberOfBytes_4, v31, v14, 1, 1, (__int64)v26);
  if ( !v32 )
  {
    NtfsCleanupAttributeContext(v27, v26);
    memset(v26, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v35, &v37, 0LL, 0, 0LL, 0, (__int64)v26) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 202437, v28, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x38000316C5LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 202437);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 202437LL);
    }
  }
  v29 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v32 )
    NtfsCleanupAttributeContext(v29, v26);
  if ( MdlChain )
    CcMdlReadComplete(*(PFILE_OBJECT *)(v14 + 264), MdlChain);
}
