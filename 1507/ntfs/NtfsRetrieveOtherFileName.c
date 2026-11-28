/*
 * XREFs of NtfsRetrieveOtherFileName @ 0x1C00C6030
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00F6180 (NtfsRestartIndexEnumeration.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0003DEC (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     FindFirstIndexEntry @ 0x1C00C3F80 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00C4630 (ReadIndexBuffer.c)
 *     NtfsReadMftRecord @ 0x1C00C53B0 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00C5790 (NtfsCheckFileRecord.c)
 *     FindNextIndexEntry @ 0x1C00C89E0 (FindNextIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C00F435C (NtfsReinitializeIndexContext.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0169E78 (NtfsAttachCorruption_IndexEntry.c)
 */

char *__fastcall NtfsRetrieveOtherFileName(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7)
{
  __int64 v8; // rdi
  __int64 v9; // rsi
  _DWORD *v11; // rbp
  LARGE_INTEGER *v12; // rax
  _QWORD *QuadPart; // rbx
  unsigned __int8 v14; // r15
  __int64 v15; // rax
  int v16; // r9d
  _QWORD *v17; // rax
  __int64 v18; // rcx
  int v19; // edx
  char *v20; // rdx
  char *v21; // r8
  bool v23; // cc
  unsigned __int16 v24; // di
  unsigned int v25; // r9d
  __int64 v26; // r10
  _WORD *v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rsi
  BOOLEAN v32; // bp
  __int64 v33; // [rsp+40h] [rbp-E8h]
  __int64 v34; // [rsp+48h] [rbp-E0h] BYREF
  PVOID v35; // [rsp+50h] [rbp-D8h] BYREF
  _DWORD *v36; // [rsp+58h] [rbp-D0h]
  _BYTE *v37; // [rsp+60h] [rbp-C8h]
  _QWORD Buffer[3]; // [rsp+68h] [rbp-C0h] BYREF
  int v39[20]; // [rsp+80h] [rbp-A8h] BYREF

  v8 = *(_QWORD *)(a3 + 176);
  v9 = a3;
  v34 = a3;
  v11 = (_DWORD *)a1;
  *a7 = 0;
  v36 = (_DWORD *)a1;
  v37 = a7;
  v33 = v8;
  if ( a4 == a2[21] && (*(_WORD *)(a4 + 12) & 0x4000) != 0 )
    return (char *)(a4 + *(unsigned __int16 *)(a4 + 8));
  v12 = (LARGE_INTEGER *)a2[17];
  QuadPart = (_QWORD *)v12[13].QuadPart;
  v14 = ~*(_BYTE *)(a4 + 81) & 3;
  if ( !*QuadPart && QuadPart != (_QWORD *)v12[12].QuadPart && !ReadIndexBuffer(a1, a3, 0LL, 5, (__int64)v12, v12[13])
    || (v15 = QuadPart[2] + *(unsigned int *)QuadPart[2], (*(_BYTE *)(v15 + 12) & 2) != 0) )
  {
LABEL_7:
    if ( *(__int64 *)(v9 + 24) <= 0x10000 )
    {
LABEL_24:
      memset(v39, 0, 0x48uLL);
      v23 = *(_BYTE *)(a4 + 80) <= 1u;
      HIWORD(v39[16]) = *(_WORD *)(a4 + 82);
      if ( v23 )
      {
        LOWORD(v39[17]) = 42;
        v24 = 4;
        LOBYTE(v39[16]) = 2;
      }
      else
      {
        v24 = 6;
        LOWORD(v39[17]) = *(_WORD *)(a4 + 84);
        HIWORD(v39[17]) = 42;
        LOBYTE(v39[16]) = 3;
      }
      while ( 1 )
      {
        FindFirstIndexEntry(v11, v9, (__int64)v39, a5);
        v25 = *(_DWORD *)(v33 + 788);
        v26 = *(_QWORD *)(v33 + 792);
        if ( v24 >> 1 )
        {
          v27 = (_WORD *)&v39[16] + 1;
          v28 = v24 >> 1;
          do
          {
            v29 = (unsigned __int16)*v27;
            if ( (unsigned int)v29 < v25 )
              *v27 = *(_WORD *)(v26 + 2 * v29);
            ++v27;
            --v28;
          }
          while ( v28 );
        }
        if ( (unsigned __int8)FindNextIndexEntry((int)v11, v9, 1, a5, 0, 0LL) )
          break;
LABEL_61:
        if ( HIWORD(v39[16]) == 42 && v24 == 2 )
          return 0LL;
        NtfsReinitializeIndexContext(v11, a5);
        HIWORD(v39[16]) = 42;
        v24 = 2;
        LOBYTE(v39[16]) = 1;
      }
      while ( 1 )
      {
        v30 = *(_QWORD *)(*(_QWORD *)(a5 + 304) + 24LL);
        if ( *(_DWORD *)v30 == *(_DWORD *)a4 && (v14 & *(_BYTE *)(v30 + 81)) != 0 )
          return (char *)(v30 + 16);
        if ( !(unsigned __int8)FindNextIndexEntry((int)v11, v9, 1, a5, 1, 0LL) )
          goto LABEL_61;
      }
    }
    NtfsReadMftRecord((__int64)v11, v8, (_QWORD *)a4, 0LL, 0, (PVOID *)(a5 + 16), &v35);
    if ( !a6 || *(_DWORD *)(a6 + 8) != *(_DWORD *)a4 )
    {
      Buffer[0] = *(_QWORD *)a4;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
      v17 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v8 + 1352), Buffer);
      if ( v17 )
      {
        v31 = v17[1];
        v32 = NtfsAcquireResourceShared(v18, v31, 0);
        if ( v32 )
        {
          ++*(_DWORD *)(v31 + 28);
          *(_QWORD *)(a5 + 352) = v31;
        }
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
        if ( !v32 )
        {
          if ( !a6 )
          {
            a2[22] = *(_QWORD *)a4;
            *v37 = 1;
            return 0LL;
          }
          v9 = v34;
          v11 = v36;
          goto LABEL_54;
        }
        v9 = v34;
        v11 = v36;
      }
      else
      {
        *(_WORD *)(a5 + 330) |= 1u;
      }
    }
    v19 = (int)v35;
    if ( (*((_BYTE *)v35 + 22) & 1) == 0 || *((_QWORD *)v35 + 4) || *((_WORD *)v35 + 8) != *(_WORD *)(a4 + 6) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsAttachCorruption_IndexEntry((int)v11, v19, 1314253, v16, v9, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
      NtfsAttachRepairInfoPriv((__int64)v11, 0, 0LL, (_LIST_ENTRY *)0x14A00140DCDLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v11, -1073741566, 1314253);
      NtfsRaiseStatusInternal((__int64)v11, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 1314253LL);
    }
    if ( !NtfsCheckFileRecord((__int64)v11, (__int64)v35, a4, 0LL, 0, &v34) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsCheckFileRecord((__int64)v11, (__int64)v35, a4, 0LL, 1, &v34);
    }
    v20 = (char *)v35 + *((unsigned __int16 *)v35 + 10);
    v21 = (char *)v35 + *((unsigned int *)v35 + 6);
    if ( v20 < v21 )
    {
      while ( *(_DWORD *)v20 <= 0x30u )
      {
        if ( *(_DWORD *)v20 == 48 && (v14 & (unsigned __int8)v20[*((unsigned __int16 *)v20 + 10) + 65]) != 0 )
          return &v20[*((unsigned __int16 *)v20 + 10)];
        v20 += *((unsigned int *)v20 + 1);
        if ( v20 >= v21 )
          break;
      }
    }
LABEL_54:
    NtfsReinitializeIndexContext(v11, a5);
    goto LABEL_24;
  }
  while ( *(_DWORD *)v15 != *(_DWORD *)a4 || (v14 & *(_BYTE *)(v15 + 81)) == 0 )
  {
    v15 += *(unsigned __int16 *)(v15 + 8);
    if ( (*(_BYTE *)(v15 + 12) & 2) != 0 )
      goto LABEL_7;
  }
  return (char *)(v15 + 16);
}
