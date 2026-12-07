/*
 * XREFs of ?DpiClaimPersistedMemoryBlock@@YAJPEAU_FDO_CONTEXT@@_KPEBU_GUID@@@Z
 * Callers:
 *     DpiKsrRestore
 *     DpiKsrRestoreAdapterDriverState
 * Callees:
 *     ?DpiDxgkDdiRestoreMemoryForHotUpdate@@YAJPEAU_FDO_CONTEXT@@PEBU_DXGKARG_RESTOREMEMORYFORHOTUPDATE@@@Z
 */

__int64 __fastcall DpiClaimPersistedMemoryBlock(struct _FDO_CONTEXT *a1, __int64 a2, const struct _GUID *a3)
{
  PVOID Pool2; // r14
  int v6; // eax
  unsigned int v7; // ebx
  int Metadata; // eax
  _QWORD *v9; // r12
  int v10; // eax
  unsigned __int64 v11; // r13
  __int64 v12; // rdx
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // r15
  _MDL *v15; // rax
  unsigned __int64 v16; // r8
  _MDL *v17; // rdi
  __int64 v18; // r11
  __int64 v19; // rdx
  CSHORT v20; // r15
  unsigned int v21; // r15d
  unsigned int v22; // r10d
  unsigned __int64 v23; // r9
  __int64 v24; // rcx
  _QWORD *MappedSystemVa; // rcx
  int v26; // eax
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-40h]
  __int64 BugCheckOnFailurea; // [rsp+20h] [rbp-40h]
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v31; // [rsp+38h] [rbp-28h]
  _QWORD v32[2]; // [rsp+40h] [rbp-20h] BYREF
  int v33; // [rsp+50h] [rbp-10h]
  int v34; // [rsp+54h] [rbp-Ch]
  PVOID v35; // [rsp+58h] [rbp-8h]
  unsigned int v37; // [rsp+B8h] [rbp+58h] BYREF

  v37 = 0;
  NumberOfBytes = 0LL;
  Pool2 = 0LL;
  KsrQueryMetadata((__int64)a3, a2, 0LL, 0LL, (__int64)&NumberOfBytes);
  if ( !(_DWORD)NumberOfBytes )
  {
    goto LABEL_4;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'drpD');
  if ( !Pool2 )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 601;
    goto LABEL_4;
  }
  Metadata = KsrQueryMetadata((__int64)a3, a2, (__int64)Pool2, (unsigned int)NumberOfBytes, (__int64)&NumberOfBytes);
  v7 = Metadata;
  if ( Metadata >= 0 )
  {
LABEL_4:
    LODWORD(BugCheckOnFailure) = 0;
    v6 = KsrClaimPersistedMemory((__int64)a3, a2, 0LL, 0LL, BugCheckOnFailure, (__int64)&v37);
    if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741789 || !v37 )
    {
      v7 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 630;
      goto LABEL_41;
    }
    v9 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v37, 'trpD');
    if ( !v9 )
    {
      v7 = -1073741801;
      WdLogSingleEntry1(2LL, -1073741801LL);
      WdLogGlobalForLineNumber = 640;
      goto LABEL_41;
    }
    LODWORD(BugCheckOnFailurea) = 1;
    v10 = KsrClaimPersistedMemory((__int64)a3, a2, (__int64)v9, v37, BugCheckOnFailurea, (__int64)&NumberOfBytes + 4);
    v7 = v10;
    if ( v10 < 0 || v37 != HIDWORD(NumberOfBytes) )
    {
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 655;
      goto LABEL_40;
    }
    v11 = 0LL;
    v12 = 0LL;
    if ( !v37 )
    {
      goto LABEL_38;
    }
    do
    {
      v13 = v9[v12];
      v12 = (unsigned int)(v12 + 1);
      v14 = v13 >> 40 << 12;
      v31 = v11;
      v11 += v14;
    }
    while ( (unsigned int)v12 < v37 );
    if ( !v11 )
    {
LABEL_38:
      v7 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 672;
      goto LABEL_40;
    }
    v15 = (_MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v11 + 48, a1 != 0LL ? 1953656900 : 1836216388);
    v17 = v15;
    if ( !v15 )
    {
      v7 = -1073741801;
      WdLogSingleEntry1(2LL, -1073741801LL);
      WdLogGlobalForLineNumber = 683;
LABEL_40:
      ExFreePoolWithTag(v9, 0);
LABEL_41:
      if ( !Pool2 )
      {
        goto LABEL_43;
      }
      goto LABEL_42;
    }
    v15->Next = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 8 * ((v31 + (v14 | 0xFFF)) >> 12) + 48;
    v15->StartVa = 0LL;
    v15->Size = v20;
    v21 = v37;
    v15->ByteOffset = 0;
    v15->ByteCount = v11;
    v15->MdlFlags = 2;
    if ( v21 )
    {
      do
      {
        v16 = v9[v19];
        v22 = 0;
        v23 = v16 >> 40;
        if ( v16 >> 40 )
        {
          v16 &= 0xFFFFFFFFFFuLL;
          do
          {
            v24 = v22++;
            *((_QWORD *)&v15[1].Next + v18) = v16 + v24;
            v18 = (unsigned int)(v18 + 1);
          }
          while ( v22 < v23 );
        }
        v19 = (unsigned int)(v19 + 1);
      }
      while ( (unsigned int)v19 < v21 );
    }
    if ( a1 )
    {
      v33 = NumberOfBytes;
      v32[0] = 0LL;
      v34 = 0;
      v32[1] = v15;
      v35 = Pool2;
      v26 = DpiDxgkDdiRestoreMemoryForHotUpdate(a1, (const struct _DXGKARG_RESTOREMEMORYFORHOTUPDATE *)v32, v16);
      v7 = v26;
      if ( v26 >= 0 )
      {
        goto LABEL_40;
      }
      WdLogSingleEntry1(2LL, v26);
      WdLogGlobalForLineNumber = 750;
    }
    else if ( qword_14016B450 )
    {
      v7 = -1073741823;
    }
    else
    {
      if ( (v15->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = v15->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = MmMapLockedPagesSpecifyCache(v15, 0, MmCached, 0LL, 0, 0x40000010u);
      }
      qword_14016B450 = (__int64)MappedSystemVa;
      if ( MappedSystemVa )
      {
        if ( *(unsigned int *)MappedSystemVa <= v11 )
        {
          MappedSystemVa[2] = v17;
          goto LABEL_40;
        }
        v7 = -1073741811;
        MmUnmapLockedPages(MappedSystemVa, v17);
        qword_14016B450 = 0LL;
      }
      else
      {
        v7 = -1073741823;
        WdLogSingleEntry1(2LL, -1073741823LL);
        WdLogGlobalForLineNumber = 717;
      }
    }
    MmFreePagesFromMdl(v17);
    ExFreePoolWithTag(v17, 0);
    goto LABEL_40;
  }
  WdLogSingleEntry1(2LL, Metadata);
  WdLogGlobalForLineNumber = 611;
LABEL_42:
  ExFreePoolWithTag(Pool2, 0);
LABEL_43:
  if ( qword_14016B450 )
  {
    *(_DWORD *)(qword_14016B450 + 24) = v7;
  }
  return v7;
}
