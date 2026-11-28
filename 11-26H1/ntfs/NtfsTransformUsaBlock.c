/*
 * XREFs of NtfsTransformUsaBlock @ 0x1401FADE0
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x14003C080 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     NtfsReservedMapBuffer @ 0x1400394C8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x140039F34 (NtfsReservedUnmapBuffer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

void __fastcall NtfsTransformUsaBlock(
        PMDL MemoryDescriptorList,
        __int64 a2,
        __int64 a3,
        char *a4,
        int a5,
        unsigned int a6)
{
  _DWORD *v7; // rdi
  unsigned int v9; // ecx
  char v10; // r12
  int v12; // r14d
  char *MappedSystemVa; // rax
  __int64 v14; // r10
  unsigned __int16 *v15; // rbx
  ULONG v16; // esi
  int v17; // eax
  __int64 v18; // rcx
  __int16 v19; // ax
  char *v20; // r8
  __int16 v21; // r9
  _WORD *v22; // rdx
  __int16 *v23; // rax
  __int16 v24; // cx
  unsigned __int16 *v25; // rax
  struct _MDL v26; // [rsp+40h] [rbp-88h] BYREF

  v7 = *(_DWORD **)(a2 + 192);
  v9 = a6;
  v10 = 0;
  v12 = a5;
  if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000020u);
    v9 = a6;
  }
  v14 = (__int64)(v7 + 1346);
  if ( MappedSystemVa )
  {
    v15 = (unsigned __int16 *)&MappedSystemVa[v9];
  }
  else
  {
    v26.Next = 0LL;
    v26.StartVa = 0LL;
    *(_DWORD *)&v26.Size = 64;
    *(_QWORD *)&v26.ByteCount = 0x2000LL;
    v25 = (unsigned __int16 *)NtfsReservedMapBuffer((__int64)(v7 + 1346), MemoryDescriptorList, &v26, 0, v7[91]);
    v9 = a6;
    v14 = (__int64)(v7 + 1346);
    v15 = v25;
    v10 = 1;
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v16 = v7[90];
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    v16 = v7[1209];
  }
  else
  {
    v16 = *(_DWORD *)(a2 + 736);
  }
  if ( v10 )
  {
    NtfsReservedUnmapBuffer(v14, (__int64)&v26);
    v9 = a6;
    v10 = 0;
    v14 = (__int64)(v7 + 1346);
    v15 = 0LL;
  }
  do
  {
    if ( !v15 )
    {
      v15 = (unsigned __int16 *)NtfsReservedMapBuffer(v14, MemoryDescriptorList, &v26, a5 + v9 - v12, v16);
      v10 = 1;
    }
    memmove(a4, v15, v16);
    v17 = *(_DWORD *)v15;
    if ( *(_DWORD *)v15 != BaadSignature && v17 != HoleSignature && v17 != -1 )
    {
      v18 = v15[2];
      if ( (v18 & 1) == 0 && (unsigned __int16)(v18 - 8) <= 0x1F7u )
      {
        v19 = *(_WORD *)&a4[v18];
        v20 = &a4[v18];
        v21 = v16 >> 9;
        do
        {
          do
          {
            *(_WORD *)v20 = v19 + 1;
            ++*(unsigned __int16 *)((char *)v15 + v15[2]);
            v19 = *(_WORD *)v20;
          }
          while ( !*(_WORD *)v20 );
        }
        while ( v19 == -1 );
        v22 = v20 + 2;
        v23 = (__int16 *)(a4 + 510);
        do
        {
          v24 = *v23;
          v23 += 256;
          *v22++ = v24;
          *(v23 - 256) = *(_WORD *)v20;
          --v21;
        }
        while ( v21 );
      }
    }
    if ( v10 )
    {
      NtfsReservedUnmapBuffer((__int64)(v7 + 1346), (__int64)&v26);
      v15 = 0LL;
      v10 = 0;
    }
    else
    {
      v15 = (unsigned __int16 *)((char *)v15 + v16);
    }
    v9 = a6;
    a4 += v16;
    v14 = (__int64)(v7 + 1346);
    v12 -= v16;
  }
  while ( v12 );
}
