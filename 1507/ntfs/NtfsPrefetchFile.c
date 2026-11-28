/*
 * XREFs of NtfsPrefetchFile @ 0x1C009DDA0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00C1B7C (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsPrefetchFile(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  NTSTATUS v4; // r12d
  __int64 v5; // rbx
  int v6; // r9d
  _DWORD *v7; // rcx
  __int64 v8; // r8
  int v9; // edx
  unsigned int v10; // edi
  unsigned __int64 *v11; // rsi
  char v12; // r14
  __int64 v13; // rbx
  PREAD_LIST v14; // rcx
  __int64 v15; // r13
  __int64 v16; // r8
  __int64 v17; // r15
  int v18; // eax
  PREAD_LIST v19; // r9
  bool v20; // zf
  unsigned __int64 v21; // r14
  ULONG NumberOfEntries; // ebx
  __int64 v23; // rdx
  unsigned __int64 Alignment; // rcx
  ULONG v25; // eax
  __int64 v26; // rdx
  unsigned __int8 v27; // di
  NTSTATUS v28; // eax
  __int64 v29; // rax
  void *v30; // rax
  char v32; // [rsp+50h] [rbp-E8h]
  NTSTATUS v33; // [rsp+54h] [rbp-E4h]
  PREAD_LIST ReadLists; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v36; // [rsp+68h] [rbp-D0h]
  __int64 v37; // [rsp+70h] [rbp-C8h] BYREF
  int i; // [rsp+78h] [rbp-C0h]
  __int64 v39; // [rsp+80h] [rbp-B8h]
  unsigned __int64 *v40; // [rsp+88h] [rbp-B0h]
  __int64 v41; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+98h] [rbp-A0h] BYREF
  _QWORD v43[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v46; // [rsp+150h] [rbp+18h]
  unsigned int v47; // [rsp+158h] [rbp+20h]

  v3 = a1;
  v4 = 0;
  v33 = 0;
  ReadLists = 0LL;
  v39 = 0LL;
  v32 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v37, &v42, (__int64)&v35, (__int64)&v41, 1);
  if ( !v41 || v6 != 3 && (*(_WORD *)(v41 + 104) & 0x200) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, -1073741790, 1211909);
    NtfsExtendedCompleteRequestInternal(v3, a2, -1073741790, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1211910);
    return 3221225506LL;
  }
  v7 = *(_DWORD **)(a2 + 24);
  v8 = *(unsigned int *)(v5 + 16);
  if ( (unsigned int)v8 < 8 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, -1073741789, 1211922);
    NtfsExtendedCompleteRequestInternal(v3, a2, -1073741789, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1211923);
    return 3221225507LL;
  }
  v9 = *v7;
  if ( (unsigned int)(*v7 - 1) > 3 || (v10 = v7[1], v10 > 0x300) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, -1073741811, 1211934);
    NtfsExtendedCompleteRequestInternal(v3, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1211935);
    return 3221225485LL;
  }
  if ( (unsigned int)(v9 - 3) <= 1 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v3, -1073741811, 1211953);
      NtfsExtendedCompleteRequestInternal(v3, a2, -1073741811, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1211954);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    if ( (unsigned int)v8 >= 8 * v10 + 16 )
    {
      v11 = (unsigned __int64 *)(v7 + 4);
      v47 = v7[2];
      goto LABEL_10;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, -1073741789, 1211962);
    NtfsExtendedCompleteRequestInternal(v3, a2, -1073741789, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1211963);
      return 3221225507LL;
    }
    return 3221225507LL;
  }
  if ( (unsigned int)v8 < 8 * v10 + 8 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, -1073741789, 1211982);
    NtfsExtendedCompleteRequestInternal(v3, a2, -1073741789, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1211983);
      return 3221225507LL;
    }
    return 3221225507LL;
  }
  v11 = (unsigned __int64 *)(v7 + 2);
  v47 = 0;
LABEL_10:
  v40 = v11;
  v36 = v10;
  if ( ((v9 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( v6 == 3 )
    {
      v12 = 0;
      goto LABEL_13;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, -1073741811, 1212014);
    NtfsExtendedCompleteRequestInternal(v3, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1212015);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( v6 != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, -1073741811, 1212001);
    NtfsExtendedCompleteRequestInternal(v3, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1212002);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v12 = 1;
LABEL_13:
  v46 = v12;
  if ( !v10 )
  {
    NtfsExtendedCompleteRequestInternal(v3, a2, 0, 1u, 1);
    return 0LL;
  }
  LOBYTE(v8) = 1;
  v13 = v37;
  NtfsAcquireSharedVcb(v3, v37, v8);
  memset(v43, 0, 0x58uLL);
  if ( (*(_DWORD *)(v13 + 4) & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1212043);
    v33 = -1073741202;
    v15 = v35;
    v13 = v37;
    goto LABEL_51;
  }
  v15 = v35;
  if ( v12 )
  {
    NtfsAcquireSharedFcb(v3, *(_QWORD *)(v35 + 168), v35, 0);
    v32 = 1;
    v17 = *(_QWORD *)(v13 + 48);
    v39 = v17;
  }
  else
  {
    NtfsAcquireExclusiveScbEx(v3, v35);
    v32 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             v3,
                             *(_QWORD *)(v15 + 168),
                             (PCUNICODE_STRING)(v15 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v43) )
      goto LABEL_51;
    if ( (*(_DWORD *)(v15 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(v3, v15, v43[0]);
    NtfsCleanupAttributeContext(v14, v43);
    if ( !*(_DWORD *)(v15 + 672) )
      NtfsUpdateIndexScbFromAttribute(v3);
    if ( !*(_QWORD *)(v15 + 264) )
    {
      v29 = *(_QWORD *)(v15 + 168);
      if ( *(_DWORD *)(v29 + 8) <= 0xBu || (*(_DWORD *)(v29 + 4) & 0x20100) != 0 )
        v30 = 0LL;
      else
        v30 = &unk_1C004E0F0;
      LOBYTE(v16) = 1;
      NtfsCreateInternalAttributeStream(v3, v15, v16, 0LL, v30, 0LL);
    }
    v17 = v15;
    v39 = v15;
  }
  v18 = *(_DWORD *)(v15 + 496);
  if ( (v18 & 0x10000) != 0 )
  {
    v4 = -1073741202;
  }
  else if ( (v18 & 0x1000000) != 0 )
  {
    v4 = -1073741816;
  }
  v33 = v4;
  if ( v4 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v4, 1212117);
    v15 = v35;
    v13 = v37;
    v3 = a1;
  }
  else
  {
    ReadLists = (PREAD_LIST)ExAllocatePoolWithTag((POOL_TYPE)17, 8LL * v10 + 16, 0x6646744Eu);
    ReadLists->FileObject = *(PFILE_OBJECT *)(v17 + 264);
    ReadLists->NumberOfEntries = 0;
    ReadLists->IsImage = 0;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v17 + 168), v17, 0);
    v19 = ReadLists;
    while ( v10 )
    {
      v20 = v12 == 0;
      v21 = *v11;
      if ( !v20 )
        v21 = ((v21 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v13 + 476)) & 0xFFFFFFFFFFFFF000uLL;
      if ( v21 < *(_QWORD *)(v17 + 40) )
      {
        NumberOfEntries = v19->NumberOfEntries;
        for ( i = NumberOfEntries; NumberOfEntries; i = v23 )
        {
          v23 = NumberOfEntries - 1;
          Alignment = v19->List[v23].Alignment;
          if ( Alignment < v21 )
            break;
          if ( Alignment == v21 )
          {
            i = -1;
            goto LABEL_36;
          }
          --NumberOfEntries;
        }
        if ( NumberOfEntries == -1 )
          goto LABEL_36;
        v25 = v19->NumberOfEntries;
        if ( NumberOfEntries != v25 )
        {
          memmove(&v19[1].FileObject + NumberOfEntries, &v19->List[NumberOfEntries], 8LL * (v25 - NumberOfEntries));
          v19 = ReadLists;
        }
        ++v19->NumberOfEntries;
        ReadLists->List[NumberOfEntries].Alignment = v21;
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741807, 1212174);
        v4 = -1073741807;
        v33 = -1073741807;
        v17 = v39;
        v15 = v35;
        v10 = v36;
        v11 = v40;
      }
      v19 = ReadLists;
LABEL_36:
      v36 = --v10;
      v40 = ++v11;
      v13 = v37;
      v12 = v46;
    }
    v26 = *(_QWORD *)(v17 + 168);
    v3 = a1;
    NtfsReleaseFcb(a1, v26);
    v14 = ReadLists;
    if ( ReadLists->NumberOfEntries )
    {
      ReadLists->List[0].Alignment |= v47;
      v27 = 1;
      v28 = MmPrefetchPages(1u, &ReadLists);
      if ( !v4 )
        v4 = v28;
      v33 = v4;
      goto LABEL_65;
    }
  }
LABEL_51:
  v27 = 1;
LABEL_65:
  NtfsCleanupAttributeContext(v14, v43);
  if ( ReadLists )
    ExFreePoolWithTag(ReadLists, 0);
  if ( v32 )
    NtfsReleaseFcb(v3, *(_QWORD *)(v15 + 168));
  ExReleaseResourceLite((PERESOURCE)(v13 + 2176));
  if ( (_BYTE)NtfsStatusDebugFlags && v33 )
    NtfsStatusTraceAndDebugInternal(v3, v33, 1212303);
  if ( !a2 )
    v27 = 0;
  NtfsExtendedCompleteRequestInternal(v3, a2, v33, v27, v33 >= 0);
  return (unsigned int)v33;
}
