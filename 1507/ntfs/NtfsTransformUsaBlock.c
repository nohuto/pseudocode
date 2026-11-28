/*
 * XREFs of NtfsTransformUsaBlock @ 0x1C001CD34
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C000B4F0 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsReservedMapBuffer @ 0x1C00370A8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003711C (NtfsReservedUnmapBuffer.c)
 */

__int64 __fastcall NtfsTransformUsaBlock(
        PMDL MemoryDescriptorList,
        __int64 a2,
        __int64 a3,
        char *a4,
        int a5,
        unsigned int a6)
{
  _DWORD *v7; // rsi
  unsigned int v9; // ecx
  char v11; // bp
  char *MappedSystemVa; // rbx
  char *v13; // rbx
  unsigned int v14; // edi
  __int64 result; // rax
  int v16; // eax
  unsigned __int16 v17; // cx
  char *v18; // rcx
  int v19; // r9d
  __int16 v20; // ax
  _WORD *v21; // r8
  _WORD *v22; // rdx
  char *v23; // rax
  int v24; // [rsp+30h] [rbp-98h]
  __int64 v25; // [rsp+40h] [rbp-88h] BYREF
  int v26; // [rsp+48h] [rbp-80h]
  __int64 v27; // [rsp+60h] [rbp-68h]
  __int64 v28; // [rsp+68h] [rbp-60h]

  v7 = *(_DWORD **)(a2 + 176);
  v9 = a6;
  v11 = 0;
  v24 = a5;
  if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa;
  }
  else
  {
    v23 = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000020u);
    v9 = a6;
    MappedSystemVa = v23;
  }
  if ( MappedSystemVa )
  {
    v13 = &MappedSystemVa[v9];
  }
  else
  {
    v25 = 0LL;
    v27 = 0LL;
    v26 = 64;
    v28 = 0x2000LL;
    v13 = (char *)NtfsReservedMapBuffer(v7 + 1358, MemoryDescriptorList, &v25, 0LL, v7[87]);
    v11 = 1;
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v14 = v7[86];
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    v14 = v7[1195];
  }
  else
  {
    v14 = *(_DWORD *)(a2 + 672);
  }
  if ( v11 )
  {
    NtfsReservedUnmapBuffer(v7 + 1358, &v25);
    v11 = 0;
    v13 = 0LL;
  }
  LODWORD(result) = a5;
  do
  {
    if ( !v13 )
    {
      v13 = (char *)NtfsReservedMapBuffer(v7 + 1358, MemoryDescriptorList, &v25, a5 + a6 - (unsigned int)result, v14);
      v11 = 1;
    }
    memmove(a4, v13, v14);
    v16 = *(_DWORD *)v13;
    if ( *(_DWORD *)v13 != BaadSignature && v16 != HoleSignature && v16 != -1 )
    {
      v17 = *((_WORD *)v13 + 2);
      if ( (v17 & 1) == 0 && (unsigned __int16)(v17 - 8) <= 0x1F7u )
      {
        v18 = &a4[v17];
        v19 = (unsigned __int16)(v14 >> 9);
        v20 = *(_WORD *)v18;
        do
        {
          do
          {
            *(_WORD *)v18 = v20 + 1;
            ++*(_WORD *)&v13[*((unsigned __int16 *)v13 + 2)];
            v20 = *(_WORD *)v18;
          }
          while ( !*(_WORD *)v18 );
        }
        while ( v20 == -1 );
        v21 = v18 + 2;
        v22 = a4 + 510;
        do
        {
          *v21++ = *v22;
          *v22 = *(_WORD *)v18;
          v22 += 256;
          --v19;
        }
        while ( v19 );
      }
    }
    if ( v11 )
    {
      NtfsReservedUnmapBuffer(v7 + 1358, &v25);
      v13 = 0LL;
      v11 = 0;
    }
    else
    {
      v13 += v14;
    }
    a4 += v14;
    result = v24 - v14;
    v24 = result;
  }
  while ( (_DWORD)result );
  return result;
}
