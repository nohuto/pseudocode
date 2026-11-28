/*
 * XREFs of NtfsSetVcbCorruptionHandlingFlags @ 0x140245474
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x140245380 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSetVcbCorruptionHandlingFlags(__int64 a1)
{
  int v2; // ecx
  int *v3; // r8
  unsigned int v4; // ecx
  __int64 result; // rax
  int v6; // edx
  int v7; // edx
  unsigned int v8; // edx
  __int64 v9; // r9
  unsigned int v10; // ecx
  unsigned int v11; // eax
  int v12; // ecx
  unsigned int v13; // ecx

  if ( (dword_1400995B8 & 1) == 0
    && (v2 = *(_DWORD *)(a1 + 4), (v2 & 0x8000823) == 1)
    && (v2 & 0x12000004) == 0x10000000
    && *(_BYTE *)(a1 + 778) >= 3u
    && ((v9 = *(_QWORD *)(a1 + 184)) != 0 || *(_QWORD *)(a1 + 176))
    && (*(_DWORD *)(a1 + 24) & 0x10000000) == 0 )
  {
    if ( (dword_1400995B8 & 2) != 0 || !v9 )
    {
      v3 = (int *)(a1 + 6904);
      *(_DWORD *)(a1 + 6904) |= 0x2000u;
    }
    else
    {
      v3 = (int *)(a1 + 6904);
      *(_DWORD *)(a1 + 6904) &= ~0x2000u;
    }
    v12 = *v3;
    if ( (dword_1400995B8 & 4) != 0 || !v9 )
      v13 = v12 | 0x4000;
    else
      v13 = v12 & 0xFFFFBFFF;
    *v3 = v13;
    if ( (dword_1400995B8 & 8) != 0 || !*(_QWORD *)(a1 + 176) )
      v4 = v13 | 0x8000;
    else
      v4 = v13 & 0xFFFF7FFF;
    *v3 = v4;
  }
  else
  {
    v3 = (int *)(a1 + 6904);
    *(_DWORD *)(a1 + 6904) |= 0x1000u;
    v4 = *(_DWORD *)(a1 + 6904);
  }
  result = (unsigned int)dword_1400995BC;
  v6 = v4 | 0x200;
  if ( (dword_1400995BC & 1) != 0 )
  {
    v7 = v4 | 0x600;
    *v3 = v4 | 0x600;
  }
  else
  {
    v10 = v4 & 0xFFFFFDFF;
    if ( (dword_1400995BC & 2) == 0 )
      v6 = v10;
    *v3 = v6;
    v11 = v6 & 0xFFFFFBFF;
    v7 = v6 | 0x400;
    if ( (dword_1400995BC & 4) == 0 )
      v7 = v11;
    *v3 = v7;
    result = (unsigned int)dword_1400995BC;
    if ( (dword_1400995BC & 8) == 0 )
    {
      v8 = v7 & 0xFFFFF7FF;
      goto LABEL_7;
    }
  }
  v8 = v7 | 0x800;
LABEL_7:
  *v3 = v8;
  return result;
}
