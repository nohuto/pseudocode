/*
 * XREFs of NtfsDetermineCorruptLogRecordSegments @ 0x1C0168074
 * Callers:
 *     NtfsCorruptLogReadRecord @ 0x1C0167714 (NtfsCorruptLogReadRecord.c)
 *     NtfsCorruptLogSkipRecord @ 0x1C0167B64 (NtfsCorruptLogSkipRecord.c)
 *     NtfsCorruptLogWriteRecord @ 0x1C0167DA4 (NtfsCorruptLogWriteRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsDetermineCorruptLogRecordSegments(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned __int64 *a6)
{
  unsigned int v6; // r11d
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // r9
  int v12; // ecx
  __int64 v13; // rbp
  unsigned __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rax
  unsigned __int64 v17; // rdx
  unsigned __int32 v18; // ebx
  int v19; // r8d
  unsigned __int64 v21; // rdx

  v6 = *(_DWORD *)(a2 + 4);
  v7 = *(_QWORD *)(a2 + 40);
  v8 = 0;
  v9 = *(_QWORD *)(a2 + 56);
  v10 = a4;
  v11 = *(_QWORD *)(a1 + 32);
  v12 = *(_DWORD *)(a2 + 16);
  v13 = *(_DWORD *)a2 * (((v6 + 1) >> 1) + 1);
  v14 = v11 - *(_DWORD *)a2 * (v6 >> 1);
  if ( v12 )
  {
    v15 = 4;
    if ( v12 != 2 )
      v15 = 0;
  }
  else
  {
    v15 = 0;
  }
  v16 = (unsigned int)(v15 + 40);
  v17 = a3 ^ (a3 ^ (v16 + a3)) & 0xFFFFFFFFFFFFLL;
  if ( a3 == v9 && ((a3 ^ v7) & 0xFFFF000000000000uLL) != 0 )
  {
    if ( v10 + (v17 & 0xFFFFFFFFFFFFLL) > (v7 & 0xFFFFFFFFFFFFuLL) )
    {
      v18 = -1073739767;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v19 = 4394332;
LABEL_17:
        NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
        return v18;
      }
      return v18;
    }
  }
  else
  {
    if ( (v7 & 0xFFFFFFFFFFFFLL) == 0 )
      v7 = a3;
    if ( v10 + (v17 & 0xFFFFFFFFFFFFLL) > v14 )
    {
      v8 = v14 - (v16 + a3);
      if ( v14 <= (v17 & 0xFFFFFFFFFFFFLL) )
      {
        v18 = -1073739766;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v19 = 4394278;
          goto LABEL_17;
        }
        return v18;
      }
      v17 = v13 & 0xFFFFFFFFFFFFLL ^ ((v17 & 0xFFFF000000000000uLL) + 0x1000000000000LL);
      if ( v10 + (v17 & 0xFFFFFFFFFFFFLL) - v8 > (v7 & 0xFFFFFFFFFFFFuLL) )
      {
        if ( a3 == v9 )
        {
          v18 = -1073739767;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return v18;
          v19 = 4394310;
        }
        else
        {
          v18 = -1073739766;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return v18;
          v19 = 4394316;
        }
        goto LABEL_17;
      }
    }
  }
  v21 = (v17 ^ (v17 + (unsigned int)v10 - v8)) & 0xFFFFFFFFFFFFLL ^ v17;
  if ( (unsigned int)v16 + (v21 & 0xFFFFFFFFFFFFLL) + 1 > v14 )
    v21 = v13 & 0xFFFFFFFFFFFFLL ^ ((v21 & 0xFFFF000000000000uLL) + 0x1000000000000LL);
  if ( a6 )
    *a6 = v21;
  if ( a5 )
    *a5 = v8;
  return 0LL;
}
