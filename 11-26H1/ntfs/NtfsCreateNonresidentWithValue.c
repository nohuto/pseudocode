/*
 * XREFs of NtfsCreateNonresidentWithValue @ 0x140224368
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     TxfMoveAttrToDifferentFile @ 0x14026FF20 (TxfMoveAttrToDifferentFile.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x140023DD0 (NtfsAddPreallocatedStructToRollbackList.c)
 *     McTemplateU0pdd_EtwWriteTransfer @ 0x140040E64 (McTemplateU0pdd_EtwWriteTransfer.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsPinStream @ 0x14014B770 (NtfsPinStream.c)
 *     NtfsWriteBytes @ 0x140159028 (NtfsWriteBytes.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAllocateAttribute @ 0x140163A74 (NtfsAllocateAttribute.c)
 *     NtfsSetBothCacheSizes @ 0x140165AF0 (NtfsSetBothCacheSizes.c)
 */

__int64 __fastcall NtfsCreateNonresidentWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        UNICODE_STRING *a4,
        char *Src,
        SIZE_T Length,
        __int16 a7,
        struct _CC_FILE_SIZES *a8,
        char a9,
        char a10,
        __int64 *a11)
{
  __int64 v15; // rdx
  __int64 v16; // rcx
  char v17; // di
  __int16 v18; // si
  unsigned int v19; // r12d
  struct _CC_FILE_SIZES *v20; // rbx
  _QWORD *v21; // rdi
  int v22; // ecx
  LARGE_INTEGER *p_FileSize; // r14
  LARGE_INTEGER FileSize; // rcx
  signed __int64 QuadPart; // r8
  signed __int64 v26; // r9
  char *v27; // rsi
  PVOID v28; // rcx
  __int64 v29; // r13
  ULONG v30; // edi
  char v31; // r9
  DWORD LowPart; // edx
  LARGE_INTEGER v33; // rcx
  signed __int64 v34; // r8
  __int64 v35; // rcx
  unsigned int v36; // edi
  unsigned __int64 v37; // rax
  _FILE_OBJECT *v38; // rdx
  __int64 result; // rax
  PVOID Address; // [rsp+78h] [rbp-70h] BYREF
  int v41[2]; // [rsp+80h] [rbp-68h]
  _QWORD *v42; // [rsp+88h] [rbp-60h]
  char *v43; // [rsp+90h] [rbp-58h]
  __int64 v44; // [rsp+98h] [rbp-50h]
  UNICODE_STRING v45; // [rsp+A0h] [rbp-48h] BYREF
  char v48; // [rsp+100h] [rbp+18h] BYREF
  PVOID v49; // [rsp+108h] [rbp+20h] BYREF

  v48 = 0;
  v45 = 0LL;
  v15 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v41 = v15;
  Address = 0LL;
  v42 = 0LL;
  v16 = *(unsigned int *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(v15 + 4704) + 140);
  v17 = (v16 & 0x80u) != 0LL || *(_DWORD *)(a2 + 8) == 4;
  LOBYTE(v49) = v17;
  a10 |= v17;
  v18 = *(_WORD *)(v15 + 776) & a7;
  if ( a4 )
    v45 = *a4;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v15 + 48) + 184LL)
    && a3 == 32
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
  {
    v19 = Length;
    McTemplateU0pdd_EtwWriteTransfer(v16, &attrsup_c3903, a1, Length, v18);
  }
  else
  {
    v19 = Length;
  }
  if ( a8 )
  {
    v20 = a8;
    v48 = 1;
  }
  else
  {
    v21 = ExAllocateFromLookasideListEx(&NtfsRollbackStructLookasideList);
    v42 = v21;
    NtfsAddPreallocatedStructToRollbackList(a1, 0, 0LL, v21);
    v20 = (struct _CC_FILE_SIZES *)NtfsCreateScb(a1, a2, a3, &v45, 0, 0LL, &v48);
    ClearFlagInterlocked((unsigned int *)&v20[8].FileSize, 552);
    if ( !v48 )
    {
      *(_WORD *)v21 = 1830;
      v21[3] = v20;
      v22 = *((_DWORD *)v21 + 1) | 4;
      *((_DWORD *)v21 + 15) |= 0x40u;
      *((_DWORD *)v21 + 14) |= 0x40u;
      *((_DWORD *)v21 + 1) = v22 | 8;
      v20[21].FileSize.LowPart |= 0x2000000u;
    }
    v17 = (char)v49;
  }
  NtfsAllocateAttribute(a1, (__int64)v20, a3, (__int64)a4, v18, 1, a9, v19, a11);
  NtfsUpdateScbFromAttribute(a1, (__int64)v20, 0LL);
  if ( !v48 && v20[10].ValidDataLength.LowPart != 128 )
    SetFlagInterlocked((unsigned int *)(v20[20].ValidDataLength.QuadPart + 88), 8u);
  p_FileSize = &v20[8].FileSize;
  SetFlagInterlocked((unsigned int *)&v20[8].FileSize, 1u);
  if ( v17 )
    NtfsCreateInternalAttributeStream(a1, (__int64)v20, 1, 0, (__int64)L"8:", 0LL);
  if ( (p_FileSize->LowPart & 0x20000) != 0 && v20[1].FileSize.QuadPart < v19 )
  {
    FileSize.QuadPart = v19;
    if ( v19 >= v20[19].FileSize.QuadPart )
      FileSize = v20[19].FileSize;
    if ( FileSize.QuadPart > v20[1].ValidDataLength.QuadPart )
    {
      if ( (p_FileSize->LowPart & 0x20000) != 0 )
      {
        QuadPart = v20[19].FileSize.QuadPart;
        if ( QuadPart < FileSize.QuadPart )
        {
LABEL_36:
          v20[19].FileSize = FileSize;
          goto LABEL_37;
        }
        if ( v20[1].ValidDataLength.QuadPart > FileSize.QuadPart )
        {
          if ( *(_QWORD *)(v20[12].AllocationSize.QuadPart + 16) && FileSize.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v26 = (FileSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v26 < QuadPart )
              v20[19].FileSize.QuadPart = v26;
            goto LABEL_37;
          }
          goto LABEL_36;
        }
      }
LABEL_37:
      v20[1].ValidDataLength = FileSize;
    }
  }
  v20[1].FileSize.QuadPart = v19;
  v27 = Src;
  if ( Src && v19 )
  {
    if ( v17 )
    {
      v28 = 0LL;
      v49 = 0LL;
      v29 = 0LL;
      while ( v19 )
      {
        v30 = 4096;
        if ( v19 < 0x1000 )
          v30 = v19;
        if ( v28 )
        {
          CcUnpinData(v28);
          v49 = 0LL;
        }
        NtfsPinStream(a1, (__int64)v20, (LARGE_INTEGER)v29, v30, &v49, &Address);
        if ( a8 )
          MmSetAddressRangeModified(Address, v30);
        else
          memmove(Address, v27, v30);
        NtfsWriteLog(a1, (__int64)v20, v49, 8, (__int64 *)Address, v30, 0, 0LL, 0, v29, 0, 0, v30);
        v19 -= v30;
        v27 += v30;
        v43 = v27;
        v29 += v30;
        v44 = v29;
        v28 = v49;
      }
      if ( v28 )
      {
        CcUnpinData(v28);
        v49 = 0LL;
      }
      v31 = a10;
    }
    else
    {
      v35 = *(_QWORD *)v41;
      v36 = -*(_DWORD *)(*(_QWORD *)v41 + 356LL) & (v19 + *(_DWORD *)(*(_QWORD *)v41 + 356LL) - 1);
      if ( v36 == v19 )
      {
        Address = Src;
      }
      else
      {
        Address = ExAllocatePoolWithTag((POOL_TYPE)528, v36, 0x4146744Eu);
        memmove(Address, v27, v19);
        if ( v36 > v19 )
          memset((char *)Address + v19, 0, v36 - v19);
        v35 = *(_QWORD *)v41;
      }
      NtfsWriteBytes(a1, v35, (int)v20, 0LL, (char *)Address, v36, 0);
      if ( Address != v27 )
        ExFreePoolWithTag(Address, 0);
      v31 = 1;
    }
    LowPart = v20[8].FileSize.LowPart;
    if ( (LowPart & 0x20000) == 0 )
      goto LABEL_72;
    v33 = v20[1].FileSize;
    v34 = v20[19].FileSize.QuadPart;
    if ( v34 < v33.QuadPart )
      goto LABEL_70;
    if ( v20[1].ValidDataLength.QuadPart > v33.QuadPart )
    {
      if ( !*(_QWORD *)(v20[12].AllocationSize.QuadPart + 16) || v33.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_70:
        v37 = v20[1].FileSize.QuadPart;
        goto LABEL_71;
      }
      if ( (__int64)((v33.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v34 )
      {
        v37 = (v20[1].FileSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_71:
        v20[19].FileSize.QuadPart = v37;
      }
    }
LABEL_72:
    v20[1].ValidDataLength.QuadPart = v20[1].FileSize.QuadPart;
    goto LABEL_74;
  }
  v31 = a10;
LABEL_74:
  NtfsWriteFileSizes(a1, (__int64)v20, 0LL, v31, a9, 0);
  v38 = (_FILE_OBJECT *)v20[11].ValidDataLength.QuadPart;
  if ( v38 )
    NtfsSetBothCacheSizes(a1, v38, v20 + 1, (__int64)v20);
  result = v20[8].FileSize.LowPart;
  if ( (result & 0x10) != 0 )
  {
    *(_QWORD *)(a2 + 160) = v20[19].ValidDataLength.QuadPart;
    result = v20[1].FileSize.QuadPart;
    *(_QWORD *)(a2 + 168) = result;
    *(_DWORD *)(a2 + 184) |= 0x40000008u;
  }
  return result;
}
