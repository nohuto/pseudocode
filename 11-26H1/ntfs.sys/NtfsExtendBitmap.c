/*
 * XREFs of NtfsExtendBitmap
 * Callers:
 *     NtfsAllocateRecord
 *     NtfsReserveMftRecord
 * Callees:
 *     NtfsAddAllocation
 *     NtfsCheckRecordStackUsage
 *     NtfsPinStream
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsSetCcFileSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 */

__int64 __fastcall NtfsExtendBitmap(
        __int64 a1,
        _CC_FILE_SIZES *a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        PVOID *a6)
{
  unsigned int v6; // esi
  LARGE_INTEGER AllocationSize; // r15
  unsigned int v11; // r8d
  int v12; // r13d
  int v13; // ecx
  __int64 v14; // rbp
  int v15; // eax
  unsigned int LowPart; // ecx
  unsigned int v17; // ebx
  unsigned int v18; // r15d
  LARGE_INTEGER *p_FileSize; // rsi
  LARGE_INTEGER FileSize; // rcx
  signed __int64 QuadPart; // r9
  signed __int64 v22; // rdx
  _FILE_OBJECT *v23; // rcx
  unsigned int v24; // r12d
  __int64 v25; // r9
  unsigned int v26; // r13d
  unsigned int v27; // r8d
  __int64 v28; // rax
  __int64 v29; // r8
  signed __int64 v30; // rcx
  __int64 result; // rax
  int v32; // [rsp+28h] [rbp-90h]
  char v33; // [rsp+30h] [rbp-88h]
  _BYTE *v34; // [rsp+70h] [rbp-48h] BYREF
  int v35; // [rsp+C8h] [rbp+10h]
  unsigned int v36; // [rsp+D0h] [rbp+18h]

  v6 = -64;
  AllocationSize = a2[8].AllocationSize;
  v34 = 0LL;
  *a6 = 0LL;
  if ( *(_DWORD *)(a3 + 16) >= 0xFFFFFFC0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x428FAu);
    }
    NtfsRaiseFsLimitationStatusInternal(
      7,
      a1,
      a2[7].ValidDataLength.QuadPart,
      *(unsigned int *)(a3 + 16),
      272634LL,
      v32,
      v33);
  }
  NtfsSnapshotScb((_QWORD *)a1, (__int64)a2);
  v11 = *(_DWORD *)(a3 + 16);
  v36 = v11;
  v12 = (v11 >> 3) & 0xFFF;
  v35 = v12;
  if ( v11 <= 0xFFFF7FC0 )
  {
    v6 = v11 + 0x8000;
    v13 = *(_DWORD *)(a3 + 20) + 0x8000;
    *(_DWORD *)(a3 + 20) = v13;
  }
  else
  {
    *(_DWORD *)(a3 + 20) = -64;
    v13 = -64;
  }
  *(_DWORD *)(a3 + 16) = v6;
  v14 = v6 >> 3;
  if ( (((v11 >> 3) ^ ((_DWORD)v14 - 1)) & 0xFFFC0000) != 0 )
  {
    v15 = 8 * (v14 & 0x3FFFF);
    *(_DWORD *)(a3 + 16) = v6 - v15;
    v14 = (unsigned int)v14 & 0xFFFC0000;
    *(_DWORD *)(a3 + 20) = v13 - v15;
  }
  LowPart = a2[1].AllocationSize.LowPart;
  if ( LowPart < (unsigned int)v14 )
  {
    v17 = (*(_DWORD *)(AllocationSize.QuadPart + 480) + (((_DWORD)v14 + 4095) & 0xFFFFF000) - LowPart) >> *(_DWORD *)(AllocationSize.QuadPart + 488);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(a1, v17, 0, 0LL);
  }
  v18 = v14 - a2[1].FileSize.LowPart;
  if ( !*(_DWORD *)(a1 + 28) )
  {
    NtfsWriteLog(a1, (_DWORD)a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  }
  p_FileSize = &a2[8].FileSize;
  if ( (a2[8].FileSize.LowPart & 0x20000) != 0 )
  {
    FileSize.QuadPart = (unsigned int)v14;
    if ( a2[1].FileSize.QuadPart < (unsigned int)v14 )
    {
      if ( (unsigned int)v14 >= a2[19].FileSize.QuadPart )
      {
        FileSize = a2[19].FileSize;
      }
      if ( FileSize.QuadPart > a2[1].ValidDataLength.QuadPart )
      {
        if ( (a2[8].FileSize.LowPart & 0x20000) != 0 )
        {
          QuadPart = a2[19].FileSize.QuadPart;
          if ( QuadPart < FileSize.QuadPart )
          {
LABEL_26:
            a2[19].FileSize = FileSize;
            goto LABEL_27;
          }
          if ( a2[1].ValidDataLength.QuadPart > FileSize.QuadPart )
          {
            if ( *(_QWORD *)(a2[12].AllocationSize.QuadPart + 16) && FileSize.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              v22 = (FileSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v22 < QuadPart )
              {
                a2[19].FileSize.QuadPart = v22;
              }
              goto LABEL_27;
            }
            goto LABEL_26;
          }
        }
LABEL_27:
        a2[1].ValidDataLength = FileSize;
        p_FileSize = &a2[8].FileSize;
      }
    }
  }
  v23 = (_FILE_OBJECT *)a2[11].ValidDataLength.QuadPart;
  a2[1].FileSize.QuadPart = (unsigned int)v14;
  NtfsSetCcFileSizes(v23, (__int64)a2, a2 + 1);
  v24 = v18 + v12;
  v25 = v18 + v12;
  v26 = v14 - v12 - v18;
  NtfsPinStream(a1, (__int64)a2, (LARGE_INTEGER)v26, v25, a6, (PVOID *)&v34);
  v27 = 0;
  if ( v18 )
  {
    do
    {
      v28 = v27 + v35;
      v27 += 4096;
      *(_DWORD *)&v34[v28] = *(_DWORD *)&v34[v28];
    }
    while ( v27 < v18 );
    p_FileSize = &a2[8].FileSize;
  }
  v34[v18 - 1 + v35] = v34[v18 - 1 + v35];
  CcSetDirtyPinnedData(*a6, 0LL);
  a2[8].FileSize.LowPart = a2[8].FileSize.LowPart;
  if ( (p_FileSize->LowPart & 0x20000) != 0 )
  {
    v29 = a2[19].FileSize.QuadPart;
    if ( v29 < (unsigned int)v14 )
    {
      goto LABEL_37;
    }
    if ( a2[1].ValidDataLength.QuadPart <= (unsigned int)v14 )
    {
      goto LABEL_38;
    }
    if ( !*(_QWORD *)(a2[12].AllocationSize.QuadPart + 16) )
    {
LABEL_37:
      a2[19].FileSize.QuadPart = (unsigned int)v14;
      goto LABEL_38;
    }
    v30 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( v30 < v29 )
    {
      a2[19].FileSize.QuadPart = v30;
    }
  }
LABEL_38:
  a2[1].ValidDataLength.QuadPart = (unsigned int)v14;
  NtfsWriteFileSizes(a1, (__int64)a2, 0LL, 1, 1, 1);
  *(_DWORD *)a4 = 8 * v24;
  *(_QWORD *)(a4 + 8) = v34;
  result = v36;
  *a5 = v26;
  return result;
}
