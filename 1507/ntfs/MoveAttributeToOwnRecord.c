/*
 * XREFs of MoveAttributeToOwnRecord @ 0x1C00FC51C
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     MakeRoomForAttribute @ 0x1C01042A8 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00AFC8C (NtfsRestartRemoveAttribute.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00BD050 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00BD3F0 (NtfsBuildMappingPairs.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     CreateAttributeList @ 0x1C00FD07C (CreateAttributeList.c)
 *     NtfsCloneFileRecord @ 0x1C00FD264 (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C00FD4E8 (GetSizeForAttributeList.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00FD514 (NtfsDeleteAttributeAllocation.c)
 *     NtfsAddToAttributeList @ 0x1C0103200 (NtfsAddToAttributeList.c)
 *     UpdateAttributeListEntry @ 0x1C0163350 (UpdateAttributeListEntry.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall MoveAttributeToOwnRecord(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *Src,
        __int64 a4,
        PVOID *a5,
        LARGE_INTEGER **a6)
{
  int v10; // r15d
  USHORT Length; // ax
  WCHAR *PoolWithTag; // rcx
  unsigned __int8 *i; // rcx
  __int64 v14; // r13
  __int64 v15; // rcx
  _DWORD *v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // ebx
  LARGE_INTEGER v20; // rax
  __int64 v21; // rcx
  LARGE_INTEGER *v22; // r12
  __int64 v23; // rcx
  int v24; // r9d
  int v25; // r9d
  int v26; // r9d
  __int64 v27; // r8
  int SizeForMappingPairs; // eax
  _BYTE *v29; // rbx
  _DWORD *v30; // rax
  _QWORD *v31; // rax
  __int64 v32; // rcx
  int v33; // r9d
  char v34; // al
  int v35; // r9d
  PVOID v36; // rcx
  __int64 v37; // rcx
  int v39; // [rsp+28h] [rbp-220h]
  LARGE_INTEGER Buf2; // [rsp+30h] [rbp-218h]
  size_t Size; // [rsp+38h] [rbp-210h]
  char v42; // [rsp+70h] [rbp-1D8h]
  char v43; // [rsp+71h] [rbp-1D7h]
  char v44; // [rsp+72h] [rbp-1D6h]
  char v45; // [rsp+73h] [rbp-1D5h]
  __int64 v46; // [rsp+78h] [rbp-1D0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-1C8h] BYREF
  __int64 v48; // [rsp+88h] [rbp-1C0h]
  UNICODE_STRING v49; // [rsp+90h] [rbp-1B8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+A0h] [rbp-1A8h]
  int v51[2]; // [rsp+A8h] [rbp-1A0h]
  __int64 v52; // [rsp+B0h] [rbp-198h]
  __int64 v53; // [rsp+B8h] [rbp-190h] BYREF
  unsigned int v54; // [rsp+C0h] [rbp-188h]
  int v55; // [rsp+C4h] [rbp-184h]
  __int64 v56; // [rsp+C8h] [rbp-180h]
  __int64 v57; // [rsp+D0h] [rbp-178h]
  int v58[2]; // [rsp+D8h] [rbp-170h]
  __int64 v59; // [rsp+E0h] [rbp-168h] BYREF
  PVOID *v60; // [rsp+E8h] [rbp-160h]
  __int64 v61; // [rsp+F0h] [rbp-158h]
  __int64 v62; // [rsp+F8h] [rbp-150h]
  _DWORD *v63; // [rsp+100h] [rbp-148h]
  __int64 v64; // [rsp+108h] [rbp-140h] BYREF
  LARGE_INTEGER **v65; // [rsp+110h] [rbp-138h]
  _BYTE *v66; // [rsp+118h] [rbp-130h]
  unsigned __int8 *v67; // [rsp+120h] [rbp-128h]
  __int64 v68[12]; // [rsp+130h] [rbp-118h] BYREF
  _QWORD v69[12]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE v70[16]; // [rsp+1F0h] [rbp-58h] BYREF

  v60 = a5;
  v61 = (__int64)a5;
  v65 = a6;
  v62 = (__int64)a6;
  v48 = 0LL;
  v43 = 0;
  Bcb = 0LL;
  v52 = *(_QWORD *)(a2 + 88);
  LODWORD(NumberOfBytes) = 0;
  v42 = 0;
  v10 = 0;
  LODWORD(v46) = 0;
  v56 = 0LL;
  v44 = 0;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v52 + 48) + 168LL) )
  {
    if ( *(_DWORD *)Src == 128 )
    {
      v42 = 1;
      LODWORD(v46) = 1;
    }
    else
    {
      if ( *(_DWORD *)Src == 176 )
        v10 = 2;
      LODWORD(v46) = v10;
    }
  }
  memset(v68, 0, 0x58uLL);
  memset(v69, 0, 0x58uLL);
  *(_QWORD *)v51 = *(_QWORD *)(a4 + 8);
  v54 = *(_DWORD *)(*(_QWORD *)v51 + 24LL);
  v55 = *(_DWORD *)Src;
  Length = 2 * Src[9];
  v49.MaximumLength = Length;
  v49.Length = Length;
  PoolWithTag = (WCHAR *)v70;
  v49.Buffer = (PWCH)v70;
  if ( Length > 0x10u )
  {
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, Length, 0x4146744Eu);
    v49.Buffer = PoolWithTag;
    Length = v49.Length;
  }
  memmove(PoolWithTag, &Src[*((unsigned __int16 *)Src + 5)], Length);
  if ( Src[8] == 1 )
  {
    v43 = 1;
    v59 = *((_QWORD *)Src + 2);
  }
  for ( i = Src; ; i += *((unsigned int *)i + 1) )
  {
    v67 = i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 128 && !i[8] && *((_DWORD *)i + 4) )
    {
      v44 = 1;
      break;
    }
  }
  v45 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v68);
  if ( v45 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            *(_DWORD *)Src,
            &v49,
            (unsigned __int64)&v59 & -(__int64)(v43 != 0),
            0,
            0LL,
            0,
            (__int64)v69) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 217089, v26, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)Src, (_LIST_ENTRY *)0x5700035001LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 217089);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217089LL);
    }
  }
  else
  {
    LODWORD(NumberOfBytes) = GetSizeForAttributeList(*(_QWORD *)v51);
  }
  v48 = NtfsCloneFileRecord(a1, a2, v46, (unsigned int)&Bcb, (__int64)&v53);
  v57 = v53 & 0xFFFFFFFFFFFFLL;
  v14 = v48 + *(unsigned __int16 *)(v48 + 20);
  memmove((void *)v14, Src, *((unsigned int *)Src + 1));
  v15 = v48;
  *(_WORD *)(v14 + 14) = *(_WORD *)(v48 + 40);
  ++*(_WORD *)(v15 + 40);
  v16 = (_DWORD *)(v14 + *(unsigned int *)(v14 + 4));
  v63 = v16;
  *v16 = -1;
  v16[1] = 289896834;
  *(_DWORD *)(v15 + 24) = (_DWORD)v16 - v15 + 8;
  if ( v42 )
  {
    *(_QWORD *)v58 = *(_QWORD *)(v52 + 48) + 384LL;
    NtfsCleanupAttributeContext(v52, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, 0, a4) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 217152, 0, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5800035040LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 217152);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217152LL);
    }
    v46 = ((__int64)(*(unsigned int *)(v52 + 464) + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v52 + 344))) >> *(_BYTE *)(v52 + 472))
        - 1;
    v64 = *((_QWORD *)Src + 3);
    LOBYTE(v39) = 0;
    NtfsDeleteAttributeAllocation(a1, *(_QWORD *)(v52 + 48), v52, &v46, a4, v39);
    v27 = *((_QWORD *)Src + 3) + 1LL;
    v46 = v27;
    *(_QWORD *)(v14 + 16) = v27;
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(*(__int64 *)v58, 0xFFFFFFFF, v27, &v64, &v46);
    *(_DWORD *)(v14 + 4) = ((v49.Length + 7) & 0xFFFFFFF8) + 64 + ((SizeForMappingPairs + 7) & 0xFFFFFFF8);
    v29 = (_BYTE *)(v14 + 64);
    v66 = (_BYTE *)(v14 + 64);
    if ( v49.Length )
    {
      *(_BYTE *)(v14 + 9) = *(_QWORD *)&v49.Length >> 1;
      *(_WORD *)(v14 + 10) = 64;
      memmove((void *)(v14 + 64), v49.Buffer, v49.Length);
      v29 += (v49.Length + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v66 = v29;
    }
    *(_WORD *)(v14 + 32) = (_WORD)v29 - v14;
    v30 = (_DWORD *)(v14 + *(unsigned int *)(v14 + 4));
    v63 = v30;
    *v30 = -1;
    v30[1] = 289896834;
    v22 = (LARGE_INTEGER *)v48;
    *(_DWORD *)(v48 + 24) = (_DWORD)v30 - v48 + 8;
    *v29 = 0;
    NtfsBuildMappingPairs(*(__int64 *)v58, *(_QWORD *)(v14 + 16), &v46, v29);
    *(_QWORD *)(v14 + 24) = v46;
  }
  else
  {
    v17 = v69;
    if ( !v45 )
      v17 = (_QWORD *)a4;
    if ( v17[6] )
    {
      v31 = v69;
      if ( !v45 )
        v31 = (_QWORD *)a4;
      v18 = *(unsigned int *)(v31[4] + 16LL);
    }
    else
    {
      v18 = *(unsigned int *)(a2 + 8);
    }
    v19 = (_DWORD)Src - v51[0];
    v20 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v52 + 48),
            *(void **)(a4 + 16),
            6,
            0LL,
            0,
            5,
            (__int64 *)Src,
            *((_DWORD *)Src + 1),
            v18 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 476LL),
            (unsigned __int16)Src - LOWORD(v51[0]),
            0,
            *(_DWORD *)(v52 + 344));
    v21 = *(_QWORD *)v51;
    *(LARGE_INTEGER *)(*(_QWORD *)v51 + 8LL) = v20;
    v56 = (__int64)Src;
    NtfsRestartRemoveAttribute(v21, v19);
    v22 = (LARGE_INTEGER *)v48;
  }
  v22[1] = NtfsWriteLog(
             a1,
             *(_QWORD *)(v52 + 48),
             Bcb,
             2,
             (__int64 *)v22,
             v22[3].LowPart,
             0,
             0LL,
             0,
             v57 << *(_BYTE *)(v52 + 476),
             0,
             0,
             *(_DWORD *)(v52 + 344));
  v23 = 0LL;
  if ( v45 )
  {
    if ( !v42 )
      UpdateAttributeListEntry(a1, a2, (__int64)&v53, *(_WORD *)(v14 + 14), 0LL, (__int64)v68);
  }
  else
  {
    NtfsCleanupAttributeContext(0LL, v68);
    memset(v68, 0, 0x58uLL);
    v24 = (int)v22;
    if ( v42 )
      v24 = 0;
    Buf2.LowPart = NumberOfBytes;
    CreateAttributeList(a1, a2, v51[0], v24, v53, v56, Buf2.QuadPart, v68);
  }
  LOBYTE(v23) = v44;
  if ( v44 )
  {
    v23 = *(unsigned int *)(*(_QWORD *)v51 + 24LL);
    if ( (unsigned int)v23 < v54 )
      memset((void *)(*(_QWORD *)v51 + v23), 0, v54 - (unsigned int)v23);
  }
  NtfsCleanupAttributeContext(v23, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          a2,
          (_DWORD *)(a2 + 8),
          v55,
          &v49,
          (unsigned __int64)&v59 & -(__int64)(v43 != 0),
          0,
          0LL,
          0,
          a4) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 217354, v25, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x590003510ALL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 217354);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217354LL);
  }
  if ( v42 )
  {
    *(_QWORD *)(a4 + 8) = v22;
    *(_QWORD *)a4 = v14;
    *(_QWORD *)(a4 + 32) += *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
    NtfsAddToAttributeList(a1, a2);
    NtfsCleanupAttributeContext(v32, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, 0, a4) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 217395, v33, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5A00035133LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 217395);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217395LL);
    }
    while ( v43 && *(_QWORD *)(v14 + 16) != *(_QWORD *)(*(_QWORD *)a4 + 16LL) )
    {
      if ( *(_QWORD *)(a4 + 40) )
      {
        LODWORD(Size) = 0;
        v34 = NtfsLookupExternalAttribute(a1, a2, 0x80u, 0LL, 0LL, 0, 0LL, Size, a4);
      }
      else
      {
        v34 = NtfsLookupInFileRecord(a1, a2, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, a4);
      }
      if ( !v34 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 217413, v35, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5B00035145LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 217413);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217413LL);
      }
    }
    v22 = (LARGE_INTEGER *)v48;
  }
  if ( (_BYTE *)v49.Buffer != v70 )
    ExFreePoolWithTag(v49.Buffer, 0);
  v36 = v60;
  if ( v60 )
  {
    *v60 = Bcb;
    *v65 = v22;
  }
  else
  {
    v36 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsCleanupAttributeContext((__int64)v36, v68);
  NtfsCleanupAttributeContext(v37, v69);
  return v57;
}
