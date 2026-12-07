/*
 * XREFs of MiCreatePagefile
 * Callers:
 *     MiCreatePagingFile
 *     MiCreateSpecialPurposeMemoryPageFile
 *     MmStoreRegister
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     InitializeSListHead
 *     memset_0
 *     MiAllocateModWriterEntry
 *     MiCreatePageFileSpaceBitmaps
 *     MiDeletePagefile
 *     MiInitializePagefileBitmapsCache
 *     MiReservePageHash
 *     MmGetCurrentProcessorColor
 *     RtlClearBits
 *     RtlInitUnicodeString
 *     RtlSetAllBits
 */

_BYTE *__fastcall MiCreatePagefile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        UNICODE_STRING *a6,
        int a7,
        char a8)
{
  unsigned int v11; // esi
  ULONG v12; // ebp
  __int64 v13; // rcx
  int CurrentProcessorColor; // eax
  _BYTE *PoolMm; // rdi
  ULONG v16; // ebx
  int v17; // eax
  int v18; // eax
  UNICODE_STRING *v19; // rcx
  __int16 v20; // ax
  __int64 v21; // r15
  BOOL v22; // eax
  unsigned __int64 v23; // rax
  _QWORD *PageFileSpaceBitmaps; // rax
  _QWORD *v25; // rsi
  RTL_BITMAP *v26; // rsi
  __int64 v27; // rcx
  int v28; // eax
  PVOID v29; // rax
  int v31; // eax
  PVOID v32; // rax
  __int64 i; // rbx
  _DWORD *ModWriterEntry; // rax
  _BYTE v36[256]; // [rsp+30h] [rbp-158h] BYREF

  memset_0(v36, 0, sizeof(v36));
  v11 = 4;
  v12 = (a8 & 2) != 0 ? 5 : 2;
  CurrentProcessorColor = MmGetCurrentProcessorColor(v13);
  PoolMm = ExAllocatePoolMm(64LL, 256LL, 1716545869LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    PoolMm = v36;
    memset_0(v36, 0, sizeof(v36));
  }
  *(_DWORD *)PoolMm = a4;
  *((_DWORD *)PoolMm + 2) = a4;
  v16 = a4 - v12;
  *((_DWORD *)PoolMm + 3) = v16;
  *((_DWORD *)PoolMm + 5) = v16;
  *((_QWORD *)PoolMm + 3) = a2;
  *((_QWORD *)PoolMm + 24) = a3;
  *((_DWORD *)PoolMm + 1) = a5;
  v17 = dword_140FC021C;
  *((_DWORD *)PoolMm + 23) = dword_140FC021C;
  if ( (a8 & 2) != 0 )
  {
    v18 = -1;
  }
  else
  {
    v18 = 4 * v17;
  }
  *((_DWORD *)PoolMm + 26) = v18;
  *((_QWORD *)PoolMm + 28) = a1;
  InitializeSListHead((PSLIST_HEADER)PoolMm + 3);
  v19 = (UNICODE_STRING *)(PoolMm + 64);
  *((_QWORD *)PoolMm + 26) = 0LL;
  *((_QWORD *)PoolMm + 27) = 0LL;
  if ( a6 )
  {
    *v19 = *a6;
  }
  else
  {
    RtlInitUnicodeString(v19, 0LL);
  }
  if ( a7 < 0 )
  {
    v20 = 176;
LABEL_19:
    *((_WORD *)PoolMm + 86) |= v20;
    goto LABEL_20;
  }
  if ( (a8 & 2) != 0 )
  {
    *((_WORD *)PoolMm + 86) |= 0x60u;
    goto LABEL_20;
  }
  if ( (a8 & 4) != 0 )
  {
    *((_WORD *)PoolMm + 86) |= 0x8A0u;
    *((_QWORD *)PoolMm + 29) = 0LL;
    *((_QWORD *)PoolMm + 30) = 0LL;
    goto LABEL_20;
  }
  if ( (a7 & 0x40000000) != 0 )
  {
    *((_WORD *)PoolMm + 86) |= 0x20u;
  }
  if ( (a7 & 0x2000000) != 0 )
  {
    v20 = 128;
    goto LABEL_19;
  }
LABEL_20:
  if ( (a7 & 0x1000000) != 0 )
  {
    *((_WORD *)PoolMm + 86) |= 0x400u;
  }
  if ( (a8 & 1) != 0 )
  {
    *((_WORD *)PoolMm + 86) |= 0x200u;
  }
  if ( (a7 & 0x3C000000) != 0 )
  {
    *((_DWORD *)PoolMm + 42) = (a7 & 0x3C000000u) >> 26;
  }
  if ( PoolMm == v36 )
  {
    goto LABEL_50;
  }
  v21 = *((unsigned int *)PoolMm + 23);
  if ( a7 >= 0 )
  {
    if ( (a8 & 2) == 0 )
    {
      if ( (a8 & 4) != 0 )
      {
        v11 = KeNumberProcessors_0;
        if ( !(_DWORD)KeNumberProcessors_0 )
        {
          goto LABEL_32;
        }
      }
      else
      {
        v11 = 2;
      }
    }
  }
  else
  {
    v11 = 1;
  }
  v31 = MmGetCurrentProcessorColor((unsigned int)a7);
  v32 = ExAllocatePoolMm(64LL, 8LL * v11, 2001561933LL, v31 | 0x80000000);
  *((_QWORD *)PoolMm + 4) = v32;
  if ( !v32 )
  {
    goto LABEL_50;
  }
  for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
  {
    ModWriterEntry = MiAllocateModWriterEntry(a1, v21, 0);
    if ( !ModWriterEntry )
    {
      goto LABEL_50;
    }
    ModWriterEntry[10] |= 0x20u;
    *((_QWORD *)ModWriterEntry + 8) = PoolMm;
    *((_QWORD *)ModWriterEntry + 7) = a1;
    *(_QWORD *)(*((_QWORD *)PoolMm + 4) + 8 * i) = ModWriterEntry;
    ++*((_DWORD *)PoolMm + 10);
  }
LABEL_32:
  v22 = 0;
  if ( (a8 & 4) == 0 )
  {
    v22 = (a8 & 2) == 0;
  }
  if ( v22 )
  {
    v23 = MiReservePageHash(*((_DWORD *)PoolMm + 1));
    if ( !v23 )
    {
      goto LABEL_50;
    }
    *((_QWORD *)PoolMm + 23) = v23;
  }
  PageFileSpaceBitmaps = MiCreatePageFileSpaceBitmaps(*((unsigned int *)PoolMm + 1));
  v25 = PageFileSpaceBitmaps;
  if ( PageFileSpaceBitmaps )
  {
    *((_QWORD *)PoolMm + 10) = PageFileSpaceBitmaps;
    RtlSetAllBits((PRTL_BITMAP)(PageFileSpaceBitmaps + 1));
    RtlClearBits((PRTL_BITMAP)(v25 + 1), v12, *(_DWORD *)PoolMm - v12);
    v26 = (RTL_BITMAP *)(v25 + 3);
    RtlSetAllBits(v26);
    if ( (a8 & 2) == 0 )
    {
      RtlClearBits(v26, v12, *(_DWORD *)PoolMm - v12);
    }
    *((_DWORD *)PoolMm + 22) = v12;
    if ( (a8 & 2) != 0 )
    {
      return PoolMm;
    }
    v28 = MmGetCurrentProcessorColor(v27);
    v29 = ExAllocatePoolMm(64LL, 28672LL, 1665296717LL, v28 | 0x80000000);
    *((_QWORD *)PoolMm + 20) = v29;
    if ( v29 )
    {
      MiInitializePagefileBitmapsCache((__int64)PoolMm);
      return PoolMm;
    }
  }
LABEL_50:
  MiDeletePagefile(PoolMm, PoolMm != v36);
  return 0LL;
}
