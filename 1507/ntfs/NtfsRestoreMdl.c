/*
 * XREFs of NtfsRestoreMdl @ 0x1C0037168
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C002080C (NtfsFixDataError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRestoreMdl(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v6; // edx
  __int64 v7; // rcx
  bool v8; // zf
  unsigned int v9; // ecx
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  unsigned int v12; // r11d
  unsigned int v13; // ebp
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rdi
  __int64 v16; // r12
  unsigned __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx

  v3 = a3;
  _InterlockedIncrement(&NtfsTrackRestoreMdl);
  if ( (*(_DWORD *)(a1 + 4) & 0x4000) == 0 && (*(_BYTE *)(a2 + 10) & 1) != 0 )
  {
    MmUnmapLockedPages(*(PVOID *)(a2 + 24), (PMDL)a2);
    _InterlockedIncrement(&NtfsTrackMdlFlagsChanged);
  }
  *(_DWORD *)(a1 + 4) &= ~0x4000u;
  v6 = 0;
  v7 = *(unsigned int *)(a2 + 44);
  if ( (_DWORD)v7 )
  {
    if ( (unsigned int)v3 <= (unsigned int)v7 )
    {
      *(_DWORD *)(a2 + 40) += v3;
      v8 = (*(_BYTE *)(a2 + 10) & 1) == 0;
      *(_DWORD *)(a2 + 44) = v7 - v3;
      if ( !v8 )
        *(_QWORD *)(a2 + 24) -= v3;
      goto LABEL_20;
    }
    *(_DWORD *)(a2 + 44) = 0;
    LODWORD(v3) = v3 - v7;
    *(_DWORD *)(a2 + 40) += v7;
    if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
      *(_QWORD *)(a2 + 24) -= v7;
  }
  if ( (_DWORD)v3 )
  {
    *(_DWORD *)(a2 + 40) += v3;
    v9 = -(int)v3 & 0xFFF;
    *(_DWORD *)(a2 + 44) = v9;
    v6 = (v9 + (unsigned int)v3) >> 12;
    v10 = v6 << 12;
    *(_QWORD *)(a2 + 32) -= v10;
    if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
      *(_QWORD *)(a2 + 24) += v9 - v10;
  }
  v11 = (((*(_DWORD *)(a2 + 44) + *(_DWORD *)(a2 + 32)) & 0xFFFLL) + (unsigned __int64)*(unsigned int *)(a2 + 40) + 4095) >> 12;
  if ( v6 )
  {
    v12 = v11 - v6;
    v13 = 0;
    if ( v11 != 1 )
    {
      v14 = 0LL;
      do
      {
        v15 = v11 - v12;
        v16 = v13;
        if ( v14 < v15 )
        {
          v17 = v12 % v11;
          do
          {
            v18 = *(_QWORD *)(a2 + 8 * v14 + 48);
            v19 = v17 + v14;
            ++v13;
            *(_QWORD *)(a2 + 8 * v14 + 48) = *(_QWORD *)(a2 + 8 * (v17 + v14) + 48);
            v14 = v13;
            *(_QWORD *)(a2 + 8 * v19 + 48) = v18;
          }
          while ( v13 < v15 );
        }
        v20 = (v11 - v16) % v12;
        if ( !v20 )
          break;
        v12 -= v20;
        v14 = v13;
      }
      while ( v13 < v11 - 1 );
    }
  }
LABEL_20:
  **(_DWORD **)(a1 + 168) &= ~0x8000u;
  return 0LL;
}
