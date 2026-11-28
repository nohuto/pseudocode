/*
 * XREFs of NtfsAddStreamLayoutEntryToBuffer @ 0x1C008C63C
 * Callers:
 *     NtfsQueryFileLayoutWorker @ 0x1C008C000 (NtfsQueryFileLayoutWorker.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006970 (NtfsGetNextNtfsMcbEntry.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 */

__int64 __fastcall NtfsAddStreamLayoutEntryToBuffer(int a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v7; // r11d
  unsigned int v8; // esi
  int v9; // r9d
  bool v10; // r8
  __int64 v11; // r14
  unsigned __int16 v12; // r10
  unsigned int v13; // r12d
  unsigned int v14; // eax
  __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  int v17; // edi
  unsigned int v18; // r12d
  unsigned int v19; // eax
  unsigned int v20; // r8d
  unsigned int v21; // eax
  __int64 v22; // rdx
  char NextNtfsMcbEntry; // al
  char v24; // al
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // edx
  __int64 v29; // rcx
  _WORD *v30; // rdi
  unsigned int v31; // edx
  void *v32; // rdx
  __int64 v33; // rcx
  int v34; // r8d
  ULONG v36; // [rsp+54h] [rbp-84h] BYREF
  unsigned int v37; // [rsp+58h] [rbp-80h]
  void *Src; // [rsp+60h] [rbp-78h] BYREF
  LONGLONG v39; // [rsp+68h] [rbp-70h] BYREF
  unsigned int v40; // [rsp+70h] [rbp-68h]
  LONGLONG v41; // [rsp+78h] [rbp-60h] BYREF
  unsigned int Size; // [rsp+80h] [rbp-58h]
  int Size_4; // [rsp+84h] [rbp-54h]
  __int64 v44; // [rsp+88h] [rbp-50h]
  __int64 v45; // [rsp+90h] [rbp-48h] BYREF
  int v46[2]; // [rsp+98h] [rbp-40h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-38h]

  v7 = a1;
  v8 = 0;
  v9 = 0;
  Src = 0LL;
  v44 = 0LL;
  v10 = (a5 & 4) != 0;
  v11 = *(_QWORD *)(a2 + 24);
  v12 = *(_WORD *)(a4 + 248);
  if ( v12 || *(_DWORD *)(a4 + 240) != 128 )
  {
    v31 = *(_DWORD *)(a4 + 240);
    if ( v31 != 160
      || (*(_DWORD *)(*(_QWORD *)a2 + 12LL) & 0x10) == 0
      || v12 != 8
      || **(_QWORD **)(a4 + 256) != *(_QWORD *)L"$I30" )
    {
      v32 = (void *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 4656LL) + 160LL * ((v31 >> 4) - 1));
      Src = v32;
      v33 = -1LL;
      do
        ++v33;
      while ( *((_WORD *)v32 + v33) );
      Size = 2 * v33;
      v9 = 2 * v33 + v12 + 4;
    }
  }
  v13 = (v9 + 55) & 0xFFFFFFF8;
  v40 = v13;
  v14 = *(_DWORD *)(a2 + 44);
  if ( v14 < v13 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v34 = 1207428;
      goto LABEL_52;
    }
    return (unsigned int)-1073741789;
  }
  *(_DWORD *)(a2 + 44) = v14 - v13;
  *(_DWORD *)(a2 + 48) += v13;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v11 + 44) = v9;
  if ( v9 )
  {
    *(_WORD *)(v11 + 48) = 58;
    memmove((void *)(v11 + 50), *(const void **)(a4 + 256), *(unsigned __int16 *)(a4 + 248));
    v30 = (_WORD *)(*(unsigned __int16 *)(a4 + 248) + v11 + 50);
    *v30++ = 58;
    memmove(v30, Src, Size);
    v15 = (__int64)&v30[Size / 2 + 3] + 1;
    v10 = (a5 & 4) != 0;
    v7 = a1;
  }
  else
  {
    v15 = v11 + 55;
  }
  v16 = v15 & 0xFFFFFFFFFFFFFFF8uLL;
  *(_BYTE *)(a2 + 33) = 0;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v11 + 12) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  if ( !v10 && (**(_DWORD **)(a2 + 64) & 8) != 0 )
  {
    NtfsPreloadAllocation(v7, a4);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, 0LL, 0LL, (LONGLONG *)v46, &v41, &v39, &v45, &v36) )
    {
      v17 = 0;
      Size_4 = 0;
      v18 = v13 + 24;
      v40 = v18;
      v19 = *(_DWORD *)(a2 + 44);
      if ( v19 >= 0x18 )
      {
        *(_DWORD *)(a2 + 44) = v19 - 24;
        *(_DWORD *)(a2 + 48) += 24;
        *(_BYTE *)(a2 + 33) = 1;
        *(_DWORD *)v16 = 3;
        *(_BYTE *)(a2 + 33) = 0;
        *(_BYTE *)(a2 + 33) = 1;
        Src = (void *)(*(_QWORD *)v46 - v39);
        *(_QWORD *)(v16 + 16) = *(_QWORD *)v46 - v39;
        *(_DWORD *)(v16 + 8) = 0;
        *(_BYTE *)(a2 + 33) = 0;
        v20 = 0;
        v37 = 0;
        while ( 1 )
        {
          v21 = *(_DWORD *)(a2 + 44);
          if ( v21 < 0x10 )
            break;
          *(_DWORD *)(a2 + 44) = v21 - 16;
          *(_DWORD *)(a2 + 48) += 16;
          *(_BYTE *)(a2 + 33) = 1;
          v22 = 2LL * v20;
          *(_QWORD *)(v16 + 8 * v22 + 24) = (char *)Src + v39;
          *(_QWORD *)(v16 + 8 * v22 + 32) = v41;
          Size_4 = ++v17;
          *(_BYTE *)(a2 + 33) = 0;
          if ( v41 != -1 )
          {
            v44 += v39;
            v47 = v44;
          }
          v37 = v20 + 1;
          NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a4 + 384, &v45, ++v36, (LONGLONG *)&Src, &v41, &v39);
          v20 = v37;
          if ( !NextNtfsMcbEntry )
          {
            v36 = 0;
            v24 = NtfsGetNextNtfsMcbEntry(a4 + 384, &v45, 0xFFFFFFFF, (LONGLONG *)&Src, &v41, &v39);
            v20 = v37;
            if ( !v24 )
            {
              v36 = -1;
              *(_BYTE *)(a2 + 33) = 1;
              v13 = v18 + 16 * v17;
              v40 = v13;
              *(_DWORD *)(v16 + 8) = v17;
              *(_DWORD *)(v11 + 12) = v16 - v11;
              *(_BYTE *)(a2 + 33) = 0;
              goto LABEL_17;
            }
          }
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return (unsigned int)-1073741789;
        v34 = 1207626;
        goto LABEL_52;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v34 = 1207571;
LABEL_52:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741789, v34);
        return (unsigned int)-1073741789;
      }
      return (unsigned int)-1073741789;
    }
LABEL_17:
    v10 = (a5 & 4) != 0;
  }
  *(_BYTE *)(a2 + 33) = 1;
  *(_QWORD *)v11 = 1LL;
  *(_QWORD *)(v11 + 32) = 0LL;
  *(_QWORD *)(v11 + 24) = *(_QWORD *)(a4 + 32);
  v25 = *(_QWORD *)(a4 + 176);
  if ( a4 == *(_QWORD *)(v25 + 88) )
  {
    v26 = v44 << *(_BYTE *)(v25 + 472);
  }
  else if ( v10 )
  {
    *(_QWORD *)(v11 + 24) = *(unsigned int *)(a3 + 16);
    v26 = (*(_DWORD *)(a3 + 16) + 7) & 0xFFFFFFF8;
  }
  else
  {
    v26 = *(_QWORD *)(a4 + 456);
  }
  *(_QWORD *)(v11 + 16) = v26;
  *(_DWORD *)(v11 + 8) = 0;
  v27 = *(_QWORD *)(a4 + 168);
  if ( (*(_DWORD *)(v27 + 4) & 4) != 0
    || (v28 = *(_DWORD *)(v27 + 8), (unsigned int)(v28 - 1) <= 2)
    || (unsigned int)(v28 - 6) <= 2 )
  {
    *(_DWORD *)(v11 + 8) = 1;
  }
  if ( (*(_DWORD *)(a4 + 496) & 2) != 0 )
    *(_DWORD *)(v11 + 8) |= 2u;
  *(_DWORD *)(v11 + 40) = 0;
  if ( *(__int16 *)(a4 + 444) < 0 )
    *(_DWORD *)(v11 + 40) = 512;
  if ( *(_BYTE *)(a4 + 444) )
    *(_DWORD *)(v11 + 40) |= 0x800u;
  if ( (*(_WORD *)(a4 + 444) & 0x4000) != 0 )
    *(_DWORD *)(v11 + 40) |= 0x4000u;
  *(_DWORD *)(v11 + 8) |= a5;
  v29 = *(_QWORD *)(a2 + 16);
  if ( v29 )
    *(_DWORD *)(v29 + 4) = v11 - v29;
  else
    *(_DWORD *)(*(_QWORD *)a2 + 28LL) = v11 - *(_DWORD *)a2;
  *(_BYTE *)(a2 + 33) = 0;
  *(_QWORD *)(a2 + 16) = v11;
  *(_QWORD *)(a2 + 24) = v11 + v13;
  ++*(_DWORD *)(a2 + 40);
  return v8;
}
