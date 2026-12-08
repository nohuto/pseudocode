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
  int CurrentProcessorColor; // eax
  _BYTE *PoolMm; // rdi
  ULONG v15; // ebx
  int v16; // eax
  int v17; // eax
  UNICODE_STRING *v18; // rcx
  __int16 v19; // ax
  __int64 v20; // r15
  BOOL v21; // eax
  __int64 v22; // rax
  _QWORD *PageFileSpaceBitmaps; // rax
  _QWORD *v24; // rsi
  RTL_BITMAP *v25; // rsi
  int v26; // eax
  PVOID v27; // rax
  int v29; // eax
  PVOID v30; // rax
  __int64 i; // rbx
  _DWORD *ModWriterEntry; // rax
  _BYTE v34[256]; // [rsp+30h] [rbp-158h] BYREF

  memset_0(v34, 0, sizeof(v34));
  v11 = 4;
  v12 = (a8 & 2) != 0 ? 5 : 2;
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = ExAllocatePoolMm(64LL, 256LL, 1716545869LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    PoolMm = v34;
    memset_0(v34, 0, sizeof(v34));
  }
  *(_DWORD *)PoolMm = a4;
  *((_DWORD *)PoolMm + 2) = a4;
  v15 = a4 - v12;
  *((_DWORD *)PoolMm + 3) = v15;
  *((_DWORD *)PoolMm + 5) = v15;
  *((_QWORD *)PoolMm + 3) = a2;
  *((_QWORD *)PoolMm + 24) = a3;
  *((_DWORD *)PoolMm + 1) = a5;
  v16 = dword_140FC021C;
  *((_DWORD *)PoolMm + 23) = dword_140FC021C;
  if ( (a8 & 2) != 0 )
  {
    v17 = -1;
  }
  else
  {
    v17 = 4 * v16;
  }
  *((_DWORD *)PoolMm + 26) = v17;
  *((_QWORD *)PoolMm + 28) = a1;
  InitializeSListHead((PSLIST_HEADER)PoolMm + 3);
  v18 = (UNICODE_STRING *)(PoolMm + 64);
  *((_QWORD *)PoolMm + 26) = 0LL;
  *((_QWORD *)PoolMm + 27) = 0LL;
  if ( a6 )
  {
    *v18 = *a6;
  }
  else
  {
    RtlInitUnicodeString(v18, 0LL);
  }
  if ( a7 < 0 )
  {
    v19 = 176;
LABEL_19:
    *((_WORD *)PoolMm + 86) |= v19;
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
    v19 = 128;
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
  if ( PoolMm == v34 )
  {
    goto LABEL_50;
  }
  v20 = *((unsigned int *)PoolMm + 23);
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
  v29 = MmGetCurrentProcessorColor();
  v30 = ExAllocatePoolMm(64LL, 8LL * v11, 2001561933LL, v29 | 0x80000000);
  *((_QWORD *)PoolMm + 4) = v30;
  if ( !v30 )
  {
    goto LABEL_50;
  }
  for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
  {
    ModWriterEntry = MiAllocateModWriterEntry(a1, v20, 0);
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
  v21 = 0;
  if ( (a8 & 4) == 0 )
  {
    v21 = (a8 & 2) == 0;
  }
  if ( v21 )
  {
    v22 = MiReservePageHash(*((_DWORD *)PoolMm + 1));
    if ( !v22 )
    {
      goto LABEL_50;
    }
    *((_QWORD *)PoolMm + 23) = v22;
  }
  PageFileSpaceBitmaps = MiCreatePageFileSpaceBitmaps(*((_DWORD *)PoolMm + 1));
  v24 = PageFileSpaceBitmaps;
  if ( PageFileSpaceBitmaps )
  {
    *((_QWORD *)PoolMm + 10) = PageFileSpaceBitmaps;
    RtlSetAllBits((PRTL_BITMAP)(PageFileSpaceBitmaps + 1));
    RtlClearBits((PRTL_BITMAP)(v24 + 1), v12, *(_DWORD *)PoolMm - v12);
    v25 = (RTL_BITMAP *)(v24 + 3);
    RtlSetAllBits(v25);
    if ( (a8 & 2) == 0 )
    {
      RtlClearBits(v25, v12, *(_DWORD *)PoolMm - v12);
    }
    *((_DWORD *)PoolMm + 22) = v12;
    if ( (a8 & 2) != 0 )
    {
      return PoolMm;
    }
    v26 = MmGetCurrentProcessorColor();
    v27 = ExAllocatePoolMm(64LL, 28672LL, 1665296717LL, v26 | 0x80000000);
    *((_QWORD *)PoolMm + 20) = v27;
    if ( v27 )
    {
      MiInitializePagefileBitmapsCache((__int64)PoolMm);
      return PoolMm;
    }
  }
LABEL_50:
  MiDeletePagefile(PoolMm, PoolMm != v34);
  return 0LL;
}
