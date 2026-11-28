/*
 * XREFs of SplitFileRecord @ 0x1C012F00C
 * Callers:
 *     MakeRoomForAttribute @ 0x1C01042A8 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     CreateAttributeList @ 0x1C00FD07C (CreateAttributeList.c)
 *     NtfsCloneFileRecord @ 0x1C00FD264 (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C00FD4E8 (GetSizeForAttributeList.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C012F7A8 (NtfsRestartWriteEndOfFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C0163350 (UpdateAttributeListEntry.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall SplitFileRecord(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v8; // ebx
  unsigned int v9; // r15d
  __int64 v10; // r12
  __int64 v11; // r13
  char v12; // r10
  int v13; // r9d
  __int64 v14; // rbx
  __int64 j; // rcx
  unsigned __int64 v16; // r13
  _DWORD *v17; // r15
  int v18; // r9d
  __int64 v19; // r15
  __int64 v20; // rcx
  int v21; // r13d
  __int64 v22; // rdx
  unsigned __int64 v23; // r8
  __int64 v24; // rdx
  unsigned int v25; // ecx
  __int64 v26; // rdi
  __int64 v27; // r9
  __int64 v28; // rax
  char v29; // al
  int v30; // r9d
  __int64 v31; // r14
  __int64 v32; // rax
  PVOID v33; // rcx
  __int64 v34; // rcx
  LARGE_INTEGER Buf2; // [rsp+30h] [rbp-208h]
  size_t v36; // [rsp+38h] [rbp-200h]
  char v37; // [rsp+70h] [rbp-1C8h]
  char v38; // [rsp+71h] [rbp-1C7h]
  unsigned int Sizea; // [rsp+74h] [rbp-1C4h]
  unsigned int Size_4; // [rsp+78h] [rbp-1C0h]
  PVOID Bcb; // [rsp+80h] [rbp-1B8h] BYREF
  unsigned int v43; // [rsp+88h] [rbp-1B0h]
  _DWORD *v44; // [rsp+90h] [rbp-1A8h]
  __int64 v45; // [rsp+98h] [rbp-1A0h] BYREF
  unsigned int v46; // [rsp+A0h] [rbp-198h]
  UNICODE_STRING v47; // [rsp+A8h] [rbp-190h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-180h]
  __int64 v49; // [rsp+C0h] [rbp-178h]
  __int64 i; // [rsp+C8h] [rbp-170h]
  _QWORD *v51; // [rsp+D0h] [rbp-168h]
  __int64 v52[12]; // [rsp+E0h] [rbp-158h] BYREF
  __int64 v53[12]; // [rsp+140h] [rbp-F8h] BYREF
  __int64 v54[10]; // [rsp+1A0h] [rbp-98h] BYREF

  v51 = a4;
  v8 = 0;
  v9 = 0;
  v43 = 0;
  Bcb = 0LL;
  v49 = *(_QWORD *)(a2 + 88);
  v38 = 0;
  v54[0] = 0x11477982FFFFFFFFLL;
  memset(v53, 0, 0x58uLL);
  memset(v52, 0, 0x58uLL);
  v10 = a4[1];
  v11 = *a4;
  v46 = *(_DWORD *)(v10 + 24);
  v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v53);
  v37 = v12;
  if ( !v12 )
  {
    v8 = LODWORD(v53[0]) - v10;
    v9 = GetSizeForAttributeList(v10) + 24;
    v43 = v9;
  }
  v21 = v11 - v10;
  v22 = *(unsigned int *)(v10 + 24);
  v23 = ((unsigned __int64)((unsigned int)v22 + v9 + a3) + 52) >> 1;
  if ( (unsigned int)v23 > v22 + (unsigned __int64)v9 - 8 )
    LODWORD(v23) = v22 + v9 - 8;
  v24 = *(unsigned __int16 *)(v10 + 20);
  Size_4 = *(unsigned __int16 *)(v10 + 20);
  v25 = Size_4;
  v26 = v10 + v24;
  for ( i = v10 + v24; *(_DWORD *)v26 != -1; i = v26 )
  {
    if ( (_DWORD)v24 == v8 )
      v25 += v9;
    if ( (_DWORD)v24 == v21 )
      v25 += a3;
    v27 = *(unsigned int *)(v26 + 4);
    v25 += v27;
    if ( *(_DWORD *)v26 > 0x20u && v25 >= (unsigned int)v23 && (_DWORD)v24 != *(unsigned __int16 *)(v10 + 20) )
      break;
    LODWORD(v24) = v27 + v24;
    Size_4 = v24;
    v26 += v27;
  }
  Sizea = *(_DWORD *)(v10 + 24) - v24;
  v13 = *(_DWORD *)v26;
  if ( (unsigned int)(*(_DWORD *)v26 - 33) > 0xFFFFFFDD )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073740761, 217694);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 217694LL);
  }
  if ( !v12 )
    goto LABEL_6;
  v47.MaximumLength = 2 * *(unsigned __int8 *)(v26 + 9);
  v47.Length = v47.MaximumLength;
  v47.Buffer = (PWCH)(v26 + *(unsigned __int16 *)(v26 + 10));
  v28 = v26 + 16;
  if ( *(_BYTE *)(v26 + 8) != 1 )
    v28 = 0LL;
  v29 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v13, &v47, v28, 0, 0LL, 0, (__int64)v52);
  while ( 1 )
  {
    if ( !v29 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 217747, v30, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x5C00035293LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 217747);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217747LL);
    }
    if ( v26 == v52[0] )
      break;
    if ( v52[5] )
    {
      LODWORD(v36) = 0;
      v29 = NtfsLookupExternalAttribute(a1, a2, *(_DWORD *)v26, &v47, 0LL, 0, 0LL, v36, (__int64)v52);
    }
    else
    {
      v29 = NtfsLookupInFileRecord(a1, a2, 0LL, *(_DWORD *)v26, &v47, 0LL, 0, 0LL, 0, (__int64)v52);
    }
  }
  LODWORD(v24) = Size_4;
  if ( v37 )
    v14 = *(_QWORD *)(v52[4] + 16);
  else
LABEL_6:
    v14 = *(_QWORD *)(a2 + 8);
  v48 = v14;
  for ( j = v10 + (unsigned int)v24; ; j += *(unsigned int *)(j + 4) )
  {
    v44 = (_DWORD *)j;
    if ( *(_DWORD *)j == -1 )
      break;
    if ( *(_DWORD *)j == 128 && !*(_BYTE *)(j + 8) && *(_DWORD *)(j + 16) )
    {
      v38 = 1;
      break;
    }
  }
  v16 = NtfsCloneFileRecord(a1, a2, 0, &Bcb, &v45);
  *(_QWORD *)&v47.Length = v45 & 0xFFFFFFFFFFFFLL;
  v17 = (_DWORD *)(v16 + *(unsigned __int16 *)(v16 + 20));
  memmove(v17, (const void *)v26, Sizea);
  *(_DWORD *)(v16 + 24) = Sizea + *(unsigned __int16 *)(v16 + 20);
  while ( 1 )
  {
    v44 = v17;
    if ( (unsigned __int64)v17 >= v16 + *(unsigned int *)(v16 + 24) || *v17 == -1 )
      break;
    if ( (unsigned __int64)v17 < v16 || (unsigned __int64)v17 >= v16 + *(unsigned int *)(v49 + 344) )
    {
      v31 = a2 + 8;
      NtfsAttachCorruption_BadFRS(a1, 2, 217806, v18, v31, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000352CELL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 217806);
      NtfsRaiseStatusInternal(a1, -1073741566, v31, 0, 217806LL);
    }
    if ( v37 )
      UpdateAttributeListEntry(a1, a2, (__int64)&v45, *(_WORD *)(v16 + 40), 0LL, (__int64)v53);
    *((_WORD *)v17 + 7) = (*(_WORD *)(v16 + 40))++;
    v17 = (_DWORD *)((char *)v17 + (unsigned int)v17[1]);
  }
  v19 = v49;
  *(LARGE_INTEGER *)(v16 + 8) = NtfsWriteLog(
                                  a1,
                                  *(_QWORD *)(v49 + 48),
                                  Bcb,
                                  2,
                                  (__int64 *)v16,
                                  *(_DWORD *)(v16 + 24),
                                  0,
                                  0LL,
                                  0,
                                  *(_QWORD *)&v47.Length << *(_BYTE *)(v49 + 476),
                                  0,
                                  0,
                                  *(_DWORD *)(v49 + 344));
  *(LARGE_INTEGER *)(v10 + 8) = NtfsWriteLog(
                                  a1,
                                  *(_QWORD *)(v19 + 48),
                                  (void *)v51[2],
                                  4,
                                  v54,
                                  8,
                                  4,
                                  (__int64 *)v26,
                                  Sizea,
                                  (v14 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v19 + 476),
                                  Size_4,
                                  0,
                                  *(_DWORD *)(v19 + 344));
  NtfsRestartWriteEndOfFileRecord(v10, v26, v54);
  if ( !v37 )
  {
    NtfsCleanupAttributeContext(v20, v53);
    memset(v53, 0, 0x58uLL);
    Buf2.LowPart = v43 - 24;
    CreateAttributeList(a1, a2, v10, v16, v45, 0LL, Buf2.QuadPart, v53);
  }
  if ( v38 )
  {
    v32 = *(unsigned int *)(v10 + 24);
    if ( (unsigned int)v32 < v46 )
      memset((void *)(v10 + v32), 0, v46 - (unsigned int)v32);
  }
  v33 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v33, v53);
  NtfsCleanupAttributeContext(v34, v52);
}
