/*
 * XREFs of NtfsCreateNonresidentWithValue @ 0x1C00DCDE8
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01B1588 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsWriteBytes @ 0x1C001FAF0 (NtfsWriteBytes.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0025230 (NtfsAddPreallocatedStructToRollbackList.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPinStream @ 0x1C00B848C (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsAllocateAttribute @ 0x1C00DD250 (NtfsAllocateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 */

_SLIST_ENTRY *__fastcall NtfsCreateNonresidentWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _OWORD *a4,
        char *Src,
        ULONG Length,
        __int16 a7,
        char a8,
        _SLIST_ENTRY *a9,
        char a10,
        char a11,
        void *a12)
{
  __int64 v15; // rcx
  char v16; // si
  __int16 v17; // r15
  PSLIST_ENTRY Scb; // rbx
  char v19; // r14
  size_t v20; // rdi
  __int64 v21; // r15
  char *v22; // r14
  char v23; // di
  _SLIST_ENTRY *result; // rax
  PVOID v25; // rcx
  __int64 v26; // r12
  ULONG v27; // esi
  __int64 v28; // r15
  unsigned int v29; // esi
  __int64 v30; // rdx
  _WORD *v31; // rcx
  __int16 IoStatus; // [rsp+20h] [rbp-E8h]
  PVOID Bcb; // [rsp+70h] [rbp-98h] BYREF
  _WORD *v34; // [rsp+78h] [rbp-90h]
  __int64 v35; // [rsp+80h] [rbp-88h]
  PMDL MdlChain; // [rsp+88h] [rbp-80h] BYREF
  PSLIST_ENTRY v37; // [rsp+90h] [rbp-78h]
  __int128 v38; // [rsp+98h] [rbp-70h] BYREF
  int v39[2]; // [rsp+A8h] [rbp-60h]
  int v40; // [rsp+B0h] [rbp-58h]
  char *v41; // [rsp+B8h] [rbp-50h]
  _IO_STATUS_BLOCK v42; // [rsp+C0h] [rbp-48h] BYREF
  PVOID Address; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v45; // [rsp+120h] [rbp+18h]
  _OWORD *v46; // [rsp+128h] [rbp+20h]

  v46 = a4;
  v45 = a3;
  v15 = *(_QWORD *)(a2 + 88);
  *(_QWORD *)v39 = v15;
  v34 = 0LL;
  if ( (*(_DWORD *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(v15 + 4656) + 140) & 0x80u) != 0
    || (v16 = 0, *(_DWORD *)(a2 + 8) == 4) )
  {
    v16 = 1;
  }
  a11 |= v16;
  v17 = *(_WORD *)(v15 + 784) & a7;
  if ( a4 )
  {
    v38 = *a4;
  }
  else
  {
    LODWORD(v38) = 0;
    *((_QWORD *)&v38 + 1) = 0LL;
  }
  if ( a9 )
  {
    Scb = a9;
    v37 = a9;
    v19 = 1;
    LOBYTE(a7) = 1;
  }
  else
  {
    v34 = ExAllocateFromNPagedLookasideList(&NtfsRollbackStructLookasideList);
    NtfsAddPreallocatedStructToRollbackList(a1, 0, 0LL, v34);
    Scb = NtfsCreateScb(a1, a2, a3, (const void **)&v38, 0, 0LL, (char *)&a7);
    v37 = Scb;
    _InterlockedAnd((volatile signed __int32 *)&Scb[11].Next + 2, 0xFFFFFDD7);
    v19 = a7;
    if ( !(_BYTE)a7 )
    {
      v31 = v34;
      *v34 = 1830;
      *((_QWORD *)v31 + 3) = Scb;
      *((_DWORD *)v31 + 1) |= 4u;
      *((_DWORD *)v31 + 15) |= 0x40u;
      *((_DWORD *)v31 + 14) |= 0x40u;
      *((_DWORD *)v31 + 1) |= 8u;
      LODWORD(Scb[31].Next) |= 0x2000000u;
    }
  }
  v20 = Length;
  IoStatus = v17;
  v21 = a1;
  NtfsAllocateAttribute(a1, IoStatus, 1, a10, Length, a12);
  NtfsUpdateScbFromAttribute(a1, Scb, 0LL);
  if ( !v19 && LODWORD(Scb[15].Next) != 128 )
    _InterlockedOr((volatile signed __int32 *)&Scb[30].Next[5].Next + 2, 8u);
  _InterlockedOr((volatile signed __int32 *)&Scb[11].Next + 2, 1u);
  if ( !a9 && !a8 || v16 )
    NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 1, 0, (__int64)L"8:", 0LL);
  Scb[2].Next = (_SLIST_ENTRY *)v20;
  v22 = Src;
  if ( !Src || !(_DWORD)v20 )
    goto LABEL_12;
  if ( v16 || !a8 )
  {
    v25 = 0LL;
    Bcb = 0LL;
    MdlChain = 0LL;
    v26 = 0LL;
    v35 = 0LL;
    if ( v16 )
    {
      while ( (_DWORD)v20 )
      {
        v27 = 4096;
        if ( (unsigned int)v20 < 0x1000 )
          v27 = v20;
        if ( v25 )
        {
          CcUnpinData(v25);
          Bcb = 0LL;
        }
        NtfsPinStream(v21, (__int64)Scb, (LARGE_INTEGER)v26, v27, &Bcb, &Address);
        if ( a9 )
          MmSetAddressRangeModified(Address, v27);
        else
          memmove(Address, v22, v27);
        NtfsWriteLog(a1, (__int64)Scb, Bcb, 8, (__int64 *)Address, v27, 0, 0LL, 0, v26, 0, 0, v27);
        LODWORD(v20) = v20 - v27;
        v40 = v20;
        v22 += v27;
        v41 = v22;
        LODWORD(v35) = v27 + v35;
        v25 = Bcb;
        v26 = v35;
        v21 = a1;
      }
    }
    else
    {
      CcPrepareMdlWrite(*((PFILE_OBJECT *)&Scb[16].Next + 1), &NtfsLarge0, v20, &MdlChain, &v42);
      v25 = Bcb;
    }
    if ( v25 )
    {
      CcUnpinData(v25);
      Bcb = 0LL;
    }
    if ( MdlChain )
      CcMdlWriteComplete(*((PFILE_OBJECT *)&Scb[16].Next + 1), &NtfsLarge0, MdlChain);
LABEL_12:
    v23 = a11;
    goto LABEL_13;
  }
  v28 = *(_QWORD *)v39;
  v29 = -*(_DWORD *)(*(_QWORD *)v39 + 340LL) & (*(_DWORD *)(*(_QWORD *)v39 + 340LL) + v20 - 1);
  if ( v29 == (_DWORD)v20 )
  {
    Address = Src;
  }
  else
  {
    Address = ExAllocatePoolWithTag((POOL_TYPE)528, v29, 0x4146744Eu);
    memmove(Address, v22, v20);
    if ( v29 > (unsigned int)v20 )
      memset((char *)Address + v20, 0, v29 - (unsigned int)v20);
  }
  v30 = v28;
  v21 = a1;
  NtfsWriteBytes(a1, v30, (__int64)Scb, 0LL, (char *)Address, v29, 0);
  if ( Address != v22 )
    ExFreePoolWithTag(Address, 0);
  v23 = 1;
LABEL_13:
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -4, 200251);
  *((_QWORD *)&Scb[2].Next + 1) = Scb[2].Next;
  NtfsWriteFileSizes(v21, (__int64)Scb, 0LL, v23, a10, 0);
  if ( !a8 )
    CcSetFileSizesEx(*((PFILE_OBJECT *)&Scb[16].Next + 1), (PCC_FILE_SIZES)(&Scb[1].Next + 1));
  result = (_SLIST_ENTRY *)*((unsigned int *)&Scb[11].Next + 2);
  if ( ((unsigned __int8)result & 0x10) != 0 )
  {
    *(_QWORD *)(a2 + 144) = *((_QWORD *)&Scb[28].Next + 1);
    result = Scb[2].Next;
    *(_QWORD *)(a2 + 152) = result;
    *(_DWORD *)(a2 + 168) |= 0x40000008u;
  }
  return result;
}
